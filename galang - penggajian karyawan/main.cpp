#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Pegawai {
    string nama;
    int honor;
    int jamKerja;
    int honorLembur;
    int total;
};

class Penggajian {
private:
    Pegawai *data;
    int jumlah;

public:
    Penggajian() {
        jumlah = 0;
        data = nullptr;
    }

    void inputData() {
        cout << "\nMasukkan jumlah pegawai : ";
        cin >> jumlah;

        data = new Pegawai[jumlah];

        for (int i = 0; i < jumlah; i++) {
            cout << "\nPegawai ke-" << i + 1 << endl;
            cout << "Nama       : ";
            cin >> data[i].nama;
            cout << "Jam Kerja  : ";
            cin >> data[i].jamKerja;

            data[i].honor = 25000;

            if (data[i].jamKerja > 8) {
                data[i].honorLembur = (data[i].jamKerja - 8) * 1500;
            } else {
                data[i].honorLembur = 0;
            }

            data[i].total = data[i].honor + data[i].honorLembur;
        }
    }

    void tampilData() {
        int totalPegawai = 0;

        cout << "\nPT. Meriang Gembira\n";
        cout << "Tanggal : 12 Januari 2026\n\n";

        cout << left << setw(5) << "No"
             << setw(12) << "Nama"
             << setw(10) << "Honor"
             << setw(12) << "Jam Kerja"
             << setw(15) << "Honor Lembur"
             << setw(10) << "Total" << endl;

        cout << "---------------------------------------------------------------\n";

        for (int i = 0; i < jumlah; i++) {
            cout << left << setw(5) << i + 1
                 << setw(12) << data[i].nama
                 << setw(10) << data[i].honor
                 << setw(12) << data[i].jamKerja
                 << setw(15) << data[i].honorLembur
                 << setw(10) << data[i].total << endl;

            totalPegawai += data[i].total;
        }

        cout << "---------------------------------------------------------------\n";
        cout << "Total Honor Pegawai : Rp " << totalPegawai << endl;
    }

    ~Penggajian() {
        delete[] data;
    }
};


int main() {
    Penggajian gaji;
    int menu;

    do {
        cout << "\n===== MENU PENGGAJIAN =====\n";
        cout << "1. Input Data Pegawai\n";
        cout << "2. Tampilkan Laporan\n";
        cout << "3. Keluar\n";
        cout << "Pilih Menu [1-3] : ";
        cin >> menu;

        while (menu < 1 || menu > 3) {
            cout << "Menu tidak valid! Pilih [1-3] : ";
            cin >> menu;
        }

        switch (menu) {
        case 1:
            gaji.inputData();
            break;
        case 2:
            gaji.tampilData();
            break;
        case 3:
            cout << "\nTerima kasih, program selesai.\n";
            break;
        }

    } while (menu != 3);

    return 0;
}
