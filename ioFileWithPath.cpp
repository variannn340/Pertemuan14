#include <iostream>
#include <fstream>
using namespace std;

int main ()
{
    string baris, NameFile;

    cout << "Masukkan nama file : ";
    cin >> NameFile;

    ofstream outfile;
    outfile.open(NameFile + ".txt", ios::out);

    cout << ">= Menulis file, \'q\' untuk keluar" << endl;

    while(true)
    {
        cout << "- ";
        getline(cin, baris);
        if (baris == "q") break;
        outfile << baris << endl;
    }
    outfile.close();

    ifstream infile;

}