#include <stdio.h>
#include <math.h>

int
GetDecimalForm(unsigned long long binary)
{
    int decimal = 0, power = 0;
    while (binary != 0)
    {
        int bit = binary % 10;
        if (bit > 0) { decimal += (int)pow(2, power); }
        binary /= 10;
        ++power;
    }
    return decimal;
}

int
main()
{
    unsigned long long binary;

    printf("Binary number: ");
    scanf("%llu", &binary);

    printf("Decimal form: %d\n", GetDecimalForm(binary));

    return 0;
}
