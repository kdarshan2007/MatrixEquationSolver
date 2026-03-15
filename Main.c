#include<stdio.h>
#define n 3
int main()
{
    int c=0;
    int i,j,a,b;
    //Initializing Arrays
    int arr1[n][n], arr2[n][n], farr1[n][n], farr2[n][n],resarr[n][n];

    printf("This Program will solve your Matrix equation\n");
    printf("Program will use data in following manner\n");
    printf("aA + bB\n");
    printf("Here, a = coefficient of matrix A\n");
    printf("      b = coefficient of matrix B\n");
    printf("      A = First Matrix\n");
    printf("      B = Second Matrix\n");
    printf("\n");

    //Taking Values of a & b
    printf("Enter a: ");
    scanf("%d",&a);
    printf("Enter b: ");
    scanf("%d",&b);

    //Taking Values of matrix A
    printf("\nEnter Elements of Matrix A\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("[%d][%d]: ",i,j);
            scanf("%d", &arr1[i][j]);
        }
    }

    //Taking Values of matrix B
    printf("\nEnter Elements of Matrix B\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("[%d][%d]: ",i,j);
            scanf("%d", &arr2[i][j]);
        }
    }
    
    //Resultant Array Calculation
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            farr1[i][j]=a*arr1[i][j];
            farr2[i][j]=b*arr2[i][j];
            resarr[i][j]=farr1[i][j]+farr2[i][j];
        }
    }
    //Printing Solution
    for(i=0;i<n;i++){
        if(i==1){
            printf("%d * ",a);
        } else {
            printf("    ");
        }
        //First Array
        for (int j = 0; j < n; j++) {
            if(arr1[i][j]>=0 && arr1[i][j]<10){
                printf(" %d  ",arr1[i][j]);
            }
            else if(arr1[i][j]<0 && arr1[i][j]>-10){
                printf("%d  ",arr1[i][j]);
            }
            else if(arr1[i][j]>=10 && arr1[i][j]<100){
                printf(" %d ",arr1[i][j]);
            }
            else if(arr1[i][j]<=-10 && arr1[i][j]>-100){
                printf("%d ",arr1[i][j]);
            }
        }

        i!=1?printf("    "):printf(" +  ");

        if(i==1){
            printf("%d * ",b);
        } else {
            printf("    ");
        }
        //Second Array
        for (int j = 0; j < n; j++) {
            if(arr2[i][j]>=0 && arr2[i][j]<10){
                printf(" %d  ",arr2[i][j]);
            }
            else if(arr2[i][j]<0 && arr2[i][j]>-10){
                printf("%d  ",arr2[i][j]);
            }
            else if(arr2[i][j]>=10 && arr2[i][j]<100){
                printf(" %d ",arr2[i][j]);
            }
            else if(arr2[i][j]<=-10 && arr2[i][j]>-100){
                printf("%d ",arr2[i][j]);
            }
        }

        i!=1?printf("    "):printf(" =  ");
        //Result Array
        for (int j = 0; j < n; j++) {
            if(resarr[i][j]>=0 && resarr[i][j]<10){
                printf(" %d  ",resarr[i][j]);
            }
            else if(resarr[i][j]<0 && resarr[i][j]>-10){
                printf("%d  ",resarr[i][j]);
            }
            else if(resarr[i][j]>=10 && resarr[i][j]<100){
                printf(" %d ",resarr[i][j]);
            }
            else if(resarr[i][j]<=-10 && resarr[i][j]>-100){
                printf("%d ",resarr[i][j]);
            }
        }
        printf("\n");
    }
    return 0;
}
