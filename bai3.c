#include <stdio.h>

int main (){
    int a,luu,dao=0;
    printf("nhap so nguyen: ");
    scanf("%d",&a);
    luu = a ;

    
    while (a>0)
    {
        dao= dao *10 + (a%10);
        a=a/10;
    }
    if (dao==luu)
    {
        printf("%d la so doi",dao);
    } else {
        printf("%d khong phai la so doi cua %d",dao,luu);
    }

    
    

    return 0 ;
}