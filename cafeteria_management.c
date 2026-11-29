#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    long long total = 0;
    int bestHouse = 1;
    long long bestBill = -1;

    for (int i = 1; i <= n; i++) {
        long long units;
        scanf("%lld", &units);

        long long energy = 0;

        // First 100 units are free for houses that use up to 500 units.
        if (units >= 500) energy += 2 * 100;
        if (units > 100) energy += 3 * ((units < 300 ? units : 300) - 100);
        if (units > 300) energy += 5 * ((units < 500 ? units : 500) - 300);
        if (units > 500) energy += 8 * (units - 501);

        // Fixed charge.
        long long bill = energy;
        if (units > 0) bill += 50;

        // Round the bill up to the next multiple of 10.
        bill = ((bill + 9) / 10) * 10;

        total += bill;

        if (bill >= bestBill) {
            bestBill = bill;
            bestHouse = i;
        }
    }

    printf("%lld %d\n", total, bestHouse);

    return 0;
}
