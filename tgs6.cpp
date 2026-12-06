#include <iostream>
#include <string>
#include <iomanip>
#include <limits>

using namespace std;

struct Rute {
    string nama;
    long long harga;
};

void tampilkanRute(const Rute daftar[], int jumlahRute) {
    cout << "\n===============================================\n";
    cout << "             PEMESANAN TIKET BUS\n";
    cout << "===============================================\n";
    cout << left << setw(5) << "No"
         << setw(27) << "Rute" << "Harga\n";
    cout << "-----------------------------------------------\n";

    for (int i = 0; i < jumlahRute; ++i) {
        cout << left << setw(5) << i + 1
             << setw(27) << daftar[i].nama
             << "Rp " << daftar[i].harga << '\n';
    }
    cout << "===============================================\n";
}

long long inputAngka(const string& pesan, long long minimum,
                     long long maksimum) {
    long long nilai;

    while (true) {
        cout << pesan;

        if (cin >> nilai) {
            if (nilai >= minimum && nilai <= maksimum) {
                return nilai;
            }

            cout << ">> Input harus antara " << minimum
                 << " dan " << maksimum << ".\n";
        } else {
            cout << ">> Input tidak valid. Masukkan angka.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

long long inputPembayaran(long long total) {
    long long bayar;

    while (true) {
        cout << "Uang dibayar    : Rp ";

        if (cin >> bayar) {
            if (bayar >= total) {
                return bayar;
            }
            cout << ">> Uang kurang! Total yang harus dibayar Rp "
                 << total << ".\n";
        } else {
            cout << ">> Input tidak valid. Masukkan angka.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    const Rute daftar[] = {
        {"Malang - Surabaya", 35000},
        {"Malang - Pasuruan", 20000},
        {"Malang - Jombang", 25000}
    };
    const int jumlahRute = sizeof(daftar) / sizeof(daftar[0]);

    char lagi = 'n';

    do {
        tampilkanRute(daftar, jumlahRute);

        string nama;
        cout << "Nama Penumpang: ";
        getline(cin >> ws, nama);

        while (nama.empty()) {
            cout << ">> Nama tidak boleh kosong. Masukkan nama: ";
            getline(cin, nama);
        }

        int pilih = static_cast<int>(
            inputAngka("Pilih rute (1-3): ", 1, jumlahRute)
        );
        const Rute& dipilih = daftar[pilih - 1];
