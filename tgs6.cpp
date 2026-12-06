#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Rute {
    string nama;
    int harga;
};

void tampilkanRute(Rute daftar[], int n) {
    cout << "\n=========================================" << endl;
    cout << "        PEMESANAN TIKET BUS" << endl;
    cout << "=========================================" << endl;
    cout << left << setw(5) << "No" << setw(25) << "Rute" << "Harga" << endl;
    cout << "-----------------------------------------" << endl;
    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1 
             << setw(25) << daftar[i].nama 
             << "Rp " << daftar[i].harga << endl;
    }
    cout << "=========================================" << endl;
}

int inputAngka(string pesan, int min, int max) {
    int nilai;
    while (true) {
        cout << pesan;
        cin >> nilai;
        if (cin.fail()) {
            cout << ">> Error: Input harus angka!" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
        if (nilai < min || nilai > max) {
            cout << ">> Error: Input harus antara " << min << " - " << max << "!" << endl;
            continue;
        }
        return nilai;
    }
}

int main() {
    Rute daftar[3] = {
        {"Malang - Surabaya", 35000},
        {"Malang - Pasuruan", 20000},
        {"Malang - Jombang", 25000}
    };

    char lagi;
    do {
        tampilkanRute(daftar, 3);

       
        string nama;
        cout << "Nama Penumpang: ";
        getline(cin >> ws, nama);
        while (nama.empty()) {
            cout << ">> Nama tidak boleh kosong! Ulangi: ";
            getline(cin >> ws, nama);
        }

        
        int pilih = inputAngka("Pilih rute (1-3): ", 1, 3);
        Rute dipilih = daftar[pilih - 1];

        
        int jumlah = inputAngka("Jumlah penumpang (min 1, maks 50): ", 1, 50);

        
        int total = dipilih.harga * jumlah;

        
        cout << "\n========== RINGKASAN PESANAN ==========" << endl;
        cout << "Nama            : " << nama << endl;
        cout << "Rute            : " << dipilih.nama << endl;
        cout << "Harga / tiket   : Rp " << dipilih.harga << endl;
        cout << "Jumlah          : " << jumlah << " orang" << endl;
        cout << "Total bayar     : Rp " << total << endl;
        cout << "========================================" << endl;

        // Pembayaran + Kembalian
        int bayar;
        while (true) {
            cout << "Uang dibayar    : Rp ";
            cin >> bayar;
            if (cin.fail() || bayar < total) {
                cout << ">> Uang kurang / tidak valid! Totalnya Rp " << total << endl;
                cin.clear();
                cin.ignore(1000, '\n');
                continue;
            }
            break;
        }
        int kembalian = bayar - total;

        
        cout << "\n********** TIKET BUS **********" << endl;
        cout << "Penumpang : " << nama << endl;
        cout << "Rute      : " << dipilih.nama << endl;
        cout << "Penumpang : " << jumlah << " orang" << endl;
        cout << "Total     : Rp " << total << endl;
        cout << "Bayar     : Rp " << bayar << endl;
        cout << "Kembali   : Rp " << kembalian << endl;
        cout << "*******************************" << endl;
        cout << "Terima kasih, hati-hati di jalan!" << endl;

        cout << "\nMau pesan lagi? (y/n): ";
        cin >> lagi;
        cin.ignore(1000, '\n');

    } while (lagi == 'y' || lagi == 'Y');

    cout << "\nProgram selesai. Sampai jumpa!" << endl;
    return 0;
}
