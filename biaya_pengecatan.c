#include <stdio.h>

float Upah(float luas) {
    float jam, upah;

    jam = (8.0 / 100.0) * luas;
    upah = jam * 15000;

    return upah;
}

int main() {
    float luas, harga_cat;
    float cat, upah_tukang, harga_cat_total, total;

    printf("Masukkan luas ruangan: ");
    scanf("%f", &luas);

    printf("Masukkan harga cat per liter: ");
    scanf("%f", &harga_cat);

    if (luas < 50) {
        luas = 50;
    }

    cat = (19.0 / 100.0) * luas;

    upah_tukang = Upah(luas);

    harga_cat_total = cat * harga_cat;

    total = upah_tukang + harga_cat_total;

    printf("\nCat diperlukan = %.2f liter\n", cat);
    printf("Upah tukang = %.2f\n", upah_tukang);
    printf("Harga cat = %.2f\n", harga_cat_total);
    printf("Total biaya = %.2f\n", total);

    return 0;
}