#include <stdio.h>
int main (void){
    int num = 11;
    if (num>10)
        printf("angka besar dari 10");
    else if (num<10)
        printf("angka kecil dari 10");
    else
        printf("angka sama dengan 10");
    // if tanpa " {} " dan menggunakan " {} " bisa digunakan. Namun, lebih baik menggunakan " {} " agar lebih mudah dibaca.
    return 0;
}