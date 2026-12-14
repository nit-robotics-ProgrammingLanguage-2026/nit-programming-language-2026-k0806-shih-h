#include <stdio.h>

void split_double(double d, int *int_part, double *frac_part);

int main(void)
{
    double value = 0.0;
    int int_part = 0;
    double frac_part = 0.0;

    if (scanf("%lf", &value) != 1)
    {
        return 1;
    }

    split_double(value, &int_part, &frac_part);
    printf("%d,%.4f", int_part, frac_part);
    return 0;
}

void split_double(double d, int *int_part, double *frac_part)
{
    *int_part = (int)d;
    *frac_part = d - (double)(*int_part);
}