#include <stdio.h>

int main()
{

    char name[30];
    int age;
    float height;

    char drink;
    float price;
    char size;

    
    printf("Enter your name, age and height: ");
    scanf("%s %d %f", name, &age, &height);

    printf("Enter drink, price and size: ");
    scanf(" %c %f %c", &drink, &price, &size);

    printf("%s is %d years old and is %.1f cm tall.\n",
            name, age, height);

    printf("Favorite drink %c costs %.2f baht and has size %c.\n",
            drink, price, size);

    return 0;
}
