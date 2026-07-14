#include <stdio.h>

int main()
{
    char input;
    float kmsToMiles = 0.621371;
    float inchesToFoot = 0.0833333;
    float cmsToInches = 0.393701;
    float poundToKgs = 0.453592;
    float inchesToMeters = 0.0254;
    float first, second;

    while (1)
    {
        printf("Enter the input charcter. q to quit\n    1. kms to miles\n    2. inches to foot\n     3. cms to inches\n     4. pound to kgs\n     5. inches to meters\n");
        scanf("  %c", &input);

        switch (input)
        {
        case 'q':
            printf("Quitting the program....");
            goto end;
            break;
        case '1':
            printf("Enter the quantity in terms of first unit\n");
            scanf("%f", &first);
            second = first * kmsToMiles;
            printf(" kms %f is equal to  miles %f \n", first, second);
            break;
        case '2':
            printf("Enter the quantity in terms of first unit\n");
            scanf("%f", &first);
            second = first * inchesToFoot;
            printf(" inches %f is equal to  foot %f \n", first, second);
            break;
        case '3':
            printf("Enter the quantity in terms of first unit\n");
            scanf("%f", &first);
            second = first * cmsToInches;
            printf("%f cms is equal to  inches%f \n", first, second);
            break;
        case '4':
            printf("Enter the quantity in terms of first unit\n");
            scanf("%f", &first);
            second = first * poundToKgs;
            printf("%f pounds is equal to kgs %f \n", first, second);
            break;
        case '5':
            printf("Enter the quantity in terms of first unit\n");
            scanf("%f", &first);
            second = first * inchesToMeters;
            printf("%f inches is equal to %f meters \n", first, second);
            break;

        default:

            break;
        }
    }
end:

    return 0;
}
