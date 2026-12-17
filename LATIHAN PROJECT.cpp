#include <iostream>
#include <string>
using namespace std;

// Array untuk menyimpan data barang
struct Barang {
    string kode;
    string nama;
    int jumlah;
    int harga;
};

Barang dataBarang[100];
int totalBarang = 0;

// Fungsi menambahkan barang
void tambahBarang() {
    int n;

    cout << "\n=== TAMBAH BARANG ===" << endl;
    cout << "Masukkan jumlah barang: ";
    cin >> n;

    if (totalBarang + n > 100) {
        cout << "Kapasitas penyimpanan penuh!" << endl;
        return;
    }

    for (int i = 0; i < n; i++) {
        cout << "\nBarang ke-" << totalBarang + 1 << endl;

        cout << "Kode Barang   : ";
        cin >> dataBarang[totalBarang].kode;

        cin.ignore();

        cout << "Nama Barang   : ";
        getline(cin, dataBarang[totalBarang].nama);

        cout << "Jumlah Barang : ";
        cin >> dataBarang[totalBarang].jumlah;

        cout << "Harga Barang  : ";
        cin >> dataBarang[totalBarang].harga;

        totalBarang++;
    }

    cout << "\nData barang berhasil ditambahkan!" << endl;
}

// Fungsi menampilkan barang
void tampilBarang() {
    cout << "\n=== DAFTAR BARANG ===" << endl;

    if (totalBarang == 0) {
        cout << "Belum ada data barang!" << endl;
    } else {
        cout << "Kode : Nama Barang : Jumlah : Harga" << endl;

        for (int i = 0; i < totalBarang; i++) {
            cout << dataBarang[i].kode << " : "
                 << dataBarang[i].nama << " : "
                 << dataBarang[i].jumlah << " : "
                 << dataBarang[i].harga << endl;
        }
    }
}

// Fungsi mencari barang
void cariBarang() {
    string cari;
    bool ditemukan = false;

    cout << "\n=== CARI BARANG ===" << endl;
    cout << "Masukkan kode barang: ";
    cin >> cari;

    for (int i = 0; i < totalBarang; i++) {
        if (dataBarang[i].kode == cari) {
            cout << "\nBarang ditemukan!" << endl;
            cout << "Kode Barang   : " << dataBarang[i].kode << endl;
            cout << "Nama Barang   : " << dataBarang[i].nama << endl;
            cout << "Jumlah Barang : " << dataBarang[i].jumlah << endl;
            cout << "Harga Barang  : " << dataBarang[i].harga << endl;

            ditemukan = true;
            break;
        }
    }

    if (ditemukan == false) {
        cout << "Barang tidak ditemukan!" << endl;
    }
}

// Program utama
int main() {
    int pilihan;

    do {
        cout << "\n================================" << endl;
        cout << "     PROGRAM PENCATATAN BARANG" << endl;
        cout << "================================" << endl;
        cout << "1. Tambah Barang" << endl;
        cout << "2. Tampilkan Barang" << endl;
        cout << "3. Cari Barang" << endl;
        cout << "4. Keluar" << endl;
        cout << "================================" << endl;

        cout << "Masukkan pilihan: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                tambahBarang();
                break;

            case 2:
                tampilBarang();
                break;

            case 3:
                cariBarang();
                break;

            case 4:
                cout << "\nTerima kasih telah menggunakan program!" << endl;
                break;

            default:
                cout << "\nPilihan tidak tersedia!" << endl;
        }

    } while (pilihan != 4);

    return 0;
}
