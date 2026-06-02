#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    //deklarasi variabel baris dan NamaFile
    string baris, NamaFile;

    //mebuat input untuk menangkap nama file
    cout << "Masukkan nama file: ";
    cin >> NamaFile;

    //membuat input untuk menangkap nama file
    ofstream outfile;
    //menunjuk ke sebuah nama file dengan ekstensi txt
    outfile.open("D:\\contoh" + NamaFile + ".txt", ios::out);

    cout << ">= Menulis file, \'q\' untuk keluar" << endl;

    //menulis untuk menulis isi file
    ofstream outfile2;
    //menunjuk ke sebuah nama file dengan ekstensi txt
    outfile.open("D:\\contoh" + NamaFile + ".txt", ios::out);

