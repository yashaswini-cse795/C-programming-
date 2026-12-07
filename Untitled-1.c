#include<stdio.h>
void main()
{
float ba,da,hra,it,pf,net_sal,gross_sal=0;
printf("Enter the values of ba,da,hra,it,pf:");
scanf("%f%f%f%f%f",&ba,&da,&hra,&it,&pf);
net_sal=ba+da+hra;
gross_sal=net_sal-(it+pf);
printf("net_salary=%f\n",net_sal);
printf("gross_salary=%f\n",gross_sal);   
}