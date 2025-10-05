#include <iostream>
using namespace std;

int main() {
    const int MAX = 50;
    string daftar[MAX];
    int jumlah = 0;
    int pilihan;
    string cari;
    bool ketemu;

    do {
        cout << "\n=============================================\n";
        cout << "           MESIN ABSENSI SEKOLAH\n";
        cout << "=============================================\n";
        cout << "1. Input Daftar Siswa\n";
        cout << "2. Cek Absensi Siswa\n";
        cout << "3. Tampilkan Daftar Siswa\n";
        cout << "4. Keluar\n";
        cout << "---------------------------------------------\n";
        cout << "Pilih menu (1-4): ";
        cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1:
                cout << "\nMasukkan jumlah siswa: ";
                cin >> jumlah;
                cin.ignore();

                cout << "Masukkan nama siswa satu per satu:\n";
                for (int i = 0; i < jumlah; i++) {
                    cout << "  - Siswa ke-" << i+1 << ": ";
                    getline(cin, daftar[i]);
                }
                cout << "Daftar siswa berhasil disimpan.\n";
                break;

            case 2:
                if (jumlah == 0) {
                    cout << "Daftar siswa masih kosong. Silakan input terlebih dahulu.\n";
                    break;
                }

                cout << "\nMasukkan nama siswa yang ingin dicek: ";
                getline(cin, cari);

                cout << "\nMemindai daftar absensi...\n";
                for (int i = 0; i < 3; i++) {
                    cout << ".";
                }
                cout << "\n";

                ketemu = false;
                for (int i = 0; i < jumlah; i++) {
                    cout << "   Mengecek urutan ke-" << i+1 << "...\n";
                    if (daftar[i] == cari) {
                        ketemu = true;
                        cout << "---------------------------------------------\n";
                        cout << "\"" << cari << "\" ditemukan pada urutan ke-" << i+1 << ".\n";
                        cout << "Status: HADIR\n";
                        break;
                    }
                }

                if (!ketemu) {
                    cout << "---------------------------------------------\n";
                    cout << "\"" << cari << "\" tidak ditemukan dalam daftar.\n";
                    cout << "Status: TIDAK HADIR\n";
                }
                break;

            case 3:
                if (jumlah == 0) {
                    cout << "Belum ada data siswa.\n";
                } else {
                    cout << "\nDaftar Siswa Terdaftar:\n";
                    for (int i = 0; i < jumlah; i++) {
                        cout << "  - [" << i+1 << "] " << daftar[i] << endl;
                    }
                }
                break;

            case 4:
                cout << "\nTerima kasih telah menggunakan Mesin Absensi.\n";
                break;

            default:
                cout << "Pilihan tidak valid. Silakan coba lagi.\n";
        }

    } while (pilihan != 4);

    return 0;
}
