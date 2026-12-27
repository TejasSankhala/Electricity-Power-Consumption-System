#include <stdio.h>

int main()
{

    char name[29], again = 'y';
    int ch, id, pu, d, cu, bill;

    while (again == 'y' || again == 'Y')
    {

        printf("\n___________________________________________________________________________________________________________________________\n");
        printf("\n                                                ENTER YOUR CHOICE\n");
        printf("\n___________________________________________________________________________________________________________________________\n");

        printf("\n1. GENERATE NEW BILL\n");
        printf("2. EXIT\n");

        printf("\nENTER THE CHOICE: ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:

            printf("\n___________________________________________________________________________________________________________________________\n");
            printf("\n                                                  FILL THE INFORMATION\n");
            printf("\n___________________________________________________________________________________________________________________________\n");

            printf("\nENTER THE NAME: ");
            scanf(" %28[^\n]", name);

            printf("ENTER THE ID: ");
            scanf("%d", &id);

            printf("ENTER PREVIOUS UNIT: ");
            scanf("%d", &pu);

            if (pu <= 0)
            {
                printf("\n___________________________________________________________________________________________________________________________\n");
                printf("\n                                         ERROR - INVALID UNITS\n");
                printf("\n___________________________________________________________________________________________________________________________\n");
                continue;
            }

            printf("ENTER CONSUMED UNIT: ");
            scanf("%d", &cu);

            if (cu <= 0)
            {
                printf("\n___________________________________________________________________________________________________________________________\n");
                printf("\n                                        ERROR - INVALID UNITS\n");
                printf("\n___________________________________________________________________________________________________________________________\n");
                continue;
            }
            printf("\n___________________________________________________________________________________________________________________________\n");
            printf("\n                                            BILL\n");
            printf("\n___________________________________________________________________________________________________________________________\n");

            printf("\nNAME - %s\n", name);
            printf("\nCUSTOMER ID - %d\n", id);
            printf("\nPREVIOUS UNITS - %d\n", pu);
            printf("\nCONSUMED UNITS - %d\n", cu);

            if (cu > 0 && cu <= 100)
            {
                printf("\nPER UNIT - 3/UNIT\n");
                bill = cu * 3;
                printf("\nBILL - %d\n", bill);
                printf("\nDISCOUNT - 0%%\n");
                printf("\nFINAL BILL - %d\n", bill);
            }
            else if (cu >= 101 && cu <= 200)
            {
                printf("\nPER UNIT - 5/UNIT\n");
                bill = cu * 5;
                printf("\nBILL - %d\n", bill);
                printf("\nDISCOUNT - 0%%\n");
                printf("\nFINAL BILL - %d\n", bill);
            }
            else if (cu >= 201 && cu <= 300)
            {
                printf("\nPER UNIT - 7/UNIT\n");
                bill = cu * 7;
                printf("\nBILL - %d\n", bill);
                printf("\nDISCOUNT - 0%%\n");
                printf("\nFINAL BILL - %d\n", bill);
            }
            else if (cu >= 301 && cu <= 500)
            {
                printf("\nPER UNIT - 10/UNIT\n");
                bill = cu * 10;
                printf("\nBILL - %d\n", bill);
                d = bill * 10 / 100;
                printf("\nDISCOUNT - 10%%\n");
                printf("\nDISCOUNT ( IN RUPEE ) - %d\n", d);
                printf("\nFINAL BILL - %d\n", bill - d);
            }

            else if (cu >= 501)
            {
                printf("\nPER UNIT - 10/UNIT\n");
                bill = cu * 10;
                printf("\nBILL - %d\n", bill);
                d = bill * 20 / 100;
                printf("\nDISCOUNT - 20%%\n");
                printf("\nDISCOUNT ( IN RUPEE ) - %d\n", d);
                printf("\nFINAL BILL - %d\n", bill - d);
            }

            if (cu > pu)
            {
                printf("\nCOMPARE TO PREVIOUS UNIT - +%d UNITS ( EXTRA )\n\n\n", cu - pu);
            }

            else if (pu > cu)
            {
                printf("\nCOMPARE TO PREVIOUS UNIT - %d UNITS ( LESS )\n\n\n", cu - pu);
            }

            else if (cu == pu)
            {
                printf("\nCOMPARE TO PREVIOUS UNIT - %d UNITS ( BOTH ARE EQUAL )\n\n\n", cu - pu);
            }

            printf("\n___________________________________________________________________________________________________________________________\n");
            printf("\n                                  THANK YOU FOR COMING!\n");
            printf("\n___________________________________________________________________________________________________________________________\n\n");
            break;

        case 2:
            printf("\n\n___________________________________________________________________________________________________________________________\n");
            printf("\n                                              THANK YOU\n");
            printf("\n___________________________________________________________________________________________________________________________\n\n");
            return 0;

        default:
            printf("\nERROR - INVALID CHOICE\n");
            break;
        }
        printf("\n\nDO YOU WANT TO GENREATE A NEW BILL?\n");
        printf("\nPRESS Y TO CONTINUE THE PROGRAM\n");
        printf("PRESS N TO END THE PROGRAM\n");
        printf("\nWHAT'D YOU LIKE: ");
        scanf(" %c", &again);

        if (again == 'n' || again == 'N')
        {
            printf("PROGRAM ENDED, THANK YOU\n");
            return 0;
        }
    }

    return 0;
}
