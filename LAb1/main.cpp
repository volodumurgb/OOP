#include <iostream>
#include "functions.h"


int main() {
    FILE *f;
    int err = fopen_s(&f, "check.txt", "r");
    if (err != 0) {
        std::cerr << "Error opening file!" << std::endl;
        return 0;
    }
    char name[50];
    char str[10];
    char str1[10];
    char str2[10];
    int g, n, c;
    Price totalSum = { 0, 0 };
    //Молоко 45 грн 56 коп 4 шт
    while (fscanf_s(f, "%s %d %s %d %s %d %s", name, _countof(name), &g, str, _countof(str), &c, str1, _countof(str1), &n, str2, _countof(str2)) == 7) {
        Price price = { g, c };
        priceCount(price, n);
        std::cout << name << ": ";
        printPrice(price);
        sumPrice(totalSum, price);

    }
    fclose(f);
    std::cout << "Total sum: ";
    printPrice(totalSum);
    std::cout << "Total sum with rounding: ";
    finalizePrice(totalSum);
    printPrice(totalSum);
}