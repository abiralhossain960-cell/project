#include <stdio.h>
#include <string.h>

// =================================
// PART 1: EMPLOYEE STRUCTURE
// Abir
// =================================

struct Employee
{
    int id;
    char name[50];
    char position[50];
    float salary;
};

struct Employee emp[100];
int count = 0;


// =================================
// PART 1: ADD EMPLOYEE
// Barsha
// =================================

void addEmployee()
{
    if(count >= 100)
    {
        printf("Employee limit is full!\n");
        return;
    }

    printf("\nEnter Employee ID: ");
    scanf("%d", &emp[count].id);

    printf("Enter Employee Name: ");
    scanf("%49s", emp[count].name);

    printf("Enter Position: ");
    scanf("%49s", emp[count].position);

    printf("Enter Salary: ");
    scanf("%f", &emp[count].salary);

    count++;

    printf("\nEmployee Added Successfully!\n");
}


// =================================
// PART 2: DISPLAY EMPLOYEES
// Barsha
// =================================

void displayEmployees()
{
    int i;

    if(count == 0)
    {
        printf("\nNo Employee Found!\n");
        return;
    }

    printf("\n========== EMPLOYEE LIST ==========\n");

    for(i = 0; i < count; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID       : %d\n", emp[i].id);
        printf("Name     : %s\n", emp[i].name);
        printf("Position : %s\n", emp[i].position);
        printf("Salary   : %.2f\n", emp[i].salary);
    }
}


// =================================
// PART 3: SEARCH EMPLOYEE
// Rimi
// =================================

void searchEmployee()
{
    int choice, id, i, found = 0;
    char name[50];

    printf("\n1. Search by ID\n");
    printf("2. Search by Name\n");

    printf("Enter Choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Enter Employee ID: ");
        scanf("%d", &id);

        for(i = 0; i < count; i++)
        {
            if(emp[i].id == id)
            {
                printf("\nEmployee Found!\n");
                printf("ID       : %d\n", emp[i].id);
                printf("Name     : %s\n", emp[i].name);
                printf("Position : %s\n", emp[i].position);
                printf("Salary   : %.2f\n", emp[i].salary);

                found = 1;
                break;
            }
        }
    }
    else if(choice == 2)
    {
        printf("Enter Employee Name: ");
        scanf("%49s", name);

        for(i = 0; i < count; i++)
        {
            if(strcmp(emp[i].name, name) == 0)
            {
                printf("\nEmployee Found!\n");
                printf("ID       : %d\n", emp[i].id);
                printf("Name     : %s\n", emp[i].name);
                printf("Position : %s\n", emp[i].position);
                printf("Salary   : %.2f\n", emp[i].salary);

                found = 1;
                break;
            }
        }
    }
    else
    {
        printf("Invalid Choice!\n");
        return;
    }

    if(found == 0)
    {
        printf("\nEmployee Not Found!\n");
    }
}


// =================================
// PART 3: UPDATE EMPLOYEE
// Ratri
// =================================

void updateEmployee()
{
    int id, i, found = 0;

    printf("\nEnter Employee ID to Update: ");
    scanf("%d", &id);

    for(i = 0; i < count; i++)
    {
        if(emp[i].id == id)
        {
            printf("\nEnter New Name: ");
            scanf("%49s", emp[i].name);

            printf("Enter New Position: ");
            scanf("%49s", emp[i].position);

            printf("Enter New Salary: ");
            scanf("%f", &emp[i].salary);

            found = 1;

            printf("\nEmployee Updated Successfully!\n");
            break;
        }
    }

    if(found == 0)
    {
        printf("\nEmployee Not Found!\n");
    }
}


// =================================
// PART 4: SAVE EMPLOYEE DATA
// Shihab
// =================================

void saveEmployees()
{
    FILE *fp;

    int i;

    fp = fopen("employee.txt", "w");

    if(fp == NULL)
    {
        printf("File Cannot Be Opened!\n");
        return;
    }

    for(i = 0; i < count; i++)
    {
        fprintf(fp, "%d %s %s %.2f\n",
                emp[i].id,
                emp[i].name,
                emp[i].position,
                emp[i].salary);
    }

    fclose(fp);

    printf("\nData Saved Successfully!\n");
}


// =================================
// PART 4: LOAD EMPLOYEE DATA
// Shihab
// =================================

void loadEmployees()
{
    FILE *fp;

    fp = fopen("employee.txt", "r");

    if(fp == NULL)
    {
        return;
    }

    count = 0;

    while(count < 100 &&
          fscanf(fp, "%d %49s %49s %f",
                 &emp[count].id,
                 emp[count].name,
                 emp[count].position,
                 &emp[count].salary) == 4)
    {
        count++;
    }

    fclose(fp);
}


// =================================
// PART 5: MAIN FUNCTION
// Abir
// =================================

int main()
{
    int choice;

    loadEmployees();

    while(1)
    {
        printf("\n================================\n");
        printf("      EMPLOYEE RECORD SYSTEM\n");
        printf("================================\n");

        printf("1. Add Employee\n");
        printf("2. Display All Employees\n");
        printf("3. Search Employee\n");
        printf("4. Update Employee\n");
        printf("5. Save Employee Records\n");
        printf("6. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addEmployee();
                break;

            case 2:
                displayEmployees();
                break;

            case 3:
                searchEmployee();
                break;

            case 4:
                updateEmployee();
                break;

            case 5:
                saveEmployees();
                break;

            case 6:
                saveEmployees();
                printf("\nThank You!\n");
                return 0;

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}
