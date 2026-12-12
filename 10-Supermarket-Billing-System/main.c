#include <stdio.h>

#define MAX_PRODUCTS 20
#define DISCOUNT_LIMIT 5000.0f
#define DISCOUNT_RATE 0.05f

struct Product
{
    char productName[30];
    float unitPrice;
    int quantity;
    float lineTotal;
};

/* Read the details of all products. */
void readProducts(struct Product items[], int count)
{
    int i;

    for (i = 0; i < count; i++)
    {
        printf("\nProduct %d\n", i + 1);
        printf("Enter product name (one word): ");
        scanf("%29s", items[i].productName);

        printf("Enter unit price: ");
        scanf("%f", &items[i].unitPrice);

        printf("Enter quantity: ");
        scanf("%d", &items[i].quantity);

        items[i].lineTotal = items[i].unitPrice * items[i].quantity;
    }
}

/* Find the subtotal of all products. */
float calculateSubtotal(struct Product items[], int count)
{
    int i;
    float subtotal = 0.0f;

    for (i = 0; i < count; i++)
        subtotal += items[i].lineTotal;

    return subtotal;
}

/* Give a 5 percent discount when the subtotal is Rs. 5000 or more. */
float calculateDiscount(float subtotal)
{
    if (subtotal >= DISCOUNT_LIMIT)
        return subtotal * DISCOUNT_RATE;

    return 0.0f;
}

/* Calculate the amount the customer has to pay. */
float calculatePayable(float subtotal, float discountAmount)
{
    return subtotal - discountAmount;
}

/* Print the bill on the screen. */
void printBill(struct Product items[], int count,
               float subtotal, float discountAmount, float payable)
{
    int i;

    printf("\n=========== SUPERMARKET BILL ===========\n");
    printf("%-4s %-18s %10s %6s %12s\n",
           "No.", "Product", "Price", "Qty", "Amount");
    printf("----------------------------------------"
           "----------------\n");

    for (i = 0; i < count; i++)
    {
        printf("%-4d %-18s %10.2f %6d %12.2f\n",
               i + 1,
               items[i].productName,
               items[i].unitPrice,
               items[i].quantity,
               items[i].lineTotal);
    }

    printf("----------------------------------------"
           "----------------\n");
    printf("Subtotal       : Rs. %.2f\n", subtotal);
    printf("Discount (5%%)  : Rs. %.2f\n", discountAmount);
    printf("Amount to Pay  : Rs. %.2f\n", payable);
    printf("========================================\n");
}

/* Save the complete bill details in a text file. */
void writeBillFile(struct Product items[], int count,
                   float subtotal, float discountAmount, float payable)
{
    int i;
    FILE *file = fopen("supermarket_bill.txt", "w");

    if (file == NULL)
    {
        printf("\nUnable to create the bill file.\n");
        return;
    }

    fprintf(file, "=========== SUPERMARKET BILL ===========\n");
    fprintf(file, "%-4s %-18s %10s %6s %12s\n",
            "No.", "Product", "Price", "Qty", "Amount");

    for (i = 0; i < count; i++)
    {
        fprintf(file, "%-4d %-18s %10.2f %6d %12.2f\n",
                i + 1,
                items[i].productName,
                items[i].unitPrice,
                items[i].quantity,
                items[i].lineTotal);
    }

    fprintf(file, "\nSubtotal      : Rs. %.2f\n", subtotal);
    fprintf(file, "Discount      : Rs. %.2f\n", discountAmount);
    fprintf(file, "Amount to Pay : Rs. %.2f\n", payable);
    fclose(file);

    printf("\nBill saved to supermarket_bill.txt successfully.\n");
}

int main(void)
{
    struct Product items[MAX_PRODUCTS];
    int count;
    float subtotal, discountAmount, payable;

    printf("===== SUPERMARKET BILLING SYSTEM =====\n");
    printf("Enter number of products (1-%d): ", MAX_PRODUCTS);

    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_PRODUCTS)
    {
        printf("Invalid number of products. Please enter a value from 1 to %d.\n",
               MAX_PRODUCTS);
        return 1;
    }

    readProducts(items, count);

    subtotal = calculateSubtotal(items, count);
    discountAmount = calculateDiscount(subtotal);
    payable = calculatePayable(subtotal, discountAmount);

    printBill(items, count, subtotal, discountAmount, payable);
    writeBillFile(items, count, subtotal, discountAmount, payable);

    return 0;
}
