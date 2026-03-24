#include <stdio.h>

struct Buku {
    char judul[50];
    char penulis[30];
    int tahun;
    float harga;
};

int main() {
    struct Buku perpustakaan[3];
    int i;
    
    for(i = 0; i < 3; i++) {
        printf("\nMasukkan data buku ke-%d:\n", i+1);
        printf("Judul: ");
        scanf("%s", perpustakaan[i].judul);
        printf("Penulis: ");
        scanf("%s", perpustakaan[i].penulis);
        printf("Tahun: ");
        scanf("%d", &perpustakaan[i].tahun);
        printf("Harga: ");
        scanf("%f", &perpustakaan[i].harga);
    }
    
    printf("\nDaftar Buku:\n");
    for(i = 0; i < 3; i++) {
        printf("\nBuku ke-%d:\n", i+1);
        printf("Judul: %s\n", perpustakaan[i].judul);
        printf("Penulis: %s\n", perpustakaan[i].penulis);
        printf("Tahun: %d\n", perpustakaan[i].tahun);
        printf("Harga: Rp %.2f\n", perpustakaan[i].harga);
    }
    
    return 0;
}