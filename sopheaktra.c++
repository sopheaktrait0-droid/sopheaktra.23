#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
    cout << "Size of short  = " << sizeof(short) << " bytes" << endl;
    cout << "Size of int    = " << sizeof(int) << " bytes" << endl;
    cout << "Size of long   = " << sizeof(long) << " bytes" << endl;
    cout << "Size of float  = " << sizeof(float) << " bytes" << endl;
    cout << "Size of double = " << sizeof(double) << " bytes" << endl;
    cout << "Size of char   = " << sizeof(char) << " bytes" << endl;
    cout << "Size of string = " << sizeof(string) << " bytes" << endl;
    cout << "Size of bool   = " << sizeof(bool) << " bytes" << endl;

    return 0;
}