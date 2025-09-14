/**/

#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    string path_In;
    ifstream serch_png;
    const size_t BUF = 8;
    char buf[BUF];
    char ch;
    string png;
    
    do
    {
        path_In.clear();
        cout << "Input file path: ";
        std::getline(cin >> ws, path_In);
        serch_png.open(path_In, ios::binary);
        if (!serch_png.is_open()) {
            cerr << "Не удалось открыть: " << path_In << "\n";

        }
    } while (!serch_png.is_open());

    serch_png.read(buf, BUF);

    for (size_t i = 0; i < BUF; i++)
    {
        png += buf[i];
    }

    if (png.substr(1, 3) == "PNG" && png[0] == -119)
    {
        cout << " IT IS PNG";
    }
    else {
        cout << " Not PNG";
    } 


    


    return 0;
 
}
