#include <stdio.h>
int sum(int a, int b){
    return a + b;
}
int min(int a, int b){
    return a - b;
}
int main (void){
    
    printf("penjumlahan manual tanpa ketikan angka \n");
    printf("output dari 5 + 3 = %d", sum(5, 3));
    printf("\nouput dari 10 - 4 = %d", min(10, 4));
    return 0;
}
