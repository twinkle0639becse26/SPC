#include <stdio.h>

int main() {
    int N, command;
    int wallet = 0;
    int water = 10, juice = 6, sandwich = 5;
    int sales = 0, unitsSold = 0;
    int successful = 0, failed = 0;
    int amount, product, quantity, cost, stock;

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%d", &command);

        switch (command) {
            case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200) {
                    wallet += amount;
                    printf("MONEY ADDED\n");
                } else {
                    printf("INVALID AMOUNT\n");
                }
                break;

            case 2:
                scanf("%d %d", &product, &quantity);

                switch (product) {
                    case 1:
                        cost = 10;
                        stock = water;
                        break;
                    case 2:
                        cost = 35;
                        stock = juice;
                        break;
                    case 3:
                        cost = 50;
                        stock = sandwich;
                        break;
                    default:
                        cost = -1;
                        stock = 0;
                }

                if (cost == -1) {
                    printf("INVALID PRODUCT\n");
                    failed++;
                } else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                    failed++;
                } else if (quantity > stock) {
                    printf("INSUFFICIENT STOCK\n");
                    failed++;
                } else if (wallet < cost * quantity) {
                    printf("INSUFFICIENT BALANCE\n");
                    failed++;
                } else {
                    wallet -= cost * quantity;

                    switch (product) {
                        case 1:
                            water -= quantity;
                            break;
                        case 2:
                            juice -= quantity;
                            break;
                        case 3:
                            sandwich -= quantity;
                            break;
                    }

                    sales += cost * quantity;
                    unitsSold += quantity;
                    successful++;

                    printf("PURCHASE SUCCESS\n");
                }
                break;

            case 3:
                scanf("%d %d", &product, &quantity);

                switch (product) {
                    case 1:
                        stock = water;
                        break;
                    case 2:
                        stock = juice;
                        break;
                    case 3:
                        stock = sandwich;
                        break;
                    default:
                        stock = -1;
                }

                if (stock == -1) {
                    printf("INVALID PRODUCT\n");
                } else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                } else if (stock + quantity > 20) {
                    printf("STOCK LIMIT EXCEEDED\n");
                } else {
                    switch (product) {
                        case 1:
                            water += quantity;
                            break;
                        case 2:
                            juice += quantity;
                            break;
                        case 3:
                            sandwich += quantity;
                            break;
                    }

                    printf("RESTOCK SUCCESS\n");
                }
                break;

            case 4:
                if (wallet > 0) {
                    printf("REFUND %d\n", wallet);
                    wallet = 0;
                } else {
                    printf("NO BALANCE\n");
                }
                break;

            case 5:
                printf("BALANCE %d\n", wallet);
                printf("STOCK %d %d %d\n",
                       water, juice, sandwich);
                break;

            default:
                printf("INVALID COMMAND\n");
        }
    }

    printf("FINAL BALANCE %d\n", wallet);
    printf("TOTAL SALES %d\n", sales);
    printf("UNITS SOLD %d\n", unitsSold);
    printf("SUCCESSFUL PURCHASES %d\n", successful);
    printf("FAILED PURCHASES %d\n", failed);
    printf("FINAL STOCK %d %d %d\n",
           water, juice, sandwich);

    return 0;
}
