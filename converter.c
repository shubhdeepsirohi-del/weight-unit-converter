#include <stdio.h>

int main() {
    int choice;
    float value;

    printf("==== Weight Unit Converter ====\n");
    printf("1. Kilograms to Grams\n");
    printf("2. Grams to Kilograms\n");
    printf("3. Kilograms to Pounds\n");
    printf("4. Pounds to Kilograms\n");
    printf("5. Pounds to Ounces\n");
    printf("6. Ounces to Pounds\n");
    printf("7. Grams to Ounces\n");
    printf("8. Ounces to Grams\n");
    printf("Enter your choice (1–8): ");
    scanf("%d", &choice);

    printf("Enter value: ");
    scanf("%f", &value);

    switch(choice) {
        case 1:
            printf("%.2f kg = %.2f g\n", value, value * 1000);
            break;
        case 2:
            printf("%.2f g = %.2f kg\n", value, value / 1000);
            break;
        case 3:
            printf("%.2f kg = %.2f lb\n", value, value * 2.20462);
            break;
        case 4:
            printf("%.2f lb = %.2f kg\n", value, value / 2.20462);
            break;
        case 5:
            printf("%.2f lb = %.2f oz\n", value, value * 16);
            break;
        case 6:
            printf("%.2f oz = %.2f lb\n", value, value / 16);
            break;
        case 7:
            printf("%.2f g = %.2f oz\n", value, value * 0.035274);
            break;
        case 8:
            printf("%.2f oz = %.2f g\n", value, value / 0.035274);
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
