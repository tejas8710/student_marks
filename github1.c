#include<stdio.h>
int main()
{ 
int n,i,marks,total=0;
float percentage;
printf("Enter the number of subjects:");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
printf("Enter marks  for subjects%d:",i);
scanf("%d",&marks);
total=total+marks;
}
percentage=(float)total/n;
printf("\nTotal Marks=%d",total);
printf("\npercentage=%.2f%%",percentage);
if(percentage>=90)
printf("\nGrade=A+");
if(percentage>=80)
printf("\nGrade=A");
if(percentage>=70)
printf("\nGrade=B");
if(percentage>=60)
printf("\nGrade=C");
if(percentage>=50)
printf("\nGrade=D");
else
printf("\nGrade=F");
return 0;
}

