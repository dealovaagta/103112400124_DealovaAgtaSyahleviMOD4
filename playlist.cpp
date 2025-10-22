#include "playlist.h"

Playlist::Playlist() { head = nullptr; }

void Playlist::tambahAwal(string j, string p, float d) {
    head = new Lagu{j, p, d, head};
}

void Playlist::tambahAkhir(string j, string p, float d) {
    Lagu* baru = new Lagu{j, p, d, nullptr};
    if (!head) head = baru;
    else {
        Lagu* t = head;
        while (t->next) t = t->next;
        t->next = baru;
    }
}

void Playlist::tambahSetelahKe3(string j, string p, float d) {
    Lagu* t = head;
    for (int i = 1; t && i < 3; i++) t = t->next;
    if (!t) cout << "Playlist kurang dari 3 lagu!\n";
    else t->next = new Lagu{j, p, d, t->next};
}

void Playlist::hapusBerdasarkanJudul(string j) {
    if (!head) return;
    if (head->judul == j) { Lagu* h = head; head = head->next; delete h; return; }
    Lagu* t = head;
    while (t->next && t->next->judul != j) t = t->next;
    if (t->next) { Lagu* h = t->next; t->next = h->next; delete h; }
    else cout << "Lagu tidak ditemukan!\n";
}

void Playlist::tampilkan() {
    if (!head) { cout << "Playlist kosong.\n"; return; }
    for (Lagu* t = head; t; t = t->next)
        cout << "Judul: " << t->judul
             << " | Penyanyi: " << t->penyanyi
             << " | Durasi: " << t->durasi << " menit\n";
}