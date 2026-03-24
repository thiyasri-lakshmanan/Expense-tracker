#include <stdio.h>
#include <string.h>

int main() {

    char cat[30], custom[30];
    int amt;

    FILE *fp;

    printf("\nEXPENSE TRACKER (C VERSION)\n");

    printf("Enter category (food/shopping/travel/custom): ");
    scanf("%s", cat);

    if (strcmp(cat, "custom") == 0) {
        printf("Enter custom category: ");
        scanf("%s", custom);
        strcpy(cat, custom);
    }

    printf("Enter amount: ");
    scanf("%d", &amt);

    fp = fopen("expenses.txt", "a");
    fprintf(fp, "%s %d\n", cat, amt);
    fclose(fp);

    printf("Saved successfully ✔\n");

    return 0;
}