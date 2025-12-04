#include <stdio.h>

int main(){
    // int c;
    float konversi, c;

    printf("masukan suhu dalam celcius: ");
    scanf("%f", &c);

    konversi = (9.0 / 5.0) * c + 32;
    printf("suhu dalam fareinheit adalah: %.2f", konversi);

    return 0;
}