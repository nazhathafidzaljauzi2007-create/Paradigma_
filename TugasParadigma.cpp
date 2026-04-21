#include <iostream>
using namespace std;

class Barang
{
    public:
        int jumlah;
        string nama;
        string kategori;
        string tanggalProduksi;
        void printData() 
        {
            cout << "Jumlah = " << jumlah << endl;
            cout << "Nama = " << nama << endl;
            cout << "Kategori = " << kategori << endl;
            cout << "TanggalProduksi = " << tanggalProduksi << endl;
        }

};
int main()
{
    Barang brg;

    brg.jumlah = 1;
    brg.nama = "Lampu";
    brg.kategori = "elektronik";
    brg.tanggalProduksi = "2026-4-12";
    brg.printData();

    brg.jumlah = 1;
    brg.nama = "kursi";
    brg.kategori = "nonelektronik";
    brg.tanggalProduksi = "2026-12-12";
    brg.printData();
}