#include <stdio.h>
#include<conio.h>

struct product
{
    int pid;
    char name[20];
    int qty;
    float price;
    float total;
};

int main()
{
    struct product p[5];
    FILE *fp;
    int i, searchId;
    float grandTotal = 0;

    fp = fopen("product.txt", "w");

    printf("Enter Product Details\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nProduct %d\n", i+1);
        printf("Product ID: ");
        scanf("%d", &p[i].pid);

        printf("Product Name: ");
        scanf("%s", p[i].name);

        printf("Quantity: ");
        scanf("%d", &p[i].qty);

        printf("Price: ");
        scanf("%f", &p[i].price);

        p[i].total = p[i].qty * p[i].price;
        grandTotal = grandTotal + p[i].total;

        fprintf(fp, "%d %s %d %.2f %.2f\n",
                p[i].pid, p[i].name, p[i].qty,
                p[i].price, p[i].total);
    }

    fclose(fp);

    fp = fopen("product.txt", "r");

    printf("\nProduct Records\n");
    printf("ID\tName\tQty\tPrice\tTotal\n");

    for(i = 0; i < 5; i++)
    {
        fscanf(fp, "%d %s %d %f %f",
               &p[i].pid, p[i].name,
               &p[i].qty, &p[i].price,
               &p[i].total);

        printf("%d\t%s\t%d\t%.2f\t%.2f\n",
               p[i].pid, p[i].name,
               p[i].qty, p[i].price,
               p[i].total);
    }

    printf("\nGrand Total Bill = %.2f\n", grandTotal);

    printf("\nEnter Product ID to Search: ");
    scanf("%d", &searchId);

    for(i = 0; i < 5; i++)
    {
        if(p[i].pid == searchId)
        {
            printf("\nProduct Found!");
            printf("\nName: %s", p[i].name);
         
         printf("\nQuantity: %d", p[i].qty);
            printf("\nPrice: %.2f", p[i].price);
            printf("\nTotal: %.2f", p[i].total);
        }
    }
      fclose(fp);

    getch();
}