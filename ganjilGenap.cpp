#include <iostream>
//#include <string>
using namespace std;

int input;

int main() {
    cout << "Masukkan angka : ";
    cin >> input;
    if(input % 2 == 0) cout << input << " adalah Genap" << endl;
    else cout << input << " adalah Ganjil" << endl;
    return 0;
}