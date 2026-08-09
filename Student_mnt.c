#include<stdio.h>
#include<string.h>
#include<stdlib.h>


//hare has a login panel, check it lower lines.
void adminPanel();
void teacherPanel();
void home();
void menu();
void addStudent();
void searchStudent();
void updateStudent();
void deleteStudent();
void displayAllStudents();

void sortStudentsByID();

struct User {
    char username[30];
    char password[30];
    char role[15];
};

struct Student{
    int id;
    char name[30];
    char cls[10];
    char group[15];
    char contact[12];


};

int login(struct User *user);  //login check panel.

int main() {

    struct User user;

    if (!login(&user)) {
        return 0;
    }

    if (strcmp(user.role, "Admin") == 0) {
        adminPanel();
    }
    else if (strcmp(user.role, "Teacher") == 0) {
        teacherPanel();
    }

    printf("\nSystem is closed!\n-Thank You.\n");

    return 0;
}


int login(struct User *user) {

    char username[30];
    char password[30];

    printf("\n============= LOGIN =============\n");

    printf("\tUsername: ");
    scanf("%29s", username);

    printf("\tPassword: ");
    scanf("%29s", password);

    if (strcmp(username, "admin") == 0 &&
        strcmp(password, "12345") == 0) {

        strcpy(user->role, "Admin");
        return 1;
    }

    if (strcmp(username, "teacher") == 0 &&
        strcmp(password, "teacher123") == 0) {

        strcpy(user->role, "Teacher");
        return 1;
    }

    return 0;
}


void adminPanel() {

    int choice;

    while (1) {

        printf("\n");
        printf("========================================\n");
        printf("              ADMIN PANEL               \n");
        printf("========================================\n");
        printf("1. Home\n");
        printf("2. Add Student\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Display All Students\n");
        printf("7. Manage Teachers\n");
        printf("0. Logout\n");
        printf("========================================\n");

        printf("Enter Choice: ");
        if (scanf("%d", &choice) != 1);

        switch (choice) {

            case 1:
                home();
                break;

            case 2:
                addStudent();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                displayAllStudents();
                break;

            case 7:
                printf("\nTeacher Management will be added later.\n");
                break;

            case 0:
                printf("\nLogging out...\n");
                return;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }
}

void teacherPanel() {

    int choice;

    while (1) {

        printf("\n");
        printf("========================================\n");
        printf("             TEACHER PANEL              \n");
        printf("========================================\n");
        printf("1. Home\n");
        printf("2. Search Student\n");
        printf("3. Display All Students\n");
        printf("0. Logout\n");
        printf("========================================\n");

        printf("Enter Choice: ");
        if (scanf("%d", &choice) != 1);

        switch (choice) {

            case 1:
                home();
                break;
            
            case 2:
                displayAllStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 0:
                printf("\nLogging out...\n");
                return;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }
}



void home(){
    #ifdef _WIN32
        system("cls");
    #else 
        system("clear");
    #endif
        //menu();
}

void menu(){

    printf("\n<==========================================>");
    printf("\n\tSTUDENT MANAGEMENT SYSTEM");
    printf("\n<==========================================>\n");
    printf("1. Home\n");
    printf("2. Add Student\n");
    printf("3. Search Student by ID\n");
    printf("4. Update Student by ID\n");
    printf("5. Delete Student by ID\n");
    printf("6. Display All Students\n");
    printf("0. Exit\n");
       
}


void addStudent(){

    printf("\n\tNEW STUDENT'S INFORMATIONS");
    printf("\n<==========================================>\n");
    
    int found=0;
    struct Student s, temp;

    printf("\nEnter ID     : ");
    if (scanf("%d", &s.id) != 1);

    //ID duplicate check
    FILE *fp;
    fp=fopen("student.txt", "r");

    if(fp!=NULL){
        while(fscanf(fp, "%d|%29[^|]|%9[^|]|%14[^|]|%11[^|\n]",
                &temp.id,
                temp.name,
                temp.cls,
                temp.group,
                temp.contact)==5){
                    if(temp.id==s.id){
                        found=1;
                        break;
                    }
        }
        fclose(fp);
    }
    if(found){
        printf("\nID Already exists!\n");
        return;
    }

    getchar();
    printf("Enter name   : ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name,"\n")]='\0';

    printf("Enter class  : ");
    fgets(s.cls, sizeof(s.cls), stdin);
    s.cls[strcspn(s.cls,"\n")]='\0';

    printf("Enter group  : ");
    fgets(s.group, sizeof(s.group), stdin);
    s.group[strcspn(s.group,"\n")]='\0';

    printf("Enter contact: ");
    fgets(s.contact, sizeof(s.contact), stdin);
    s.contact[strcspn(s.contact,"\n")]='\0';

    fp=fopen("student.txt","a");
    
    if(fp==NULL){
        printf("\nFile cannot be opened!\n");
        return;
    }
    fprintf(fp,"%d|%s|%s|%s|%s\n",
                s.id,
                s.name,
                s.cls,
                s.group,
                s.contact);    

    fclose(fp);
    
    printf("\nStudent Added Successfully!\n");
    sortStudentsByID();
    printf("\n<------------------------E _ N _ D------------------------>\n");
    
}

void searchStudent(){

    printf("\n\tSEARCH STUDENT'S INFORMATIONS");
    printf("\n<==========================================>\n");

    FILE *fp;
    struct Student s;
    int id;
    int found = 0;

    fp = fopen("student.txt", "r");

    if(fp == NULL){
        printf("No student record found!\n");
        return;
    }

    printf("Enter Student ID : ");
    if (scanf("%d", &id) != 1);

    while(fscanf(fp, "%d|%29[^|]|%9[^|]|%14[^|]|%11[^|\n]",
            &s.id,
            s.name,
            s.cls,
            s.group,
            s.contact)==5){
            
        if(s.id==id){
            printf("\nStudent Found\n");
            printf("----------------------\n");
            printf("ID      : %d\n", s.id);
            printf("Name    : %s\n", s.name);
            printf("Class   : %s\n", s.cls);
            printf("Group   : %s\n", s.group);
            printf("Contact : %s\n", s.contact);
            
            found = 1;
            break;
        }
    }
    
    if(found == 0){
        printf("\nStudent Not Found!\n");
    }

    fclose(fp);
    printf("\n<------------------------E _ N _ D------------------------>\n");

}


void updateStudent(){

    printf("\n\tUPDATE STUDENT'S INFORMATIONS");
    printf("\n<==========================================>\n");

    FILE *fp, *temfp;
    struct Student s;
    int id;
    int found =0;

    fp=fopen("student.txt","r");
    if(fp==NULL){
        printf("\nNo student record found!\n");
        return;
    }
    temfp=fopen("temp.txt","w");

    printf("Enter Student ID : ");
    if (scanf("%d", &id) != 1);

    while(fscanf(fp, "%d|%29[^|]|%9[^|]|%14[^|]|%11[^|\n]",
        &s.id,
        s.name,
        s.cls,
        s.group,
        s.contact)==5) {

        if(s.id==id){
            found=1;

            getchar();
            printf("Enter new name   : ");
            fgets(s.name, sizeof(s.name), stdin);
            s.name[strcspn(s.name,"\n")]='\0';

            printf("Enter new class  : ");
            fgets(s.cls, sizeof(s.cls), stdin);
            s.cls[strcspn(s.cls,"\n")]='\0';

            printf("Enter new group  : ");
            fgets(s.group, sizeof(s.group), stdin);
            s.group[strcspn(s.group,"\n")]='\0';

            printf("Enter new contact: ");
            fgets(s.contact, sizeof(s.contact), stdin);
            s.contact[strcspn(s.contact,"\n")]='\0';


        }
        fprintf(temfp,"%d|%s|%s|%s|%s\n",
                s.id,
                s.name,
                s.cls,
                s.group,
                s.contact);
    }

    fclose(fp);
    fclose(temfp);

    remove("student.txt");
    rename("temp.txt", "student.txt");
    
    if(found)
        printf("\nStudent Updated Successfully!\n");
    else
        printf("\nStudent Not Found!\n");
    printf("\n<------------------------E _ N _ D------------------------>\n");
}


void deleteStudent(){

    printf("\n\tDELETE STUDENT'S INFORMATIONS");
    printf("\n<==========================================>\n");

    FILE *fp, *temfp;
    struct Student s;
    int id;
    int found =0;

    fp=fopen("student.txt","r");
    if(fp==NULL){
        printf("\nNo student record found!\n");
        return;
    }
    temfp=fopen("temp.txt","w");

    printf("Enter Student ID : ");
    if (scanf("%d", &id) != 1);

    while(fscanf(fp, "%d|%29[^|]|%9[^|]|%14[^|]|%11[^|\n]",
        &s.id,
        s.name,
        s.cls,
        s.group,
        s.contact)==5) {

        if(s.id==id){
            found=1;
            continue;
        }
        fprintf(temfp,"%d|%s|%s|%s|%s\n",
                s.id,
                s.name,
                s.cls,
                s.group,
                s.contact);
    }

    fclose(fp);
    fclose(temfp);

    remove("student.txt");
    rename("temp.txt", "student.txt");
    
    if(found)
        printf("\nStudent Deleted Successfully!\n");
    else
        printf("\nStudent Not Found!\n");
    printf("\n<------------------------E _ N _ D------------------------>\n");

}
void displayAllStudents(){

    printf("\n\tALL STUDENT'S INFORMATIONS");
    printf("\n<==========================================>\n\n");
    
    printf("%-10s | %-30s | %-10s | %-15s | %-12s\n",
       "STUDENT ID", "STUDENT NAME", "CLASS", "GROUP", "CONTACT");
    
    printf("-------------------------------------------------------------------------------------\n");

    FILE *fp;
    struct Student s;
    
    fp = fopen("student.txt", "r");

    if(fp == NULL){
        printf("No student record found!\n");
        return;
    }

    while(fscanf(fp, "%d|%29[^|]|%9[^|]|%14[^|]|%11[^|\n]",
        &s.id,
        s.name,
        s.cls,
        s.group,
        s.contact)==5){
        
        printf("%10d | %-30s | %-10s | %-15s | %-12s\n",
                s.id, 
                s.name, 
                s.cls, 
                s.group, 
                s.contact);
                                    
    }
    
    fclose(fp);
    printf("\n<------------------------E _ N _ D------------------------>\n");

}



void sortStudentsByID() {

    FILE *fp;
    struct Student s[100], temp;
    int n = 0;
    int i, j;

    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("No student record found!\n");
        return;
    }

    while (fscanf(fp, "%d|%29[^|]|%9[^|]|%14[^|]|%11[^\n]\n",
                  &s[n].id,
                  s[n].name,
                  s[n].cls,
                  s[n].group,
                  s[n].contact) == 5) {

        n++;

        if (n >= 100)
            break;
    }

    fclose(fp);

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {

            if (s[i].id > s[j].id) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("File cannot be opened!\n");
        return;
    }

    for (i = 0; i < n; i++) {
        fprintf(fp, "%d|%s|%s|%s|%s\n",
                s[i].id,
                s[i].name,
                s[i].cls,
                s[i].group,
                s[i].contact);
    }

    fclose(fp);

    printf("\n[ Notification: Students sorted by ID successfully! ]\n");
}