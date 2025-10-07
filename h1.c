#include<stdio.h>
void main()
{
   int guj,stat,acc,ba,eng,eco,sp,total,roll no;
   char name[200];ch,grade;
   f;oat percentage;
   printf("=============enter the details of marksheet===========");
   printf("\n enter your name:");
   scanf("%s",name);
   printf("\n enter your roll number:");
   scanf("%d"&roll no);
   printf("\n enter marks of Gujarati:");
   scanf("%d",&guj);
   printf("\n enter marks of stats:");
   scanf("%d",&stat);
   printf("\n enter marks of accounts:");
   scanf("%d",&acc);
   printf("\n enter marks of ba:");
   scanf("%d",&ba);
   printf("\n enter marks of english:");
   scanf("%d"&eng);
   printf("\n enter marks of economics:");
   scanf("%d",&eco);
   printf("\n enter marks of sp:");
   scanf("%d",&sp);
   
   total=eco+stat+eng+guj+ba+sp+acc;
   percentage=total/7.5;
   
   printf("=============HSC MARKSHEET============");
   printf(" name    :%s\n",name);
   printf("roll number :%d\n",roll no);
   printf("============================================\n");
   printf("subject   marks   total marks   grade\n");
   if(accs>=90&&accs<=100)
   grade='a';
   else if(accs>=75)
   grade='b';
   else if(accs>=65)
   grade='c';
   else if(accs>=50)
   grade='d';
   else if(accs>=35)
   grade='e';
   else
   grade='f';
   
   printf("Accounts    %d     100     %c\n",accs,grade);
   if(stat>=90&& stat<=100)
   grade='a';
   else if(stat>=75)
   grade='b';
   else if(stat>=65)
   grade='c';
   else if(stat>=50)
   grade='d';
   else if(stat>=35)
   grade='e';
   else
   grade='f';
   printf("stats     %d      100       %c\n",stat,grade);
      if(eco>=90&& stat<=100)
   grade='a';
   else if(eco>=75)
   grade='b';
   else if(eco>=65)
   grade='c';
   else if(eco>=50)
   grade='d';
   else if(eco>=35)
   grade='e';
   else
   grade='f';
   printf("economics     %d      100       %c\n",stat,grade);
      if(>=90&& stat<=100)
   grade='a';
   else if(stat>=75)
   grade='b';
   else if(stat>=65)
   grade='c';
   else if(stat>=50)
   grade='d';
   else if(stat>=35)
   grade='e';
   else
   grade='f';
   printf("stats     %d      100       %c\n",stat,grade);
