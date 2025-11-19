#include <iostream>
#include <fstream>
using namespace std;

int main()
{int n, dato;

    cout << "Numero de datos a generar: ";
    cin >> n;
    fstream    miArchivo("numeros.txt", ios::out);   //--- abre el archivo en el modo de output
    srand(time(nullptr));
    for( int i=0; i<n; i++)
      miArchivo <<  rand() % 100 + 1 << "\n";
    miArchivo.close();

   //---  ahora leemos datos del archivo numeros.txt y considerando esa informacion
   //---  se va a crear dos nuevos archivos.
   //---  Uno con los numeros pares  el nombre del archivo pares.txt
   //---- El otro con numeros impares el nombre del archivo impares.txt

   fstream archivoFuente("numeros.txt", ios::in);
   fstream archivoDePares("pares.txt", ios::out);
   fstream archivoDeImpares("impares.txt", ios::out);
   int numerito;

   while( archivoFuente >> numerito  )
       if (numerito %2 ==0)
           archivoDePares << numerito << "\n";
       else
           archivoDeImpares << numerito << "\n";
   archivoFuente.close();
   archivoDePares.close();
   archivoDeImpares.close();

    return 0;
}
