#include<stdio.h>
#include<string.h>
int main()
{
    int roll[100],marks[100];
    char name[100][100];
    int count=0,choice,i,j,n,k,found,rollno;

    char username[20], password[20];
    char correctUser[] = "admin";
    char correctPass[] = "admin";

    printf("\n============================================================\n");
    printf("                  STUDENT MANAGEMENT SYSTEM                 \n");
    printf("============================================================\n");

    printf("\n*********************** LOGIN REQUIRED **********************\n");
    printf("Username : ");
    scanf("%s", username);
    printf("Password : ");
    scanf("%s", password);

    if (strcmp(username, correctUser) != 0 || strcmp(password, correctPass) != 0) {
        printf("\n============================================================\n");
        printf("             Invalid Username or Password!                    \n");
        printf("==============================================================\n");
        return 0;
    }

    printf("\n============================================================\n");
    printf("                   Login Successful!                          \n");
    printf("==============================================================\n");

    for(;;)
    {
        printf("\n=========================== MAIN MENU =======================\n");
        printf("                      1. Add Student Record                    \n");
        printf("                      2. Delete Student Record                 \n");
        printf("                      3. Update Student Record                 \n");
        printf("                      4. Display All Records                   \n");
        printf("                      5. Display Specific Record               \n");
        printf("                      6. Exit                                  \n");
        printf("===============================================================\n");
        printf("Enter your choice : ");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            printf("\nEnter name        : ");
            scanf("%[^\n]", name[count]);

            printf("Enter roll number : ");
            scanf("%d",&roll[count]);

            printf("Enter marks       : ");
            scanf("%d",&marks[count]);
            count++;

            printf("\n=================== Record Added Successfully  ===================\n");
            break;

        case 2:
            printf("\nEnter roll number to delete\n");
            scanf("%d",&rollno);
            found = 0;
            for(i=0;i<count;i++){
              if(roll[i]==rollno){
              found =1;

              for(j=i;j<count-1;j++){
              roll[j]=roll[j+1];
              marks[j]=marks[j+1];
              strcpy(name[j],name[j+1]);
            }
            count--;
            printf("\n=================== Record Delete Successfully  ===================\n");
            break;

          }
        }
        if(!found)
        {
            printf("\n=================== No Records Available  ==================\n");
        }
        break;


         

        case 3:
            printf("\nEnter roll number to update : ");
            scanf("%d",&rollno);

            found=0;
            for(i=0;i<count;i++)
            {
                if(roll[i]== rollno){
                    found=1;
                    printf("Enter new marks : ");
                    scanf("%d",&marks[i]);

                    printf("\n=================== Record Updated Successfully  ==================\n");
                    break;
                }
            }
            if(!found)
            {
                printf("\n=================== Invalid Roll Number  ==================\n");
            }
            break;

        case 4:
            if(count==0)
            {
                printf("\n=================== No Records Available  ==================\n");
            }
            else
            {
                printf("\n======================= ALL STUDENT RECORDS ========================\n");
                for(i=0;i<count;i++)
                {
                    printf("\nRoll  : %d\nName  : %s\nMarks : %d\n",roll[i],name[i],marks[i]);
                    printf("----------------------------------------------------------------\n");
                }
            }
            break;

        case 5:
            printf("\nEnter roll number to search : ");
            scanf("%d",&rollno);
            found=0;
            for(i=0;i<count;i++)
            {
                if(roll[i]==rollno){
                    found =1;
                    printf("\n================== STUDENT RECORD FOUND ==================\n");
                    printf("Roll  : %d\nName  : %s\nMarks : %d\n",roll[i],name[i],marks[i]);
                    printf("==========================================================\n");
                    break;
                }
            }
            if(!found){
                printf("\n=================== Record Not Found  ==================\n");
            }
            break;

        case 6:
            printf("\n============================================================\n");
            printf("                 Exiting Program... Thank You!               \n");
            printf("============================================================\n");
            return 0;

        default:
            printf("\n=================== Invalid Choice  ==================\n");
        }
    }
    printf("\n");
    return 0;
}

