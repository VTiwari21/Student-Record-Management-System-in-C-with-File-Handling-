#include <stdio.h>
#include <stdlib.h>
int main(){ 
    int n;
    printf("enter the number student:");
    scanf("%d",&n);
struct student
{
    
    int ID;
    const char name[20];
    struct mark
    {
        int ctps;
        int bio;
        int physics;
        int cal;
    }mks;
};
int i=0;
struct student s3[n];
for ( i = 0; i < n; i++)
{
printf("enter number in ID: ");
scanf("%d",&s3[i].ID);
printf("enter name: ");
scanf("%s",&s3[i].name);
printf("enter number in ctps: ");
scanf("%d",&s3[i].mks.ctps);
printf("enter number in bio: ");
scanf("%d",&s3[i].mks.bio);
printf("enter number in phys: ");
scanf("%d",&s3[i].mks.physics);
printf("enter number in cal: ");
scanf("%d",&s3[i].mks.cal);    
}
FILE *ptr=NULL;
ptr = fopen("D:\\Vaibhav_CE_BatchA_1st year\\TEST.txt","w");
for (int i = 0; i < n ;i++)
{
fprintf(ptr,"\n   student %d  \n",i+1);
fputs("Student name: ",ptr);
fputs(s3[i].name,ptr);
fputs("\nStudent ID: ",ptr);
fprintf(ptr,"%d",s3[i].ID);
fputs("\nStudent bio: ",ptr);
fprintf(ptr,"%d",s3[i].mks.bio);
fputs("\nStudent phy: ",ptr);
fprintf(ptr,"%d",s3[i].mks.physics);
fputs("\nStudent ctps: ",ptr);
fprintf(ptr,"%d",s3[i].mks.ctps);
fputs("\nStudent cal: ",ptr);
fprintf(ptr,"%d",s3[i].mks.cal);
}
fclose(ptr);
return 0;
}
