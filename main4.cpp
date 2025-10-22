#include "Playlist.h"
#include "Playlist.cpp"

int main() {
    Playlist pl;
    int pilih;
    string j,p;
    float d;

    do {
        cout << "\n1.Tambah Awal  2.Tambah Akhir  3.Tambah Setelah ke-3\n";
        cout << "4.Hapus Judul  5.Tampilkan  0.Keluar\nPilih: ";
        cin >> pilih; cin.ignore();

        if (pilih >= 1 && pilih <= 3) {
            cout << "Judul: "; getline(cin, j);
            cout << "Penyanyi: "; getline(cin, p);
            cout << "Durasi: "; cin >> d; cin.ignore();
        }

        switch (pilih) {
            case 1: pl.tambahAwal(j, p, d); break;
            case 2: pl.tambahAkhir(j, p, d); break;
            case 3: pl.tambahSetelahKe3(j, p, d); break;
            case 4: cout << "Judul hapus: "; getline(cin, j);
                    pl.hapusBerdasarkanJudul(j); break;
            case 5: pl.tampilkan(); break;
        }
    } while (pilih != 0);
}