#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int star = 1, space = n - 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= space; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= star; j++)
        {
            printf("*");
        }
        printf("\n");
        star += 2;
        space--;
    }

    // star = (2 * n) - 1, space = 0; // middle line duplicate
    star = (2 * n) - 3, space = 1; // middle line not duplicate

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= space; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= star; j++)
        {
            printf("*");
        }
        printf("\n");
        star -= 2;
        space++;
    }

    return 0;
}

/*
6
     *
    ***
   *****
  *******
 *********
***********
***********
 *********
  *******
   *****
    ***
     *
*/

/*
6
     *
    ***
   *****
  *******
 *********
***********
 *********
  *******
   *****
    ***
     *

*/

#include <stdio.h>
int main()
{

	int n;
	scanf("%d",&n);
	int star = 1;
	int spece = n - 1;
	for ( int i = 0; i < n; i++)   // for printing Line;
	{
		for (int k = 0; k < spece; k++)  // for printing Spece;
		{
			printf(" ");
		}
		for (int j = 0; j < star; j++)     // for printing Star;
		{
			printf("*");
		}
		printf("\n");
		star += 2;
		spece--;
	}
	star = 2*n-1;
	spece = 0;
	for ( int i = 0; i < n; i++)   // for printing Line;
	{
	    star -= 2;
		spece++;
		for (int k = 0; k < spece; k++)  // for printing Spece;
		{
			printf(" ");
		}
		for (int j = 0; j < star; j++)     // for printing Star;
		{
			printf("*");
		}
		printf("\n");

	}
	return 0;
}

// 5
//     *
//    ***
//   *****
//  *******
// *********

// 2*n - 1 => star
// *********
//  *******
//   *****
//    ***
//     *


// 3
//   *
//  ***
// *****

// *****
//  ***
//   *