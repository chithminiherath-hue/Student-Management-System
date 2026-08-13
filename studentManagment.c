#include <stdio.h>
#include <string.h>
struct Student{
    char name[50];
    char email[100];
    char phone[20];
    int id;
    };

int main (){
    struct Student students[100];
    int stuCount=0;
    int choice;

    do{
        printf("=====Student Management System=====\n");
        printf("1. Add Students\n");
        printf("2. View Students\n");
        printf("3. Search Students\n");
        printf("4. Update Students\n");
        printf("5. Delete Students\n");
        printf("6. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d" , &choice);

   switch(choice){
       case 1:{

           if(stuCount >= 100){
            printf("\nStudent limit reached!\n");
           }

        printf("\n-----Add Students-----\n");
        printf("-----------------\n");
        printf("Enter Student Id: ");
        scanf("%d" , &students[stuCount].id);
        printf("Enter Student's Name: ");
        scanf("%s" , &students[stuCount].name);
        printf("Enter Email Address: ");
        scanf("%s" , &students[stuCount].email);
        printf("Enter Phone Number: ");
        scanf("%s" , &students[stuCount].phone);

        stuCount++;

        printf("\nStudent added successfully\n\n");

            break;
       }
       case 2:{
            printf("\n-----View Student-----\n");

           if(stuCount == 0){
            printf("No student found!\n");
           }
           else{
                for(int i=0; i<stuCount; i++){
                printf("\nStudent %d\n" , i+1);
                printf("-----------------\n");
                printf("Student ID: %d\n" ,students[i].id);
                printf("Name: %s\n" , students[i].name);
                printf("Email: %s\n" , students[i].email);
                printf("Phone: %s\n" , students[i].phone);
                }
           }

            break;
        }

        case 3:{
            int searchId;
            int found=0;
            printf("\n-----Search Student-----\n");
            printf("Enter student Id: ");
            scanf("%d" , &searchId);

            for(int i=0; i<stuCount; i++){

           if(students[i].id ==searchId){
                printf("\nStudent Found\n");
                printf("-----------------\n");
                printf("Student ID: %d\n" ,students[i].id);
                printf("Name: %s\n" , students[i].name);
                printf("Email: %s\n" , students[i].email);
                printf("Phone: %s\n" , students[i].phone);

                found = 1;
                }
            }
            if(found == 0){
                printf("\nStudent not found!\n");
            }
            break;
        }

        case 4:{
            int updateId;
            int found=0;
            printf("\n-----Update Student------\n");

            printf("Enter student Id: ");
            scanf("%d" , &updateId);

            for(int i=0; i<stuCount; i++){
                if(students[i].id == updateId){
                printf("\nStudent Found\n");
                printf("Enter new name: %s\n" , students[i].name);
                printf("Enter new email: %s\n" , students[i].email);
                printf("Enter new phone number: %s\n" , students[i].phone);

                printf("\nStudent added successfully\n\n");

                found = 1;
                }
            }

            if(found == 0){
                printf("\nStudent not found!\n");
            }
            break;
        }

        case 5:{
             int deleteId;
             int found=0;

             printf("\n-----Delete Student-----\n");

             printf("Enter student Id: ");
             scanf("%d" , &deleteId);

             for(int i=0; i<stuCount; i++){
                if(deleteId == students[i].id){
                    for(int j=i; j<stuCount -1 ; j++){
                        students[j] = students[j+1];
                    }

                stuCount--;

                printf("\nStudent delete successfully.\n");

                found = 1;
                }
             }

             if(found == 0){
               printf("\nStudent not found!\n");
             }
             break;
        }

        case 6:
            printf("Thank You!\n");
            break;

        default:
            printf("\nInvalid Choice.\n");
        }
    }
    while(choice != 6);

    return 0;
}
