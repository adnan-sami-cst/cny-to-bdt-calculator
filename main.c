#include <stdio.h>

int main() {
    float price_cny, rate, total_bdt, advance_bdt, remaining_bdt;

    printf("Product price (CNY): ");
    scanf("%f", &price_cny);

    printf("CNY to BDT rate: ");
    scanf("%f", &rate);

    total_bdt = price_cny * rate;
    advance_bdt = total_bdt * 0.50;
    remaining_bdt = total_bdt - advance_bdt;

    printf("\nTotal price: %.2f BDT\n", total_bdt);
    printf("Advance (50%%): %.2f BDT\n", advance_bdt);
    printf("Remaining: %.2f BDT\n", remaining_bdt);

    return 0;
}
