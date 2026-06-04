#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main ()
{
    string baris, NameFile;

    cout << "Masukkan nama file : ";
    cin >> NameFile;

    ofstream outfile;
    outfile.open(NameFile + ".txt", ios::out);

    cout << ">= Menulis file, \'q\' untuk keluar" << endl;

    while (true)
    {
        cout << "- ";
        getline(cin, baris);
        if (baris == "q") break;
        outfile << baris << endl;
    }
    outfile.close();

    ifstream infile;

    infile.open(NameFile + ".txt", ios::in);

    cout << endl << ">= Membuka dan membaca file" << endl;

    if (infile.is_open())
    {
        while(getline(infile, baris))
        {
            cout << baris << endl;
        }
        infile.close();
    }
    else cout << "Unable to open this file";
    return 0;
}


