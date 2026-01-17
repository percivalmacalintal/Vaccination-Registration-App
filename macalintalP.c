/*********************************************************************************************************
This is to certify that this project is our own work, based on our personal efforts in studying and applying the concepts
learned. We have constructed the functions and their respective algorithms and corresponding code by ourselves. The
program was run, tested, and debugged by our own efforts. We further certify that we have not copied in part or whole or
otherwise plagiarized the work of other students and/or persons.
Percival C. Macalintal Jr., DLSU ID# 12207837
John Humphrey M. Perez,     DLSU ID# 12271390
*********************************************************************************************************/
#include <stdio.h> // for input output related functions
#include <string.h> // for string manipulation functions
#include <stdlib.h> // for clearing the screen
#include <conio.h> // for getch() function
#include <ctype.h> // for checking characters
typedef char Str6[7];
typedef char Str10[11];
typedef char Str20[21];
typedef char Str30[31];
typedef char Str80[81];

// userTag contains all the necessary information about a user
struct userTag 
{
    double dUserID;
    double dContact;
    Str10 strPassword;
    Str10 strSex;
    Str10 strDate1; // date of the first dose
    Str10 strDate2; // date of the second dose
    Str10 strDate3; // date of the third dose
    Str10 strVaccine1; // name of the first dose vaccine
    Str10 strVaccine2; // name of the second dose vaccine
    Str10 strVaccine3; // name of the third dose vaccine
    Str10 strLocation1; // location of the first dose 
    Str10 strLocation2; // location of the second dose 
    Str10 strLocation3; // location of the third dose
    Str20 strName; 
    Str30 strAddress;
    Str6 strType; 
};

// appTag contains all the necessary information about an appointment
struct appTag 
{
    double dAppID; 
    double dUserID;
    Str6 strTime; 
    Str10 strLocation;
    Str10 strDate;
    Str10 strVaccine;
    Str10 strDose;
    Str20 strName;
};

// qnaTag contains all the questions and answers for the chatbot
struct qnaTag
{
    Str80 strQuestion;
    Str80 strAnswer;
};

typedef struct userTag userType; 
typedef struct appTag appointmentType;
typedef struct qnaTag qnaType;

void
displayMainMenu(userType user[],
                appointmentType appointment[],
                qnaType qna[],
                int *pTotalUsers,
                int *pTotalAppointments,
                int *pTotalQNAs);
void
displayUserRegMenu(userType user[],
                   int *pTotalUsers);
void
displayVacRegMenu(userType user[],
                  appointmentType appointment[],
                  qnaType qna[],
                  int *pTotalUsers,
                  int *pTotalAppointments,
                  int *pTotalQNAs);
void
displayVacAppointMenu(userType user[],
                      appointmentType appointment[],
                      qnaType qna[],
                      int *pTotalUsers,
                      int *pTotalAppointments,
                      int *pTotalQNAs,
                      int nIndex);
void
displayManageAppointMenu(userType user[],
                         appointmentType appointment[],
                         qnaType qna[],
                         int *pTotalUsers,
                         int *pTotalAppointments,
                         int *pTotalQNAs,
                         int nIndex);
void
displayCancelAppointMenu(userType user[],
                         appointmentType appointment[],
                         int *pTotalAppointments,
                         int nIndex);
void
displayReschedAppointMenu(userType user[],
                          appointmentType appointment[],
                          int nTotalAppointments,
                          int nIndex);
void
displayChangeAppointMenu(userType user[],
                         appointmentType appointment[],
                         int nTotalAppointments,
                         int nIndex);
void
displayChatbotFAQ(qnaType qna[],
                  int nTotalQNAs);
void
displayDataManageMenu(userType user[],
                      appointmentType appointment[],
                      qnaType qna[],
                      int *pTotalUsers,
                      int *pTotalAppointments,
                      int *pTotalQNAs);
void
displayUserMenu(userType user[],
                appointmentType appointment[],
                qnaType qna[],
                int *pTotalUsers,
                int *pTotalAppointments,
                int *pTotalQNAs);
void
displayAddNewUserMenu(userType user[],
                      int *pTotalUsers);
void
displayAllUsers(userType user[],
                int nTotalUsers);
void
displayUser(userType user[],
            int nIndex);
void
displayEditUserMenu(userType user[],
                    appointmentType appointment[],
                    int nTotalUsers,
                    int nTotalAppointments);
void
displayDeleteUserMenu(userType user[],
                      int *pTotalUsers);
void
displayAppointmentMenu(userType user[],
                       appointmentType appointment[],
                       qnaType qna[],
                       int *pTotalUsers,
                       int *pTotalAppointments,
                       int *pTotalQNAs);
void
displayAllAppointments(appointmentType appointment[],
                       int nTotalAppointments);
void
displayAppointment(appointmentType appointment[],
                   int nIndex);
void
displayAddNewAppointMenu(userType user[],
                         appointmentType appointment[],
                         int nTotalUsers,
                         int *pTotalAppointments);
void
displayEditAppointMenu(appointmentType appointment[],
                       int nTotalAppointments);
void
displayDeleteAppointMenu(appointmentType appointment[],
                         int *pTotalAppointments);
void
displayChatbotMenu(userType user[],
                   appointmentType appointment[],
                   qnaType qna[],
                   int *pTotalUsers,
                   int *pTotalAppointments,
                   int *pTotalQNAs);
void
displayAddQNAMenu(qnaType qna[],
                  int *pTotalQNAs);
void
displayAllQNAs(qnaType qna[],
               int nTotalQNAs);
void
displayEditQNAMenu(qnaType qna[],
                   int nTotalQNAs);
void
displayDeleteQNAMenu(qnaType qna[],
                     int *pTotalQNAs);
void
displayExportMenu(userType user[],
                  appointmentType appointment[],
                  qnaType qna[],
                  int *pTotalUsers,
                  int *pTotalAppointments,
                  int *pTotalQNAs);
void
displayImportMenu(userType user[],
                  appointmentType appointment[],
                  qnaType qna[],
                  int *pTotalUsers,
                  int *pTotalAppointments,
                  int *pTotalQNAs);
int
checkLogin(userType user[],
           int nTotalUsers,
           int *pIndex,
           int nMode);
int
checkAppointment(userType user[],
                 appointmentType appointment[],
                 int nTotalAppointments,
                 int nIndex);
int
validateYesorNo(Str6 strYesNo);
int
validateAlphabet(char *string);
int
validateContact(double dContact);
int
validateSex(Str10 strSex);
int
validateDate(Str10 strDate);
int
validateAppID(appointmentType appointment[],
              int nTotalAppointments,
              double dAppID);
int
validateTime(Str6 strTime);
void
inputString(char *strString,
            int nSize);
void
addUser(userType user[],
        int *pTotalUsers,
        int nMode);
int
editUser(userType user[],
         appointmentType appointment[],
         int nTotalUsers,
         int nTotalAppointments,
         int nIndex,
         int nOption);
int
deleteUser(userType user[],
           int *pTotalUsers,
           double dUserID);
int
addAppointment(appointmentType appointment[],
               userType user[],
               int *pTotalAppointments,
               int nIndex,
               int nMode);
int
editAppointment(appointmentType appointment[],
                int nTotalAppointments,
                int nIndex,
                int nOption);
int
deleteAppointment(appointmentType appointment[],
                  int *pTotalAppointments,
                  double dAppID);
int
addQNA(qnaType qna[],
       int *pTotalQNAs);
int
editQNA(qnaType qna[],
        int nIndex,
        int nOption);
int
deleteQNA(qnaType qna[],
          int *pTotalQNAs,
          int nIndex);
int
searchQNA(qnaType qna[],
          int nTotalQNAs,
          int *pIndex,
          Str80 strQuestion);
void
sortAllUsers(userType user[],
             int nTotalUsers);
void
sortAllAppointments(appointmentType appointment[],
                    int nTotalAppointments);
void
exportUsers(userType user[],
            int *pTotalUsers,
            int nMode);
void
exportAppointments(appointmentType appointment[],
                   int *pTotalAppointments,
                   int nMode);
void
exportQNAs(qnaType qna[],
           int *pTotalQNAs,
           int nMode);
int
importUser(userType user[],
           int *pTotalUsers);
int
importAppointment(appointmentType appointment[],
                  int *pTotalAppointments);
int
importQNA(qnaType qna[],
          int *pTotalQNAs);

int
main()
{
    userType user[100]; // initializes an array of user structure to a maximum of 100
    appointmentType appointment[100]; // initializes an array of appointment structure to a maximum of 100
    qnaType qna[100]; // intiliazes an array of qna structure to a maximum of 100
    int nTotalUsers = 1; // initializes number of total users to 1
    int nTotalAppointments = 0; //initialized number of total appointments to 0
    int nTotalQNAs = 18; // initializes number of total questions and answers to 18

    user[0].dUserID = 1001;
    strcpy(user[0].strPassword, "aDm!N");
    strcpy(user[0].strType, "Admin");

    // stores initial questions and answers for the chatbot
    strcpy(qna[0].strQuestion, "Is a vaccine mandatory?");
    strcpy(qna[0].strAnswer, "No, but highly recommended by the government.");

    strcpy(qna[1].strQuestion, "What are the possible side effects of vaccination?");
    strcpy(qna[1].strAnswer, "The possible side effects include pain, fever, fatigue and headache.");

    strcpy(qna[2].strQuestion, "Do I need to start over if I didn't get my 2nd dose within the recommended time?");
    strcpy(qna[2].strAnswer, "You do not have to restart.");

    strcpy(qna[3].strQuestion, "Am I required to get vaccinated for work?");
    strcpy(qna[3].strAnswer, "An employer may require that their workers be vaccinated.");

    strcpy(qna[4].strQuestion, "Do vaccines affect your menstrual cycle?");
    strcpy(qna[4].strAnswer, "Results show that people may observe small, temporary changes in menstruation.");

    strcpy(qna[5].strQuestion, "Are the vaccines for children the same ones that are given to adults?");
    strcpy(qna[5].strAnswer, "The vaccines have the same active ingredients.");

    strcpy(qna[6].strQuestion, "Should parents and caregivers wait for updated vaccines, if a child is low risk?");
    strcpy(qna[6].strAnswer, "They should get their child vaccinated as soon as vaccines are available. ");

    strcpy(qna[7].strQuestion, "Can children and teens get the virus from a vaccine?");
    strcpy(qna[7].strAnswer, "Vaccines that are currently available do not use the live virus.");

    strcpy(qna[8].strQuestion, "What are the ingredients in the vaccines?");
    strcpy(qna[8].strAnswer, "Vaccine ingredients vary by manufacturer. All vaccines are free from metals.");

    strcpy(qna[9].strQuestion, "Are the vaccines safe even though the vaccines were developed rapidly?");
    strcpy(qna[9].strAnswer, "All development steps were taken to ensure vaccine safety and effectiveness.");

    strcpy(qna[10].strQuestion, "If I am pregnant or planning to become pregnant, can I get a vaccine?");
    strcpy(qna[10].strAnswer, "Vaccination is recommended.");

    strcpy(qna[11].strQuestion, "Why should my children and teens get vaccinated against the virus?");
    strcpy(qna[11].strAnswer, "The virus can make children and teens sick and sometimes requires treatment.");

    strcpy(qna[12].strQuestion, "If I already had the virus and recovered, do I still need to get a vaccine?");
    strcpy(qna[12].strAnswer, "You should get a vaccine even if you already had the virus.");

    strcpy(qna[13].strQuestion, "Can I get vaccinated against the virus while I am currently sick with it?");
    strcpy(qna[13].strAnswer, "You should wait to be vaccinated until after you complete your isolation period.");

    strcpy(qna[14].strQuestion, "Do I need to wait after getting other vaccines before getting the vaccine?");
    strcpy(qna[14].strAnswer, "There is no waiting period between getting the vaccine and other vaccines.");

    strcpy(qna[15].strQuestion, "Why should I get vaccinated if I might get the viruss anyway?");
    strcpy(qna[15].strAnswer, "Vaccination lowers your risk of severe illness, hospitalization, and death.");
    
    strcpy(qna[16].strQuestion, "Do I need to wear a mask and avoid close contact with others if I am vaccinated?");
    strcpy(qna[16].strAnswer, "Generally you do not need to wear a mask in outdoor settings if vaccinated.");
    
    strcpy(qna[17].strQuestion, "Am I still considered fully vaccinated if I don't get a booster?");
    strcpy(qna[17].strAnswer, "Yes, you are fully vaccinated even if you haven't gotten your booster yet.");

    printf("\n\tWelcome to the Vaccination Registration with Chatbot App!\n");

    displayMainMenu(user, appointment, qna, &nTotalUsers, &nTotalAppointments, &nTotalQNAs); // displays the main menu
    return 0;
}

/* displayMainMenu displays the prompts from the main menu and asks which menu to display next
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
void
displayMainMenu(userType user[],
                appointmentType appointment[],
                qnaType qna[],
                int *pTotalUsers,
                int *pTotalAppointments,
                int *pTotalQNAs)
{
    int nOption;
    int nFound;
    int nIndex;
    printf("\n\t   MAIN MENU:\n\n");
    printf("\t1 - Vaccination Registration Menu\n");
    printf("\t2 - Data Management Menu\n");
    printf("\t3 - Exit\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");

    switch(nOption)
    {
        case 1:
            displayVacRegMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 2:
            nFound = checkLogin(user, *pTotalUsers, &nIndex, 1);
            if (nFound == 1)
            {
                displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            }
            break;
        case 3:
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayMainMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
    }
}

/* displayVacRegMenu displays the prompts from the vaccination registration menu and asks which menu to display next
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
void
displayVacRegMenu(userType user[],
                  appointmentType appointment[],
                  qnaType qna[],
                  int *pTotalUsers,
                  int *pTotalAppointments,
                  int *pTotalQNAs)
{
    int nOption;
    int nFound;
    int nIndex;
    Str6 strTemp;

    printf("\n\t   VACCINATION REGISTRATION MENU:\n\n");
    printf("\t1 - User Registration\n");
    printf("\t2 - Vaccination Appointment\n");
    printf("\t3 - Chatbot (FAQs)\n");
    printf("\t4 - Exit\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");

    switch(nOption)
    {
        case 1:
            displayUserRegMenu(user, pTotalUsers);
            displayVacRegMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;      
        case 2:
            nFound = checkLogin(user, *pTotalUsers, &nIndex, 0);
            if (nFound == 1)
            {
                displayVacAppointMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs, nIndex);
            }
            break;
        case 3:
            fgets(strTemp, sizeof(strTemp), stdin);
            displayChatbotFAQ(qna, *pTotalQNAs);
            displayVacRegMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 4:
            displayMainMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayVacRegMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
    }
}

/* displayUserRegMenu displays the prompts for registering new users
   @param user[] - array of structures containing all the users' information
   @param pTotalUsers - the address where the number of total users in the array are placed
*/
void
displayUserRegMenu(userType user[],
                   int *pTotalUsers)
{
    printf("\n\t   USER REGISTRATION:\n");
    addUser(user, pTotalUsers, 0);
    system("cls");
    printf("\n\tSucessfully registered!\n");
}

/* displayVacAppointMenu displays the prompts from the vaccine appointment menu and asks which menu to display next
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
   @param nIndex - index of the user that log-in to the menu
*/
void
displayVacAppointMenu(userType user[],
                      appointmentType appointment[],
                      qnaType qna[],
                      int *pTotalUsers,
                      int *pTotalAppointments,
                      int *pTotalQNAs,
                      int nIndex)
{
    int nOption;
    int nCheck;
    int nValid;

    printf("\n\t   VACCINATION APPOINTMENT:\n\n");
    printf("\t1 - Appointment Request\n");
    printf("\t2 - Manage Appointment\n");
    printf("\t3 - Exit\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");

    switch(nOption)
    {
        case 1:
            nCheck = checkAppointment(user, appointment, *pTotalAppointments, nIndex);
            if (nCheck != 0)
            {
                printf("\n\tAPPOINTMENT REQUEST:\n");
                nValid = addAppointment(appointment, user, pTotalAppointments, nIndex, nCheck);
                system("cls");
                printf("\n\tSucessfully requested!\n");
            }
            if (nValid != 1)
            {
                printf("\tCannot add more appointments!\n");
            }
            displayVacAppointMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs, nIndex);
            break;
        case 2:
            displayManageAppointMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs, nIndex);
            break;
        case 3:
            displayVacRegMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayVacAppointMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs, nIndex);
    }
}

/* displayManageAppointMenu display the prompts for managing appointments and asks which menu to display next
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
   @param nIndex - index of the user managing appointments
*/
void
displayManageAppointMenu(userType user[],
                         appointmentType appointment[],
                         qnaType qna[],
                         int *pTotalUsers,
                         int *pTotalAppointments,
                         int *pTotalQNAs,
                         int nIndex)
{
    int nOption;
    printf("\n\t   MANAGE APPOINTMENT:\n\n");
    printf("\t1 - Cancel Appointment\n");
    printf("\t2 - Reschedule Appointment\n");
    printf("\t3 - Change Vaccine and Location\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");
    switch(nOption)
    {
        case 1:
            displayCancelAppointMenu(user, appointment, pTotalAppointments, nIndex);
            displayVacAppointMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs, nIndex);
            break;
        case 2:
            displayReschedAppointMenu(user, appointment, *pTotalAppointments, nIndex);
            displayVacAppointMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs, nIndex);
            break;
        case 3:
            displayChangeAppointMenu(user, appointment, *pTotalAppointments, nIndex);
            displayVacAppointMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs, nIndex);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayManageAppointMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs, nIndex);
    }
}

/* displayCancelAppointMenu displays the prompts for canceling appointments and asks for user input
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param nIndex - index of the user that might cancel an appointment
*/
void
displayCancelAppointMenu(userType user[],
                         appointmentType appointment[],
                         int *pTotalAppointments,
                         int nIndex)
{
    int i;
    int nValid;
    int nFound = 0;
    int nAppIndex;
    Str6 strYesNo;
    for (i = 0; i < *pTotalAppointments; i++)
    {
        if (appointment[i].dUserID == user[nIndex].dUserID)
        {
            nFound++;
            nAppIndex = i;
        }
    }
    if (nFound != 0)
    {
        displayAppointment(appointment, nAppIndex);
        do
        {
            printf("\n\tDo you want to cancel this appointment? (Yes/No): ");
            scanf("%s", strYesNo);
            nValid = validateYesorNo(strYesNo);
            if (nValid == -1)
            {
                printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
            }
        } while (nValid == -1);
        system("cls");
        if (nValid == 1)
        {
            deleteAppointment(appointment, pTotalAppointments, appointment[nAppIndex].dAppID);
            if (nFound == 2)
            {
                printf("\n\tLatest appointment cancelled!\n");
            }
            else
            {
                printf("\n\tAppointment cancelled!\n");
            }
        }
    }
    else
    {
        printf("\n\tNo appointment to cancel!\n");
    }
}

/* displayReschedAppointMenu displays the prompts for rescheduling an appointment and asks for user input
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalAppointments - number of total appointments in the array
   @param nIndex - index of the user that might reschedule an appointment
*/
void
displayReschedAppointMenu(userType user[],
                          appointmentType appointment[],
                          int nTotalAppointments,
                          int nIndex)
{
    int i;
    int nValid;
    int nFound = 0;
    int nAppIndex;
    int nAppIndex2;
    double dAppID;
    Str6 strTemp;
    for (i = 0; i < nTotalAppointments; i++) // loop through all appointments to find appointments belonging to the current user
    {
        if (appointment[i].dUserID == user[nIndex].dUserID)

        {
            nFound++;
            if (nFound == 1)
            {
                nAppIndex = i; // store the index of the first appointment found
            }
            else
            {
                nAppIndex2 = i; // store the index of the second appointment found if it exists
            }
        }
    }
    if (nFound != 0) // check if appointments by the user are found
    {
        printf("\tRESCHEDULE APPOINTMENT:\n");
        if (nFound == 2) // check if two appointments by the user are found
        {
            do
            {
                displayAppointment(appointment, nAppIndex); // display both appointments
                displayAppointment(appointment, nAppIndex2);
                printf("\n\tEnter appID of appointment to reschedule: "); // prompt user to select one
                scanf("%lf", &dAppID);
                if (dAppID != appointment[nAppIndex].dAppID && dAppID != appointment[nAppIndex2].dAppID)
                {
                    printf("\n\tInvalid! Choose from the two appointments!");
                }
            } while (dAppID != appointment[nAppIndex].dAppID && dAppID != appointment[nAppIndex2].dAppID);
            if (dAppID == appointment[nAppIndex2].dAppID)  // check if the selected appID matches the second appointment, update the index to the second appointment
            {
                nAppIndex = nAppIndex2;
            }
            fgets(strTemp, sizeof(strTemp), stdin);
            nValid = editAppointment(appointment, nTotalAppointments, nAppIndex, 4);
            nValid = editAppointment(appointment, nTotalAppointments, nAppIndex, 5);
        }
        else // if only one appointment by the user is found, prompt user to enter new date and time for the appointment
        {
            fgets(strTemp, sizeof(strTemp), stdin);
            nValid = editAppointment(appointment, nTotalAppointments, nAppIndex, 4);
            nValid = editAppointment(appointment, nTotalAppointments, nAppIndex, 5);
        }
        if (nValid == 1) // check if the appointment update is successful and clear the screen
        {
            system("cls");
            printf("\n\tAppointment rescheduled!\n");
        }
    }
    else // check if no appointments by the user are found
    {
        printf("\n\tNo appointment to reschedule!\n");
    }
}

/* displayChangeAppointMenu displays the prompts for changing an appointment and asks for user input
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalAppointments - the number of total appointments in the array are placed
   @param nIndex - index of the user that might change their vaccine and location in the appointment
*/
void
displayChangeAppointMenu(userType user[],
                         appointmentType appointment[],
                         int nTotalAppointments,
                         int nIndex)
{
    int i;
    int nValid;
    int nFound = 0;
    int nAppIndex;
    int nAppIndex2;
    double dAppID;
    Str6 strTemp;
    for (i = 0; i < nTotalAppointments; i++)
    {
        if (appointment[i].dUserID == user[nIndex].dUserID)
        {
            nFound++;
            if (nFound == 1)
            {
                nAppIndex = i;
            }
            else
            {
                nAppIndex2 = i;
            }
        }
    }
    if (nFound != 0)
    {
        printf("\tCHANGE VACCINE AND LOCATION:\n\n");
        if (nFound == 2)
        {
            do
            {
                displayAppointment(appointment, nAppIndex);
                displayAppointment(appointment, nAppIndex2);
                printf("\n\tEnter appID of appointment to change: ");
                scanf("%lf", &dAppID);
                if (dAppID != appointment[nAppIndex].dAppID && dAppID != appointment[nAppIndex2].dAppID)
                {
                    printf("\n\tInvalid! Choose from the two appointments!");
                }
            } while (dAppID != appointment[nAppIndex].dAppID && dAppID != appointment[nAppIndex2].dAppID);
            if (dAppID == appointment[nAppIndex2].dAppID)
            {
                nAppIndex = nAppIndex2;
            }
            fgets(strTemp, sizeof(strTemp), stdin);
            nValid = editAppointment(appointment, nTotalAppointments, i, 2);
            nValid = editAppointment(appointment, nTotalAppointments, i, 3);
        }
        else
        {
            fgets(strTemp, sizeof(strTemp), stdin);
            displayAppointment(appointment, nAppIndex);
            nValid = editAppointment(appointment, nTotalAppointments, i, 2);
            nValid = editAppointment(appointment, nTotalAppointments, i, 3);
        }
        if (nValid == 1)
        {
            system("cls");
            printf("\n\tAppointment changed!\n");
        }
    }
    else
    {
        printf("\n\tNo appointment to change!\n");
    }
}

/* displayChatbotFAQ displays the chatbot and asks for questions from the user
   @param qna[] - array of structures containing all the questions and answers
   @param nTotalQNAs - number of total questions and answers in the array are placed
*/
void
displayChatbotFAQ(qnaType qna[],
                  int nTotalQNAs)
{
    int nFound;
    int nIndex = 0;
    Str80 strQuestion;
    printf("\n\tCHATBOT (FAQs):\n");
    printf("\tEnter Exit to exit.\n\n");
    printf("\tHi, this is VacciBot, how may I help you?\n\n");
    while (strcmp(strQuestion, "Exit") != 0 && strcmp(strQuestion, "exit") != 0)
    {
        
        printf("\t>> ");
        inputString(strQuestion, sizeof(strQuestion));
        nFound = searchQNA(qna, nTotalQNAs, &nIndex, strQuestion);
        printf("\tbot >> ");
        if (nFound == 1)
        {
            printf("%s\n\n", qna[nIndex].strAnswer);
        }
        else
        {   
            printf("Sorry, I don't know the answer. Please type another question.\n\n");
        }
    }
    system("cls");
}

/* displayDataManageMenu displays the prompts from the data managment menu asks which menu to display next
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
void
displayDataManageMenu(userType user[],
                      appointmentType appointment[],
                      qnaType qna[],
                      int *pTotalUsers,
                      int *pTotalAppointments,
                      int *pTotalQNAs)
{
    int nOption;
    printf("\n\t   DATA MANAGEMENT MENU:\n\n");
    printf("\t1 - User\n");
    printf("\t2 - Appointment\n");
    printf("\t3 - Chatbot\n");
    printf("\t4 - Export\n");
    printf("\t5 - Import\n");
    printf("\t6 - Exit\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");
    switch(nOption)
    {
        case 1:
            displayUserMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 2:
            displayAppointmentMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 3:
            displayChatbotMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 4:
            displayExportMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);           
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 5:
            displayImportMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 6:
            exportUsers(user, pTotalUsers, 0);
            exportAppointments(appointment, pTotalAppointments, 0);
            exportQNAs(qna, pTotalQNAs, 0);
            displayMainMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
    }
}

/* displayUserMenu displays the prompts from the user menu and asks which menu to display next
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
void
displayUserMenu(userType user[],
                appointmentType appointment[],
                qnaType qna[],
                int *pTotalUsers,
                int *pTotalAppointments,
                int *pTotalQNAs)
{
    int nOption;
    printf("\n\t   USER:\n\n");
    printf("\t1 - Add New User\n");
    printf("\t2 - View All Users\n");
    printf("\t3 - Edit User Details\n");
    printf("\t4 - Delete User\n");
    printf("\t5 - Exit\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");
    switch(nOption)
    {
        case 1:    
            displayAddNewUserMenu(user, pTotalUsers);
            displayUserMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 2:
            if (*pTotalUsers == 1)
            {
                printf("\n\tNo users to view!\n");
            }
            else
            {
                displayAllUsers(user, *pTotalUsers);
            }
            displayUserMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 3:
            displayEditUserMenu(user, appointment, *pTotalUsers, *pTotalAppointments);
            displayUserMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 4:
            displayDeleteUserMenu(user, pTotalUsers);
            displayUserMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 5:
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayUserMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
    }
}

/* displayAddNewUserMenu displays the prompts for adding new users
   @param user[] - array of structures containing all the users' information
   @param pTotalUsers - the address where the number of total users in the array are placed
*/
void
displayAddNewUserMenu(userType user[],
                      int *pTotalUsers)
{
    int nValid = 1;
    Str6 strYesNo;

    while (nValid != 0)
    {
        if (nValid == 1)
        {
            printf("\n\tADD NEW USER:");
            addUser(user, pTotalUsers, 1);
        }
        printf("\n\tDo you want to add another user? (Yes/No): ");
        scanf("%s", strYesNo);
        nValid = validateYesorNo(strYesNo);
        system("cls");
        if (nValid == -1)
        {
            printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
        }
    }
}

/* displayUser displays the information of all of the users
   @param user[] - array of structures containing all the users' information
   @param nTotalUsers - number of total users in the array
*/
void
displayAllUsers(userType user[],
                int nTotalUsers)
{
    int i;
    sortAllUsers(user, nTotalUsers);
    printf("\n\t __________________________________________________________________________________________________________________________________________________\n");
    printf("\t|                                                                       USERS                                                                      |");
    printf("\n\t|--------------------------------------------------------------------------------------------------------------------------------------------------|\n");
    for(i = 1; i < nTotalUsers; i++)
    {
        printf("\t| UserID: %-10.0lf                      ", user[i].dUserID);
        printf("| Type: %-5s", user[i].strType);
        printf("                     |                                  |                                   |\n");
        printf("\t| Password: %-10s ", user[i].strPassword);
        printf("                   |                                 |                                  |                                   |\n");
        printf("\t| Name: %-20s              ", user[i].strName);
        printf("| First Dose: %s          ", user[i].strDate1);
        printf("| Second Dose: %-10s          ", user[i].strDate2);
        printf("| Booster Dose: %-10s          |\n", user[i].strDate3);
        printf("\t| Address: %-30s ", user[i].strAddress);
        printf("| First Dose Vaccine: %-10s  ", user[i].strVaccine1);
        printf("| Second Dose Vaccine: %-10s  ", user[i].strVaccine2);
        printf("| Booster Dose Vaccine: %-10s  |\n", user[i].strVaccine3);
        printf("\t| Contact: %011.0lf                    ", user[i].dContact);
        printf("| First Dose Location: %-10s ", user[i].strLocation1);
        printf("| Second Dose Location: %-10s ", user[i].strLocation2);
        printf("| Booster Dose Location: %-10s |\n", user[i].strLocation3);
        printf("\t| Sex: %-6s", user[i].strSex);
        printf("                             |                                 |                                  |                                   |\n");
        printf("\t+-----------------------------------------+---------------------------------+----------------------------------+-----------------------------------+\n");
    }
}      

/* displayUser displays the information of a user
   @param user[] - array of structures containing all the users' information
   @param nIndex - index of the user
*/
void
displayUser(userType user[],
            int nIndex)
{
    printf("\n\t __________________________________________________________________________________________________________________________________________________\n");
    printf("\t| UserID: %-10.0lf                      ", user[nIndex].dUserID);
    printf("| Type: %-5s", user[nIndex].strType);
    printf("                     |                                  |                                   |\n");
    printf("\t| Password: %-10s ", user[nIndex].strPassword);
    printf("                   |                                 |                                  |                                   |\n");
    printf("\t| Name: %-20s              ", user[nIndex].strName);
    printf("| First Dose: %s          ", user[nIndex].strDate1);
    printf("| Second Dose: %-10s          ", user[nIndex].strDate2);
    printf("| Booster Dose: %-10s          |\n", user[nIndex].strDate3);
    printf("\t| Address: %-30s ", user[nIndex].strAddress);
    printf("| First Dose Vaccine: %-10s  ", user[nIndex].strVaccine1);
    printf("| Second Dose Vaccine: %-10s  ", user[nIndex].strVaccine2);
    printf("| Booster Dose Vaccine: %-10s  |\n", user[nIndex].strVaccine3);
    printf("\t| Contact: %011.0lf                    ", user[nIndex].dContact);
    printf("| First Dose Location: %-10s ", user[nIndex].strLocation1);
    printf("| Second Dose Location: %-10s ", user[nIndex].strLocation2);
    printf("| Booster Dose Location: %-10s |\n", user[nIndex].strLocation3);
    printf("\t| Sex: %-6s", user[nIndex].strSex);
    printf("                             |                                 |                                  |                                   |\n");
    printf("\t|-----------------------------------------+---------------------------------+----------------------------------+-----------------------------------|\n");
}

/* displayEditUserMenu displays the prompts for editing users
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalUsers - number of total users in the array
   @param nTotalAppointments - number of total appointments in the array
*/
void
displayEditUserMenu(userType user[],
                    appointmentType appointment[],
                    int nTotalUsers,
                    int nTotalAppointments)
{
    int i;
    int nOption;
    int nFound;
    int nValid = 1;
    double dUserID;
    Str6 strYesNo;

    if (nTotalUsers == 1)
    {
        printf("\n\tNo users to edit!\n");
    }
    else
    {
        while (nValid != 0)
        {
            if (nValid == 1)
            {
                displayAllUsers(user, nTotalUsers);
                nFound = 0;
                while (nFound == 0)
                {
                    printf("\n\tEnter UserID of user to edit: ");
                    scanf("%lf", &dUserID);
                    for (i = 1; i < nTotalUsers; i++)
                    {
                        if (user[i].dUserID == dUserID)
                        {
                            nFound = 1;
                            while (nValid != 0)
                            {
                                if (nValid == 1)
                                {
                                    do
                                    {
                                        system("cls");
                                        displayUser(user, i);
                                        printf("\n\t   User Details:\n");
                                        printf("\t 1 - UserID\n");
                                        printf("\t 2 - Password\n");
                                        printf("\t 3 - Name\n");
                                        printf("\t 4 - Address\n");
                                        printf("\t 5 - Contact\n");
                                        printf("\t 6 - Sex\n");
                                        printf("\t 7 - First Dose\n");
                                        printf("\t 8 - First Dose Vaccine\n");
                                        printf("\t 9 - First Dose Location\n");
                                        printf("\t10 - Second Dose\n");
                                        printf("\t11 - Second Dose Vaccine\n");
                                        printf("\t12 - Second Dose Location\n");
                                        printf("\t13 - Booster Dose\n");
                                        printf("\t14 - Booster Dose Vaccine\n");
                                        printf("\t15 - Booster Dose Location\n");
                                        printf("\t16 - Type\n");
                                        printf("\n\tEnter user detail to edit: ");
                                        scanf("%d", &nOption);
                                        nValid = editUser(user, appointment, nTotalUsers, nTotalAppointments, i, nOption);
                                    } while (nValid != 1);
                                }
                                printf("\n\tDo you want to edit another detail? (Yes/No): ");
                                scanf("%s", strYesNo);
                                nValid = validateYesorNo(strYesNo);
                                if (nValid == -1)
                                {
                                    printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
                                }
                            }
                            system("cls");
                            i = nTotalUsers;
                        }
                    }
                    if (nFound == 0)
                    {   
                        printf("\n\tInvalid! Enter a user in the records!\n");
                    }
                }
            }
            printf("\n\tDo you want to edit another user's details? (Yes/No): ");
            scanf("%s", strYesNo);
            nValid = validateYesorNo(strYesNo);
            system("cls");
            if (nValid == -1)
            {
                printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
            }
        }
    }
}

/* displayDeleteUserMenu displays the prompts for deleting users
   @param user[] - array of structures containing all the users' information
   @param pTotalUsers - the address where the number of total users in the array are placed
*/
void
displayDeleteUserMenu(userType user[],
                      int *pTotalUsers)
{
    int nFound;
    int nValid = 1;
    double dUserID;
    Str6 strYesNo;
    if (*pTotalUsers == 1)
    {
        printf("\n\tNo users to delete!\n");
    }
    else
    {
        while (nValid != 0)
        {
            if(nValid == 1)
            {
                do
                {
                    displayAllUsers(user, *pTotalUsers);
                    printf("\n\tEnter UserID of user to delete: ");
                    scanf("%lf", &dUserID);
                    nFound = deleteUser(user, pTotalUsers, dUserID);
                    if (nFound == 0)
                    {
                        printf("\n\tInvalid! Enter a user in the records!\n");
                    }
                } while (nFound == 0);
            }
            printf("\n\tDo you want to delete another user? (Yes/No): ");
            scanf("%s", strYesNo);
            nValid = validateYesorNo(strYesNo);
            system("cls");
            if (nValid == -1)
            {
                printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
            }
        }
    }
}

/* displayAppointmentMenu displays the prompts from the appointment menu and asks which menu to display next
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
void
displayAppointmentMenu(userType user[],
                       appointmentType appointment[],
                       qnaType qna[],
                       int *pTotalUsers,
                       int *pTotalAppointments,
                       int *pTotalQNAs)
{
    int nOption;
    printf("\n\t   APPOINTMENT:\n\n");
    printf("\t1 - Add New Appointment\n");
    printf("\t2 - View All Appointments\n");
    printf("\t3 - Edit Appointment\n");
    printf("\t4 - Delete Appointment\n");
    printf("\t5 - Exit\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");
    switch(nOption)
    {
        case 1:
            displayAddNewAppointMenu(user, appointment, *pTotalUsers, pTotalAppointments);
            displayAppointmentMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 2:
            if (*pTotalAppointments == 0)
            {
                printf("\n\tNo appointments to view!\n");
            }
            else
            {
                displayAllAppointments(appointment, *pTotalAppointments);
            }
            displayAppointmentMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 3:
            displayEditAppointMenu(appointment, *pTotalAppointments);
            displayAppointmentMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 4:
            displayDeleteAppointMenu(appointment, pTotalAppointments);
            displayAppointmentMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 5:
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayAppointmentMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
    }
}

/* displayAllAppointments displays the information of all of the appointments
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalAppointments - number of total appointments in the array
*/
void
displayAllAppointments(appointmentType appointment[],
                       int nTotalAppointments)
{
    sortAllAppointments(appointment, nTotalAppointments);
    int i;
    printf("\n\t _________________________________________________________________________________________________________\n");
    printf("\t|                                              APPOINTMENTS                                               |\n");
    printf("\t|---------------------------------------------------------------------------------------------------------|\n");
    printf("\t|    AppID   ");
    printf("|   UserID   ");
    printf("|         Name         ");
    printf("|  Location  ");
    printf("|  Vaccine   ");
    printf("|    Date    ");
    printf("| Time  ");
    printf("|  Dose   |\n");
    for(i = 0; i < nTotalAppointments; i++)
    {
        printf("\t|------------+------------+----------------------+------------+------------+------------+-------+---------|\n");
        printf("\t| %-10.0lf ", appointment[i].dAppID);
        printf("| %-10.0lf ", appointment[i].dUserID);
        printf("| %-20s ", appointment[i].strName);
        printf("| %-10s ", appointment[i].strLocation);
        printf("| %-10s ", appointment[i].strVaccine);
        printf("| %s ", appointment[i].strDate);
        printf("| %s ", appointment[i].strTime);
        printf("| %-7s |\n", appointment[i].strDose);
    }
    printf("\t|---------------------------------------------------------------------------------------------------------|\n");
}   

/* displayAppointment displays the information of an appointment
   @param appointment[] - array of structures containing all the appointments' information
   @param nIndex - index of the appointment
*/
void
displayAppointment(appointmentType appointment[],
                   int nIndex)
{
    printf("\n\t ____________________________________________________________________________________________\n");
    printf("\t|    AppID   ");
    printf("|         Name         ");
    printf("|  Location  ");
    printf("|  Vaccine   ");
    printf("|    Date    ");
    printf("| Time  ");
    printf("|  Dose   |\n");
    printf("\t|------------+----------------------+------------+------------+------------+-------+---------|\n");
    printf("\t| %-10.0lf ", appointment[nIndex].dAppID);
    printf("| %-20s ", appointment[nIndex].strName);
    printf("| %-10s ", appointment[nIndex].strLocation);
    printf("| %-10s ", appointment[nIndex].strVaccine);
    printf("| %s ", appointment[nIndex].strDate);
    printf("| %s ", appointment[nIndex].strTime);
    printf("| %-7s |\n", appointment[nIndex].strDose);
    printf("\t|--------------------------------------------------------------------------------------------|\n");
}

/* displayAddNewAppointMenu displays prompts for adding new appointments
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalUsers - number of total users in the array
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
*/
void
displayAddNewAppointMenu(userType user[],
                         appointmentType appointment[],
                         int nTotalUsers,
                         int *pTotalAppointments)
{
    int nFound;
    int nCheck;
    int nValid = 1;
    int i;
    double dUserID;
    Str6 strYesNo;
    nValid = 1;
    if (nTotalUsers == 1)
    {
        printf("\n\tNo users to add an appointment to!\n");
    }
    else
    {
        while (nValid !=0)
        {
            if(nValid == 1)
            {
                displayAllUsers(user, nTotalUsers);
                nFound = 0;
                while (nFound == 0)
                {
                    printf("\n\tEnter UserID of user to add an appointment: ");
                    scanf("%lf", &dUserID);
                    for (i = 1; i < nTotalUsers; i++)
                    {
                        if (user[i].dUserID == dUserID)
                        {
                            nFound = 1;            
                            nCheck = checkAppointment(user, appointment, *pTotalAppointments, i);
                            if (nCheck != 0)
                            {
                                system("cls");
                                printf("\n\tADD NEW APPOINTMENT:\n");
                                nValid = addAppointment(appointment, user, pTotalAppointments, i, nCheck);
                            }
                            if (nValid != 1)
                            {
                                printf("Cannot add more appointments!");
                            }
                            i = nTotalUsers;
                        }
                    }
                    if (nFound == 0)
                    {
                        printf("\n\tInvalid! Enter a user in the records!\n");
                    }
                }
            }
            printf("\n\tDo you want to add another appointment? (Yes/No): ");
            scanf("%s", strYesNo);
            nValid = validateYesorNo(strYesNo);
            system("cls");
            if (nValid == -1)
            {
                printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
            }
        }
        system("cls"); 
    }
}

/* displayEditAppointMenu displays prompts for editing appointments
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalAppointments - number of total appointments in the array
*/
void
displayEditAppointMenu(appointmentType appointment[],
                       int nTotalAppointments)
{
    int nOption;
    int nFound;
    int nValid = 1;
    int i;
    double dAppID;
    Str6 strYesNo;
    Str6 strTemp;

    if (nTotalAppointments == 0)
    {
        printf("\n\tNo appointments to edit!\n");
    }
    else
    {
        while (nValid != 0)
        {
            if(nValid == 1)
            {
                displayAllAppointments(appointment, nTotalAppointments);
                nFound = 0;
                while (nFound == 0)
                {
                    printf("\n\tEnter appID of appointment to edit: ");
                    scanf("%lf", &dAppID);
                    for (i = 0; i < nTotalAppointments; i++)
                    {
                        if (appointment[i].dAppID == dAppID)
                        {
                            nFound = 1;
                            while (nValid != 0)
                            {
                                if (nValid == 1)
                                {
                                    do
                                    {
                                        displayAppointment(appointment, i);
                                        printf("\n\t   Appointment Details:\n");
                                        printf("\t1 - AppID\n");
                                        printf("\t2 - Name\n");
                                        printf("\t3 - Location\n");
                                        printf("\t4 - Vaccine\n");
                                        printf("\t5 - Date\n");
                                        printf("\t6 - Time\n");
                                        printf("\n\tEnter appointment detail to edit: ");
                                        scanf("%d", &nOption);
                                        if (nOption != 1)
                                        {
                                            fgets(strTemp, sizeof(strTemp), stdin);
                                        }
                                        nValid = editAppointment(appointment, nTotalAppointments, i, nOption);
                                    } while (nValid != 1);
                                }
                                printf("\n\tDo you want to edit another detail? (Yes/No): ");
                                scanf("%s", strYesNo);
                                nValid = validateYesorNo(strYesNo);
                                if(nValid == -1)
                                {
                                    printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
                                }
                            }
                            system("cls");                               
                            i = nTotalAppointments;
                        }
                    }
                    if (nFound == 0)
                    {
                        printf("\n\tInvalid! Enter an appointment in the records!\n");
                    }
                }
            }
            printf("\n\tDo you want to edit another appointment's details? (Yes/No): ");
            scanf("%s", strYesNo);
            nValid = validateYesorNo(strYesNo);
            if (nValid == -1)
            {
                printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
            }
        }
    }
}

/* displayDeleteAppointMenu displays the delete appointment menu and asks which appointment to delete
   @param appointment[] - array of structures containing all the appointments' information
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
*/
void
displayDeleteAppointMenu(appointmentType appointment[],
                         int *pTotalAppointments)
{
    int nFound;
    int nValid = 1;
    double dAppID;
    Str6 strYesNo;
    if (*pTotalAppointments == 0)
    {
        printf("\n\tNo appointments to delete!\n");
    }
    else
    {
        while (nValid != 0)
        {
            if (nValid == 1)
            {
                displayAllAppointments(appointment, *pTotalAppointments);
                do
                {
                    printf("\n\tEnter appID of appointment to delete: ");
                    scanf("%lf", &dAppID);
                    nFound = deleteAppointment(appointment, pTotalAppointments, dAppID);
                    if (nFound == 0)
                    {
                        printf("\n\tInvalid! Enter an appointment in the records!\n");
                    }
                } while (nFound == 0);
            }
            printf("\n\tDo you want to delete another appointment? (Yes/No): ");
            scanf("%s", strYesNo);
            nValid = validateYesorNo(strYesNo);
            system("cls");
            if (nValid == -1)
            {
                printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
            }
        }
    }
}

/* displayChatbotMenu displays the prompts from chatbot menu and asks which menu to display next
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
void
displayChatbotMenu(userType user[],
                   appointmentType appointment[],
                   qnaType qna[],
                   int *pTotalUsers,
                   int *pTotalAppointments,
                   int *pTotalQNAs)
{
    int nOption;
    printf("\n\t   CHATBOT:\n");
    printf("\t1 - Add New Question and Answer\n");
    printf("\t2 - View All Questions and Answers\n");
    printf("\t3 - Edit Questions and Answers\n");
    printf("\t4 - Delete Questions and Answers\n");
    printf("\t5 - Exit\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");
    switch(nOption)
    {
        case 1:
            displayAddQNAMenu(qna, pTotalQNAs);
            displayChatbotMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 2:
            displayAllQNAs(qna, *pTotalQNAs);
            displayChatbotMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 3:
            displayEditQNAMenu(qna, *pTotalQNAs);
            displayChatbotMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 4:
            displayDeleteQNAMenu(qna, pTotalQNAs);
            displayChatbotMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 5:
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayChatbotMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
    }
}

/* displayAddNewQNAMenu display prompts for adding new questions and answers
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
void
displayAddQNAMenu(qnaType qna[],
                  int *pTotalQNAs)
{
    int nValid = 1;
    Str6 strYesNo;
    while (nValid != 0)
    {
        if(nValid == 1)
        {
            Str6 strTemp;
            fgets(strTemp, sizeof(strTemp), stdin);
            printf("\n\tADD NEW QUESTION AND ANSWER:");
            nValid = addQNA(qna, pTotalQNAs);
            if (nValid != 1)
            {
                printf("\n\tSimilar question already in the program!\n");
            } 
        }
        printf("\n\tDo you want to add another question and answer? (Yes/No): ");
        scanf("%s", strYesNo);
        nValid = validateYesorNo(strYesNo);
        if (nValid == -1)
        {
            printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
        }
        system("cls");
    }
}

/* displayAllQNAs displays all the questions and answers
   @param qna[] - array of structures containing all the questions and answers
   @param nTotalQNAs - number of total questions and answers in the array
*/
void
displayAllQNAs(qnaType qna[],
               int nTotalQNAs)
{
    int i;
    printf("\n\t   QUESTIONS AND ANSWERS:");
    for (i = 0; i < nTotalQNAs; i++)
    {
        printf("\n\t%3d. Question: %s", i+1, qna[i].strQuestion);
        printf("\n\t     Answer: %s\n", qna[i].strAnswer);
    }
}

/* displayEditQNAMenu displays the prompts for editing questions and answers
   @param qna[] - array of structures containing all the questions and answers
   @param nTotalQNAs - number of total questions and answers in the array
*/
void
displayEditQNAMenu(qnaType qna[],
                   int nTotalQNAs)
{
    int nOption;
    int nNumber;
    int nFound;
    int nValid = 1;
    Str6 strYesNo;
    while (nValid != 0)
    {
        if(nValid == 1)
        {
            displayAllQNAs(qna, nTotalQNAs);
            nFound = 0;
            while (nFound == 0)
            {
                printf("\n\tEnter number of question and answer to edit: ");
                scanf("%d", &nNumber);
                if (nNumber < 0 || nNumber > nTotalQNAs + 1)
                {
                    printf("\n\tInvalid! Enter a valid number of question and answer!\n");
                }
                else
                {
                    nFound = 1;
                    do
                    {
                        printf("\n\t   QNA Details:\n");
                        printf("\t1 - Question\n");
                        printf("\t2 - Answer\n\n");
                        printf("Enter QNA detail to edit: ");
                        scanf("%d", &nOption);
                        nValid = editQNA(qna, nNumber - 1, nOption);
                    } while (nValid != 1);
                }
            }
        }
        printf("\n\tDo you want to edit another question and answer? (Yes/No): ");
        scanf("%s", strYesNo);
        nValid = validateYesorNo(strYesNo);
        system("cls");
        if (nValid == -1)
        {
            printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
        }
    }
    system("cls");
}

/* displayDeleteQNAMenu displays the prompts for deleting questions and answers
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalQNAs - the address where the number of total questions and answers in the array
*/
void
displayDeleteQNAMenu(qnaType qna[],
                     int *pTotalQNAs)
{
    int nNumber;
    int nFound;
    int nValid = 1;
    Str6 strYesNo;
    while (nValid != 0)
    {
        if(nValid == 1)
        {
            displayAllQNAs(qna, *pTotalQNAs);
            do
            {
                nFound = 0;
                printf("\n\tEnter number of question and answer to delete: ");
                scanf("%d", &nNumber);
                nFound = deleteQNA(qna, pTotalQNAs, nNumber - 1);
                if (nFound == 0)
                {
                    printf("\n\tInvalid! Enter a valid number of question and answer!\n");
                }
            } while (nFound == 0);
        }
        printf("\n\tDo you want to delete another question and answer? (Yes/No): ");
        scanf("%s", strYesNo);
        nValid = validateYesorNo(strYesNo);
        system("cls");
        if (nValid == -1)
        {
            printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
        }
    }
    system("cls");
}

/* displayExportMenu displays the prompts for exporting data and asks which data to export
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
void
displayExportMenu(userType user[],
                  appointmentType appointment[],
                  qnaType qna[],
                  int *pTotalUsers,
                  int *pTotalAppointments,
                  int *pTotalQNAs)
{
    int nOption;
    printf("\n\t   EXPORT:\n\n");
    printf("\t1 - Export Users\n");
    printf("\t2 - Export Appointments\n");
    printf("\t3 - Export Questions and Answers\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");

    switch(nOption)
    {
        case 1:
            exportUsers(user, pTotalUsers, 1);
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 2:
            exportAppointments(appointment, pTotalAppointments, 1);
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 3:
            exportQNAs(qna, pTotalQNAs, 1);
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayImportMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
    }
}

/* displayImportMenu displays the prompts for importing data and asks which data to import
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
void
displayImportMenu(userType user[],
                  appointmentType appointment[],
                  qnaType qna[],
                  int *pTotalUsers,
                  int *pTotalAppointments,
                  int *pTotalQNAs)
{
    int nOption;
    int nFound;
    printf("\n\t   IMPORT:\n\n");
    printf("\t1 - Import Users\n");
    printf("\t2 - Import Appointments\n");
    printf("\t3 - Import Questions and Answers\n\n");
    printf("\tEnter selection: ");
    scanf("%d", &nOption);
    system("cls");

    switch(nOption)
    {
        case 1:
            nFound = importUser(user, pTotalUsers);
            if (nFound != 1)
            {
                fprintf(stderr, "\n\tFile not found or empty!\n");
            }
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 2:
            nFound = importAppointment(appointment, pTotalAppointments);
            if (nFound != 1)
            {
                fprintf(stderr, "\n\tFile not found or empty!\n");
            }
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        case 3:
            nFound = importQNA(qna, pTotalQNAs);
            if (nFound != 1)
            {
                fprintf(stderr, "\n\tFile not found or empty!\n");
            }
            displayDataManageMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            displayImportMenu(user, appointment, qna, pTotalUsers, pTotalAppointments, pTotalQNAs);
    }
}

/* checkLogin asks the user to login with their existing userID and password
   @param user[] - array of structures containing all the users' information
   @param nTotalUsers - number of total users in the array
   @param pIndex - the address where the index of an existing userID is placed
   @param nMode - number that determines whether an account should be an admin
   @return 1 if the userID and password entered matches an exisiting userID and password and returns 0 otherwise
   Pre-condition: nMode should be 1 which means that it needs to be an admin or 0 if not needed
*/
int
checkLogin(userType user[],
           int nTotalUsers,
           int *pIndex,
           int nMode)
{
    char cChar;
    int i;
    int j;
    int k;
    int nAdmin = 1;
    int nRet = 0;;
    double dUserID;
    Str10 strPassword;
    // loop gives 3 attempts for the user to login with their existing userID and password
    for (i = 0; i < 3; i++) 
    {
        printf("\n\t   LOGIN:\n\n");
        printf("\tUserID: ");
        scanf("%lf", &dUserID);
        printf("\tPassword: ");
        for (j = 0; j < 10; j++)
        {
            cChar = getch(); // gets a character from the user but does not show the character
            if (cChar != 13) 
            {
                strPassword[j] = cChar;
                printf("*"); // hides the password
            }
            else
            {
                strPassword[j] = '\0';
                j = 10;
            }
        }
        // loop checks if the user input matches an existing userID and password
        for (k = 0; k < nTotalUsers; k++)
        {
            if (user[k].dUserID == dUserID && strcmp(user[k].strPassword, strPassword) == 0)
            {
                if (nMode == 1)
                {
                    if (strcmp(user[k].strType, "Admin") == 0)
                    {
                        *pIndex = k; // pass to index
                        nRet = 1; // returns 1
                        i = 3; //stops the loop
                    }
                    else
                    {
                        nAdmin = 0;
                    }
                }
                else
                {
                    *pIndex = k;
                    nRet = 1;
                    i = 3;
                }

            }
        }
        system("cls"); // clears the screen
        if (i < 2) // if the userID and password does not match any user
        {
            *pIndex = -1;
            if (nMode == 1 && nAdmin == 0)
            {
                printf("\n\tNot an admin!\n");
            }
            else
            {
                printf("\n\tUserID or password incorrect or not found!\n");
            }
            if (i == 0) 
            {
                printf("\t2 attempts left!\n");
            }
            else if (i == 1)
            {
                printf("\t1 attempt left!\n");
            }
        }
    }
    return nRet;
}

/* checkAppointment checks if a user needs an appointment and which dose the user needs for an appointment
   @param user[] - array of structures containing all the users' information
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalAppointments - number of total appointments in the array
   @param nIndex - index of the user adding an appointment
   @returns 1 if the appointment is for a second dose, returns 2 if for a booster, and returns 0 if no more appointments
   Pre-condition: nIndex should be valid
*/
int
checkAppointment(userType user[],
                 appointmentType appointment[],
                 int nTotalAppointments,
                 int nIndex)
{
    int i; 
    int nRet = 1; // initialized to 1
    if (strcmp(user[nIndex].strDate2, "") == 0)
    {
        for (i = 0; i < nTotalAppointments; i++)
        {
            if (appointment[i].dUserID == user[nIndex].dUserID)
            {
                if (strcmp(appointment[i].strDose, "Second") == 0) // checks if the user already has an appointment for a second dose
                {
                    nRet = 2; // appointment is assigned to a booster dose
                    for (i = 0; i < nTotalAppointments; i++)
                    {
                        if (appointment[i].dUserID == user[nIndex].dUserID)
                        {
                            if (strcmp(appointment[i].strDose, "Booster") == 0) // checks if the user already has an appointment for a booster dose
                            {
                                nRet = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    else if (strcmp(user[nIndex].strDate3, "") == 0) // checks if the user already has a booster dose
    {
        nRet = 2;
        for (i = 0; i < nTotalAppointments; i++)
        {
            if (appointment[i].dUserID == user[nIndex].dUserID)
            {
                if (strcmp(appointment[i].strDose, "Booster") == 0) // checks if the user already has an appointment for a booster dose
                {
                    nRet = 0;
                }
            }
        }
    }
    else
    {
        nRet = 0;
    }
    return nRet;
}

/* validateYesorNo checks if the user entered a yes or a no
   @param strYesNo - string containing yes or no
   @returns 1 if the input is yes, returns 0 if the input is no, and returns -1 if the input is invalid
   Pre-condition: string has less or equal to the maximum characters it can have
*/
int
validateYesorNo(Str6 strYesNo)
{
    int nRet = -1;
    if (strcmp(strYesNo, "Yes") == 0 || strcmp(strYesNo, "yes") == 0)
    {
        nRet = 1;
    }
    else if(strcmp(strYesNo, "No") == 0 || strcmp(strYesNo, "no") == 0)
    {
        nRet = 0;
    }   
    return nRet;
}

/* validateUserID checks if the userID input is valid and does not exist
   @param user[] - array of structures containing all the users' information
   @param nTotalUsers - number of total users in the array are placed
   @param dUserID - number containing the userID
   @returns 1 if the input is a new userID, returns 0 if the userID is already taken, and returns -1 if the input is invalid
   Pre-condition: dUserID is only integers
*/
int
validateUserID(userType user[],
               int nTotalUsers,
               double dUserID)
{
    int i;
    int nRet = -1;
    if (user[nTotalUsers].dUserID > 0 || user[nTotalUsers].dUserID < 9999999999)
    {
        nRet = 1;
        for (i = 0; i < nTotalUsers; i++)
        {
            if (user[nTotalUsers].dUserID == user[i].dUserID)
            {
                nRet = 0;
                i = nTotalUsers;
            }
        }
    }
    return nRet;
}

/* validateAppID checks if the appID input is valid and does not exist
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalAppointments - number of total appointments in the array are placed
   @param dAppID - number containing the appID
   @returns 1 if the input is a new appID, returns 0 if the appID is already taken, and returns -1 if the input is invalid
   Pre-condition: dAppID is only integers
*/
int
validateAppID(appointmentType appointment[],
              int nTotalAppointments,
              double dAppID)
{
    int i;
    int nRet = -1;
    if (appointment[nTotalAppointments].dUserID > 0 || appointment[nTotalAppointments].dUserID < 9999999999)
    {
        nRet = 1;
        for (i = 0; i < nTotalAppointments; i++)
        {
            if (appointment[nTotalAppointments].dAppID == appointment[i].dAppID)
            {
                nRet = 0;
                i = nTotalAppointments;
            }
        }
    }
    return nRet;
}

/* validateAlphabet checks if the input has letters
   @param strString - string containing the input
   @returns 1 if the input has no letters and returns 0 otherwise
   Pre-condition: strString has less or equal to the maximum characters it can have
*/
int
validateAlphabet(char *strString)
{
    int i;
    int nRet = 1;
    for (i = 0; i < strlen(strString); i++)
    {
        if (isalpha(strString[i]) == 0 && strString[i] != ' ')
        {
            nRet = 0;
            i = strlen(strString);
        }
    }
    return nRet;
}

/* validateContact checks if the contact number input is valid
   @param dContact - number containing the contact number
   @returns 1 if the contact number is valid and returns 0 otherwise
   Pre-condition: dContact is only integers
*/
int
validateContact(double dContact)
{
    int nRet = 0;
    if (dContact > 8999999999 && dContact <= 9999999999)
    {
        nRet = 1;
    }
    return nRet;
}

/* validateSex checks if the sex input is valid
   @param strSex - string containing the sex
   @returns 1 if the user input is valid and returns 0 if the user input is invalid
   Pre-condition: strSex has less or equal to the maximum characters it can have
*/
int
validateSex(Str10 strSex)
{
    int nRet = 0;
    if(strcmp(strSex, "Male") == 0 || strcmp(strSex, "Female") == 0 ||
       strcmp(strSex, "male") == 0 || strcmp(strSex,"female") == 0)
    {
        nRet = 1;
        if (strcmp(strSex, "male") == 0)
        {
            strcpy(strSex, "Male");
        }
        else if (strcmp(strSex, "female") == 0)
        {
            strcpy(strSex, "Female");
        }
    } 
    return nRet;
}

/* validateDate checks if the date input is valid
   @param strDate - string containing the date
   @returns 1 if the date is valid and returns 0 otherwise
   Pre-condition: strDate has less or equal to the maximum characters it can have
*/
int
validateDate(Str10 strDate)
{   
    int nRet = 0;
    if (strDate[4] == '-' && strDate[7] == '-' && strDate[10] == '\0')
    {
        if (strDate[0] == '2' && strDate[1] == '0' && strDate[2] == '2' && strDate[3] >= '0' && strDate[3] <= '9')
        {
            if ((strDate[5] == '0' && (strDate[6] == '1' || strDate[6] == '3' || strDate[6] == '5' || strDate[6] == '7' || strDate[6] == '8')) ||
                    (strDate[5] == '1' && (strDate[6] == '0' || strDate[6] == '2')))
            {
                if ((strDate[8] == '0' && strDate[9] >= '1' && strDate[9] <= '9') ||
                    (strDate[8] >= '1' && strDate[8] <= '3' && strDate[9] >= '0' && strDate[9] <= '9') ||
                    (strDate[8] == '3' && strDate[9] >= '0' && strDate[9] <= '1'))
                {
                    nRet = 1;
                }
            }
            else if ((strDate[5] == '0' && (strDate[6] == '4' || strDate[6] == '6' || strDate[6] == '9')) ||
                    (strDate[5] == '1' && strDate[6] == '1'))
            {
                if ((strDate[8] == '0' && strDate[9] >= '1' && strDate[9] <= '9') ||
                    (strDate[8] >= '1' && strDate[8] <= '3' && strDate[9] >= '0' && strDate[9] <= '9') ||
                    (strDate[8] == '3' && strDate[9] == '0'))
                {
                    nRet = 1;
                }
            }
            else if (strDate[5] == '0' && strDate[6] == '2')
            {
                if ((strDate[8] == '0' && strDate[9] >= '1' && strDate[9] <= '9') ||
                    (strDate[8] == '1' && strDate[9] >= '0' && strDate[9] <= '9') || 
                    (strDate[8] == '2' && strDate[9] >= '0' && strDate[9] <= '8'))
                {
                    nRet = 1;
                }
            }
        }
    }
    return nRet;
}

/* validateTime checks if the time input is valid 
   @param strTime - string containing the time
   @returns 1 if the time is valid and returns 0 otherwise
   Pre-condition: strTime has less or equal to the maximum characters it can have
*/
int
validateTime(Str6 strTime)
{   
    int nRet = 0;
    if (strTime[2] == ':' && strTime[5] == '\0')
    {
        if ((strTime[0] >= '0' && strTime[0] <= '1' && isdigit(strTime[1]) != 0) ||
            (strTime[0] == '2' && strTime[1] >= '0' && strTime[1] <= '3'))
        {
            if (strTime[3] >= '0' && strTime[3] <= '5')
            {
                if (isdigit(strTime[4]) != 0)
                {
                    nRet = 1;
                }
            }
        }
    }
    return nRet;
}

/* inputString asks the user to input a string and removes the trailing newline
   @param strString - the address where the string is placed
   @param nSize - size of the string
   Pre-condition: strString has less or equal to the maximum characters it can have
*/
void
inputString(char *strString,
            int nSize)
{
    Str6 strTemp;

    fgets(strString, nSize, stdin);

    if (strlen(strString) == nSize - 1 && strString[strlen(strString) - 1] != '\n')
    {
        fgets(strTemp, sizeof(strTemp), stdin);
    }
    else
    {
        strString[strlen(strString) - 1] = '\0';
    }
}

/* addUser adds a new user to the array
   @param user[] - array of structures containing all the users' information
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param nMode - number that determines whether to ask for the type
*/
void
addUser(userType user[],
        int *pTotalUsers,
        int nMode)
{
    int nValid;
    Str6 strYesNo;
    Str6 strYesNo2;
    Str6 strYesNo3;
    Str6 strTemp;

    do
    {
        printf("\n\tUserID: ");
        scanf("%lf", &user[*pTotalUsers].dUserID);
        nValid = validateUserID(user, *pTotalUsers, user[*pTotalUsers].dUserID);
        if (nValid == 0)
        {
            printf("\n\tInvalid! Enter a valid UserID!\n");
        }
        else if (nValid == -1)
        {
            printf("\n\tUserID already used! Enter another UserID!\n");
        }
    } while (nValid != 1);
    fgets(strTemp, sizeof(strTemp), stdin); // avoid passing newline to the next string input

    printf("\tPassword (Max: 10 characters): ");
    inputString(user[*pTotalUsers].strPassword, sizeof(user[*pTotalUsers].strPassword)); // asks string input and removes the trailing newline

    if (nMode == 1)
    {
        do
        {
            printf("\tAdmin (Yes/No): ");
            scanf("%s", strYesNo);
            nValid = validateYesorNo(strYesNo);
            if (nValid == -1)
            {
                printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n\n");
            }
        } while (nValid == -1);
        fgets(strTemp, sizeof(strTemp), stdin);
        if (nValid == 1)
        {
            strcpy(user[*pTotalUsers].strType, "Admin");
        }
        else
        {
            strcpy(user[*pTotalUsers].strType, "User");
        }
    }
    else
    {
        strcpy(user[*pTotalUsers].strType, "User");
    }

    do
    {
        printf("\tName (Max: 20 characters): ");
        inputString(user[*pTotalUsers].strName, sizeof(user[*pTotalUsers].strName));
        nValid = validateAlphabet(user[*pTotalUsers].strName);
        if (nValid != 1)
        {
            printf("\n\tInvalid! Only use letters!\n\n");
        }
    } while (nValid != 1);
    
    printf("\tAddress (Max: 30 characters): ");
    inputString(user[*pTotalUsers].strAddress, sizeof(user[*pTotalUsers].strAddress));

    do
    {
        printf("\tContact: ");
        scanf("%lf", &user[*pTotalUsers].dContact);
        nValid = validateContact(user[*pTotalUsers].dContact);
        if (nValid != 1)
        {
            printf("\n\tInvalid! Enter a valid contact number!\n\n");
        }
    } while (nValid != 1);
    fgets(strTemp, sizeof(strTemp), stdin);
    
    do
    {
        printf("\tSex (Format: Male/Female): ");
        inputString(user[*pTotalUsers].strSex, sizeof(user[*pTotalUsers].strSex));
        nValid = validateSex(user[*pTotalUsers].strSex);
        if (nValid != 1)
        {
            printf("\n\tInvalid! Enter \"Male\" or \"Female\" only!\n\n");
        }
    } while (nValid != 1);

    do
    {   
        printf("\tFirst Dose (Format: YYYY-MM-DD): ");
        inputString(user[*pTotalUsers].strDate1, sizeof(user[*pTotalUsers].strDate1));
        nValid = validateDate(user[*pTotalUsers].strDate1);
        if (nValid != 1)
        {
            printf("\n\tInvalid! Enter a valid date!\n\n");
        }
    } while (nValid != 1);

    do
    {
        printf("\tFirst Dose Vaccine: ");
        inputString(user[*pTotalUsers].strVaccine1, sizeof(user[*pTotalUsers].strVaccine1));
        nValid = validateAlphabet(user[*pTotalUsers].strVaccine1);
        if (nValid != 1)
        {
            printf("\n\tInvalid! Only use letters!\n\n");
        }
    } while (nValid != 1);

    do
    {
        printf("\tFirst Dose Location: ");
        inputString(user[*pTotalUsers].strLocation1, sizeof(user[*pTotalUsers].strLocation1));
        nValid = validateAlphabet(user[*pTotalUsers].strLocation1);
        if (nValid != 1)
        {
            printf("\n\tInvalid! Only use letters!\n\n");
        }
    } while (nValid != 1);

    do
    {
        if (nMode == 1)
        {
            printf("\n\tSecond Dose? (Yes/No): ");
        }
        else
        {
            printf("\n\tDid you already have your second dose? (Yes/No): ");
        }
        
        scanf("%s", strYesNo2);
        nValid = validateYesorNo(strYesNo2);
        if (nValid == -1)
        {
            printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
        }
    } while (nValid == -1);

    if (nValid == 1)
    {
        fgets(strTemp, sizeof(strTemp), stdin);

        do
        {
            printf("\tSecond Dose (Format: YYYY-MM-DD): ");
            inputString(user[*pTotalUsers].strDate2, sizeof(user[*pTotalUsers].strDate2));
            nValid = validateDate(user[*pTotalUsers].strDate2);
            if (nValid != 1)
            {
                printf("\n\tInvalid! Enter a valid date!\n\n");
            }
        } while (nValid != 1);
        do
        {
            printf("\tSecond Dose Vaccine: ");
            inputString(user[*pTotalUsers].strVaccine2, sizeof(user[*pTotalUsers].strVaccine2));
            nValid = validateAlphabet(user[*pTotalUsers].strVaccine2);
            if (nValid != 1)
            {
                printf("\n\tInvalid! Only use letters!\n\n");
            }
        } while (nValid != 1);

        do
        {
            printf("\tSecond Dose Location: ");
            inputString(user[*pTotalUsers].strLocation2, sizeof(user[*pTotalUsers].strLocation2));
            nValid = validateAlphabet(user[*pTotalUsers].strLocation2);
            if (nValid != 1)
            {
                printf("\n\tInvalid! Only use letters!\n\n");
            }
        } while (nValid != 1);      
        
        do
        {
            if (nMode == 1)
            {
                printf("\n\tBooster Dose? (Yes/No): ");
            }
            else
            {
                printf("\n\tDid you already have your booster dose? (Yes/No): ");
            }
            scanf("%s", strYesNo3);
            nValid = validateYesorNo(strYesNo3);
            if (nValid == -1)
            {
                printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
            }
        } while (nValid == -1);            

        if (nValid == 1)
        {
            fgets(strTemp, sizeof(strTemp), stdin);

            do
            {   
                printf("\tBooster Dose (Format: YYYY-MM-DD): ");
                inputString(user[*pTotalUsers].strDate3, sizeof(user[*pTotalUsers].strDate3));
                nValid = validateDate(user[*pTotalUsers].strDate3);
                if (nValid != 1)
                {
                    printf("\n\tInvalid! Enter a valid date!\n\n");
                }
            } while (nValid != 1);

            do
            {
                printf("\tBooster Dose Vaccine: ");
                inputString(user[*pTotalUsers].strVaccine3, sizeof(user[*pTotalUsers].strVaccine3));
                nValid = validateAlphabet(user[*pTotalUsers].strVaccine3);
                if (nValid != 1)
                {
                    printf("\n\tInvalid! Only use letters!\n\n");
                }
            } while (nValid != 1);

            do
            {
                printf("\tBooster Dose Location: ");
                inputString(user[*pTotalUsers].strLocation3, sizeof(user[*pTotalUsers].strLocation3));
                nValid = validateAlphabet(user[*pTotalUsers].strLocation3);
                if (nValid != 1)
                {
                    printf("\n\tInvalid! Only use letters!\n\n");
                }
            } while (nValid != 1);   
        }
    }
    *pTotalUsers += 1;
}

/* editUser edits a detail of a user
   @param user[] - array of structures containing all the users' information
   @param nTotalUsers - number of total users in the array
   @param nIndex - index of the user to be edited
   @param nOption - number of user detail to edit
   @returns 1 if option is valid and returns 0 otherwise
   Pre-condition: nOption is only integers
*/
int
editUser(userType user[],
         appointmentType appointment[],
         int nTotalUsers,
         int nTotalAppointments,
         int nIndex,
         int nOption)
{
    int i;
    int nValid;
    int nRet = 1;
    double dUserID;
    Str6 strYesNo;
    Str6 strTemp;
    switch(nOption)
    {
        case 1:
            dUserID = user[nIndex].dUserID;
            do
            {
                printf("\tUserID: ");
                scanf("%lf", &user[nIndex].dUserID);   
                nValid = validateUserID(user, nTotalUsers, user[nIndex].dUserID);
                if (nValid == 0)
                {
                    printf("\n\tInvalid! Enter a valid UserID!\n\n");
                }
                else if (nValid == -1)
                {
                    printf("\n\tUserID already used! Enter another UserID!\n");
                }
            } while(nValid != 1);
            for (i = 0; i < nTotalAppointments; i++)
            {
                if (appointment[i].dUserID == dUserID)
                {
                    appointment[i].dUserID = user[nIndex].dUserID;
                }
            }
            break;
        case 2:
            fgets(strTemp, sizeof(strTemp), stdin);
            printf("\tPassword: ");
            inputString(user[nIndex].strPassword, sizeof(user[nIndex].strPassword));
            break;
        case 3:
            fgets(strTemp, sizeof(strTemp), stdin);
            do{
                printf("\tName: ");
                inputString(user[nIndex].strName, sizeof(user[nIndex].strName));
                nValid = validateAlphabet(user[nIndex].strName);
                if(nValid != 1)
                {
                    printf("\n\tInvalid! Only use letters!\n\n");
                }
            } while (nValid != 1);
            break;
        case 4:
            fgets(strTemp, sizeof(strTemp), stdin);
            printf("\tAddress: ");
            inputString(user[nIndex].strAddress, sizeof(user[nIndex].strAddress));
            break;
        case 5:
            do
            {
                printf("\tContact: ");
                scanf("%lf", &user[nIndex].dContact); 
                nValid = validateContact(user[nIndex].dContact);
                if (nValid != 1)
                {
                    printf("\n\tInvalid! Enter a valid contact number!\n\n");
                }
            } while(nValid != 1);
            break;
        case 6:
            fgets(strTemp, sizeof(strTemp), stdin);
            do
            {
                printf("\tSex: ");
                inputString(user[nIndex].strSex, sizeof(user[nIndex].strSex));
                nValid = validateSex(user[nIndex].strSex);
                if (nValid != 1)
                {
                    printf("\n\tInvalid! Enter valid input!\n\n");
                }
            } while (nValid != 1);
            break;
        case 7:
            fgets(strTemp, sizeof(strTemp), stdin);
            do
            {
               printf("\tFirst Dose: ");
               inputString(user[nIndex].strDate1, sizeof(user[nIndex].strDate1));
               nValid = validateDate(user[nIndex].strDate1);
               if (nValid != 1)
               {
                    printf("\n\tInvalid! Enter a valid date!\n\n");
               }
            } while (nValid != 1);
            break;
        case 8:
            fgets(strTemp, sizeof(strTemp), stdin);
            do
            {
                printf("\tFirst Dose Vaccine: ");
                inputString(user[nIndex].strVaccine1, sizeof(user[nIndex].strVaccine1));
                nValid = validateAlphabet(user[nIndex].strVaccine1);
                if (nValid != 1)
                {
                    printf("\n\tInvalid! Only use letters!\n\n");
                }
            } while (nValid != 1);
            break;
        case 9:
            fgets(strTemp, sizeof(strTemp), stdin);
            printf("\tFirst Dose Location: ");
            inputString(user[nIndex].strLocation1, sizeof(user[nIndex].strLocation1));
            break;
        case 10:
            fgets(strTemp, sizeof(strTemp), stdin);
            do
            {
                printf("\tSecond Dose: ");
                inputString(user[nIndex].strDate2, sizeof(user[nIndex].strDate2));
                nValid = validateDate(user[nIndex].strDate2);
                if(nValid != 1)
                {
                    printf("\n\tInvalid! Enter a valid date!\n\n");
                }
            } while (nValid != 1);
            break;
        case 11:
            fgets(strTemp, sizeof(strTemp), stdin);
            do
            {
                printf("\tSecond Dose Vaccine: ");
                inputString(user[nIndex].strVaccine2, sizeof(user[nIndex].strVaccine2));
                nValid = validateAlphabet(user[nIndex].strVaccine2);
                if (nValid != 1)
                {
                    printf("\n\tInvalid! Only use letters!\n\n");
                }
            } while (nValid != 1);
            break;
        case 12:
            fgets(strTemp, sizeof(strTemp), stdin);
            printf("\tSecond Dose Location: ");
            inputString(user[nIndex].strLocation2, sizeof(user[nIndex].strLocation2));
            break;
        case 13:
            fgets(strTemp, sizeof(strTemp), stdin);
            do
            {
                printf("\tBooster Dose: ");
                inputString(user[nIndex].strDate3, sizeof(user[nIndex].strDate3));
                nValid = validateDate(user[nIndex].strDate3);
                if(nValid != 1)
                {
                    printf("\n\tInvalid! Enter a valid date!\n\n");
                }
            } while (nValid != 1);
            break;
        case 14:
            fgets(strTemp, sizeof(strTemp), stdin);
            do
            {
                printf("\tBooster Dose Vaccine: ");
                inputString(user[nIndex].strVaccine3, sizeof(user[nIndex].strVaccine3));
                nValid = validateAlphabet(user[nIndex].strVaccine3);
                if (nValid != 1)
                {
                    printf("\n\tInvalid! Only use letters!\n\n");
                }
            } while (nValid != 1);
            break;
        case 15:
            printf("\n\tBooster Dose Location: ");
            fgets(strTemp, sizeof(strTemp), stdin);
            inputString(user[nIndex].strLocation3, sizeof(user[nIndex].strLocation3));
            break;
        case 16:
            do
            {
                printf("\n\tAdmin: ");
                scanf("%s", strYesNo);
                nValid = validateYesorNo(strYesNo);
                if (nValid == -1)
                {
                    printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
                }
            } while (nValid == -1);

            if (nValid == 1)
            {
                strcpy(user[nIndex].strType, "Admin");
            }
            else
            {
                strcpy(user[nIndex].strType, "User");
            }
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            nRet = 0;
    }
    return nRet;
}

/* deleteUser deletes a user from the array
   @param user[] - array of structures containing all the users' information
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param dUserID - number containing the userID
   @returns 1 if a user is deleted and returns 0 otherwise
   Pre-condition: dUserID is only integers
*/
int
deleteUser(userType user[],
           int *pTotalUsers,
           double dUserID)
{
    int i;
    int j;
    int nIndex;
    int nRet = 0;
    for (i = 1; i < *pTotalUsers; i++)
    {
        if (user[i].dUserID == dUserID)
        {
            nRet = 1;
            nIndex = i;
            i = *pTotalUsers;
        }
    }
    if (nRet == 1)
    {
        for (j = nIndex; j < *pTotalUsers - 1; j++)
        {
    	    user[j].dUserID = user[j + 1].dUserID;
            user[j].dContact = user[j + 1].dContact;
            strcpy(user[j].strPassword, user[j + 1].strPassword);
            strcpy(user[j].strName, user[j + 1].strName);
            strcpy(user[j].strAddress, user[j + 1].strAddress);
            strcpy(user[j].strSex, user[j + 1].strSex);
            strcpy(user[j].strDate1, user[j + 1].strDate1);
            strcpy(user[j].strVaccine1, user[j + 1].strVaccine1);
            strcpy(user[j].strLocation1, user[j + 1].strLocation1);
            strcpy(user[j].strDate2, user[j + 1].strDate2);
            strcpy(user[j].strVaccine2, user[j + 1].strVaccine2);
            strcpy(user[j].strLocation2, user[j + 1].strLocation2);
            strcpy(user[j].strDate3, user[j + 1].strDate3);
            strcpy(user[j].strVaccine3, user[j + 1].strVaccine3);
            strcpy(user[j].strLocation3, user[j + 1].strLocation3);
        }
        *pTotalUsers -= 1;
    }
    return nRet;
}

/* addAppointment adds a new appointment to the array
   @param appointment[] - array of structures containing all the appointments' information
   @param user[] - array of structures containing all the users' information
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param nIndex - index of the user adding an appointment
   @param nMode - number that determines if the appointment is for second dose or booster dose or already done the 2 appointments
   @returns 1 if an appointment added successfully and returns 0 if no appointment is added
   Pre-condition: nMode should be 1 for second dose, 2 for booster dose, or 0 for no more appointments
*/
int
addAppointment(appointmentType appointment[],
               userType user[],
               int *pTotalAppointments,
               int nIndex,
               int nMode)
{
    int nValid;
    int nRet = 0;
    Str6 strTemp;

    appointment[*pTotalAppointments].dUserID = user[nIndex].dUserID;
    strcpy(appointment[*pTotalAppointments].strName, user[nIndex].strName);
    
    if (nMode != 0)
    {
        nRet = 1;
        if (nMode == 1)
        {
            strcpy(appointment[*pTotalAppointments].strDose, "Second");
            printf("\tDose: Second\n");
        }
        else
        {
            strcpy(appointment[*pTotalAppointments].strDose, "Booster");
            printf("\tDose: Booster\n");
        }
        do
        {
            printf("\tAppID: ");
            scanf("%lf", &appointment[*pTotalAppointments].dAppID);
            nValid = validateAppID(appointment, *pTotalAppointments, appointment[*pTotalAppointments].dAppID);
            if (nValid == -1)
            {
                printf("\n\tInvalid! Enter a valid AppID!\n");
            }
            else if (nValid == 0)
            {
                printf("\n\tAppID already used! Enter another AppID!\n\n");
            }
        } while (nValid != 1);  

        fgets(strTemp, sizeof(strTemp), stdin);

        printf("\tLocation: ");
        inputString(appointment[*pTotalAppointments].strLocation, sizeof(appointment[*pTotalAppointments].strLocation));

        do
        {
            printf("\tVaccine: ");
            inputString(appointment[*pTotalAppointments].strVaccine, sizeof(appointment[*pTotalAppointments].strVaccine));
            nValid = validateAlphabet(appointment[*pTotalAppointments].strVaccine);
            if(nValid != 1)
            {
                printf("\n\tInvalid! Only use letters!\n\n");
            }
        } while(nValid != 1);
        
        do
        {
            printf("\tDate (Format: YYYY-MM-DD): ");
            inputString(appointment[*pTotalAppointments].strDate, sizeof(appointment[*pTotalAppointments].strDate));
            nValid = validateDate(appointment[*pTotalAppointments].strDate);
            if (nValid !=1)
            {
                printf("\n\tInvalid! Enter a valid date!\n\n");
            }
        } while (nValid != 1);

        do
        {
            printf("\tTime (24-hour format): ");
            inputString(appointment[*pTotalAppointments].strTime, sizeof(appointment[*pTotalAppointments].strTime));
            nValid = validateTime(appointment[*pTotalAppointments].strTime);
            if (nValid != 1)
            {
                printf("\n\tInvalid! Enter a valid time!\n\n");
            }
        } while (nValid != 1);
        
        *pTotalAppointments += 1;
    }
    return nRet;
}

/* editAppointment edits a detail of an appointment
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalAppointments - number of total appointments in the array
   @param nIndex - index of the appointment to be edited
   @param nOption - number of appointment detail to edit
   @returns 1 if option is valid and returns 0 otherwise
   Pre-condition: nOption is only integers
*/
int
editAppointment(appointmentType appointment[],
                int nTotalAppointments,
                int nIndex,
                int nOption)
{
    int nValid;
    int nRet = 1;
    switch(nOption)
    {
        case 1:
            do
            {
                printf("\n\tAppID: ");
                scanf("%lf", &appointment[nIndex].dAppID);
                nValid = validateAppID(appointment, nTotalAppointments, appointment[nIndex].dAppID);
                if (nValid == 0)
                {
                    printf("\n\tInvalid! Enter a valid AppID!\n\n");
                }
                else if (nValid == -1)
                {
                    printf("\n\tAppID already used! Enter another AppID!\n\n");
                }
            } while (nValid != 1);  
            break;
        case 2:
            printf("\tLocation: ");
            inputString(appointment[nIndex].strLocation, sizeof(appointment[nIndex].strLocation));
            break;
        case 3:
            do
            {
                printf("\tVaccine: ");
                inputString(appointment[nIndex].strVaccine, sizeof(appointment[nIndex].strVaccine));
                nValid = validateAlphabet(appointment[nIndex].strVaccine);
                if(nValid != 1)
                {
                    printf("\n\tInvalid! Only use letters!\n\n");
                }
            } while(nValid != 1);
            break;
        case 4:
            do
            {
                printf("\tDate: ");
                inputString(appointment[nIndex].strDate, sizeof(appointment[nIndex].strDate));
                nValid = validateDate(appointment[nIndex].strDate);
                if (nValid !=1)
                {
                    printf("\n\tInvalid! Enter a valid date!\n\n");
                }
            } while (nValid != 1);
            break;
        case 5:
            do
            {
                printf("\tTime: ");
                inputString(appointment[nIndex].strTime, sizeof(appointment[nIndex].strTime));
                nValid = validateTime(appointment[nIndex].strTime);
                if (nValid != 1)
                {
                    printf("\n\tInvalid! Enter a valid time!\n\n");
                }
            } while (nValid != 1);
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            nRet = 0;
    }
    return nRet;
}

/* deleteAppointment deletes an appointment from the array
   @param appointment[] - array of structures containing all the appointments' information
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param dAppID - number containing the appID
   @returns 1 if an appointment is deleted and returns 0 otherwise
   Pre-condition: dAppID is only integers
*/
int
deleteAppointment(appointmentType appointment[],
                  int *pTotalAppointments,
                  double dAppID)
{   
    int nIndex;
    int nRet = 0;
    int i;
    for (i = 0; i < *pTotalAppointments; i++)
    {
        if (appointment[i].dAppID == dAppID)
        {
            nRet = 1;
            nIndex = i;
            i = *pTotalAppointments;
        }
    }
    if (nRet == 1)
    {
        for (i = nIndex; i < *pTotalAppointments - 1; i++)
        {
            appointment[i].dAppID = appointment[i + 1].dAppID;
            strcpy(appointment[i].strName, appointment[i + 1].strName);
            strcpy(appointment[i].strLocation, appointment[i + 1].strLocation);
            strcpy(appointment[i].strVaccine, appointment[i + 1].strVaccine);
            strcpy(appointment[i].strDate, appointment[i + 1].strDate);
            strcpy(appointment[i].strTime, appointment[i + 1].strTime);
            strcpy(appointment[i].strDose, appointment[i + 1].strDose);
        }
        *pTotalAppointments -= 1;
    }
    return nRet;
}

/* addQNA adds a new question and answer to the array
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
int
addQNA(qnaType qna[],
       int *pTotalQNAs)
{
    int i;
    int nRet = 1;
    Str80 strQuestion;
    printf("\n\tQuestion: ");
    inputString(strQuestion, sizeof(strQuestion));
    for (i = 0; i < *pTotalQNAs; i++) 
    {
        if (strcmp(qna[i].strQuestion, strQuestion) == 0)
        {
           nRet = 0;
        }
    }
    if (nRet == 1)
    {
        strcpy(qna[*pTotalQNAs].strQuestion, strQuestion);
        printf("\tAnswer: ");
        inputString(qna[*pTotalQNAs].strAnswer, sizeof(qna[*pTotalQNAs].strAnswer));
        *pTotalQNAs += 1;
    }
    return nRet;
}

/* editQNA edits a question and answer from the array
   @param qna[] - array of structures containing all the questions and answers
   @param nIndex - index of the question and answer to edit
   @param nOption - number of qna detail to edit
   Pre-condition: nOption is only integers
*/
int
editQNA(qnaType qna[],
        int nIndex,
        int nOption)
{   
    int nRet = 1;
    Str6 strTemp;
    fgets(strTemp, sizeof(strTemp), stdin);
    switch(nOption)
    {
        case 1:
            printf("\tQuestion: ");
            inputString(qna[nIndex].strQuestion, sizeof(qna[nIndex].strQuestion));
            break;
        case 2:
            printf("\tAnswer: ");
            inputString(qna[nIndex].strAnswer, sizeof(qna[nIndex].strAnswer));
            break;
        default:
            printf("\n\tInvalid option! Enter a valid option!\n");
            nRet = 0;
    }
    return nRet;
}

/* deleteQNA deletes a question and answer from the array
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
   @param nIndex - index of the user to be deleted
   @returns 1 if the question and answer is deleted and returns 0 otherwise
   Pre-condition: qna[] not empty
*/
int
deleteQNA(qnaType qna[],
          int *pTotalQNAs,
          int nIndex)
{
    int i;
    int nRet = 0;
    if (nIndex > 0 || nIndex < *pTotalQNAs)
    {
        for (i = nIndex; i < *pTotalQNAs - 1; i++)
        {
            strcpy(qna[i].strQuestion, qna[i + 1].strQuestion);
            strcpy(qna[i].strAnswer, qna[i + 1].strAnswer);
        }
        *pTotalQNAs -= 1;
        nRet = 1;
    }
    return nRet;
}

/* searchQNA compares if the user input is similar to a question in the array
   @param qna[] - array of structures containing all the questions and answers
   @param nTotalQNAs - number of total questions and answers in the array
   @param pIndex - address where the index of the question is placed
   @param strQuestion - string containing the user's question
   @returns 1 if the question matches a question from the array and returns 0 otherwise
   Pre-condition: nIndex should be valid
*/
int
searchQNA(qnaType qna[],
          int nTotalQNAs,
          int *pIndex,
          Str80 strQuestion)
{
    int i;
    int nRet = 0;
    for (i = 0; i < nTotalQNAs; i++)
    {
        if (strcmp(qna[i].strQuestion, strQuestion) == 0)
        {
            nRet = 1;
            *pIndex = i;
            i = nTotalQNAs;
        }
    }
    return nRet;
}

/* sortAllUsers sorts all user information based on their userIDs from lowest to highest
   @param user[] - array of structures containing all the users' information
   @param nTotalUsers - number of total users in the array
   Pre-condition: user[] not empty
*/
void
sortAllUsers(userType user[],
             int nTotalUsers)
{
    int i;
    int j;
    int nMin;
    userType temp;
    for (i = 1; i < nTotalUsers - 1; i++)
    {
        nMin = i;
        for (j = i + 1; j < nTotalUsers; j++)
        {
            if (user[nMin].dUserID > user[j].dUserID)
            {
                nMin = j;
            }
        }
        if (i != nMin)
        {
            temp.dUserID = user[i].dUserID;
            user[i].dUserID = user[nMin].dUserID;
            user[nMin].dUserID = temp.dUserID;

            temp.dContact = user[i].dContact;
            user[i].dContact = user[nMin].dContact;
            user[nMin].dContact = temp.dContact;

            strcpy(temp.strPassword, user[i].strPassword);
            strcpy(user[i].strPassword, user[nMin].strPassword);
            strcpy(user[nMin].strPassword, temp.strPassword);

            strcpy(temp.strType, user[i].strType);
            strcpy(user[i].strType, user[nMin].strType);
            strcpy(user[nMin].strType, temp.strType);

            strcpy(temp.strName, user[i].strName);
            strcpy(user[i].strName, user[nMin].strName);
            strcpy(user[nMin].strName, temp.strName);
            
            strcpy(temp.strAddress, user[i].strAddress);
            strcpy(user[i].strAddress, user[nMin].strAddress);
            strcpy(user[nMin].strAddress, temp.strAddress);
            
            strcpy(temp.strSex, user[i].strSex);
            strcpy(user[i].strSex, user[nMin].strSex);
            strcpy(user[nMin].strSex, temp.strSex);
            
            strcpy(temp.strDate1, user[i].strDate1);
            strcpy(user[i].strDate1, user[nMin].strDate1);
            strcpy(user[nMin].strDate1, temp.strDate1);
            
            strcpy(temp.strVaccine1, user[i].strVaccine1);
            strcpy(user[i].strVaccine1, user[nMin].strVaccine1);
            strcpy(user[nMin].strVaccine1, temp.strVaccine1);
            
            strcpy(temp.strLocation1, user[i].strLocation1);
            strcpy(user[i].strLocation1, user[nMin].strLocation1);
            strcpy(user[nMin].strLocation1, temp.strLocation1);
            
            strcpy(temp.strDate2, user[i].strDate2);
            strcpy(user[i].strDate2, user[nMin].strDate2);
            strcpy(user[nMin].strDate2, temp.strDate2);
            
            strcpy(temp.strVaccine2, user[i].strVaccine2);
            strcpy(user[i].strVaccine2, user[nMin].strVaccine2);
            strcpy(user[nMin].strVaccine2, temp.strVaccine2);
            
            strcpy(temp.strLocation2, user[i].strLocation2);
            strcpy(user[i].strLocation2, user[nMin].strLocation2);
            strcpy(user[nMin].strLocation2, temp.strLocation2);
            
            strcpy(temp.strDate3, user[i].strDate3);
            strcpy(user[i].strDate3, user[nMin].strDate3);
            strcpy(user[nMin].strDate3, temp.strDate3);
            
            strcpy(temp.strVaccine3, user[i].strVaccine3);
            strcpy(user[i].strVaccine3, user[nMin].strVaccine3);
            strcpy(user[nMin].strVaccine3, temp.strVaccine3);
            
            strcpy(temp.strLocation3, user[i].strLocation3);
            strcpy(user[i].strLocation3, user[nMin].strLocation3);
            strcpy(user[nMin].strLocation3, temp.strLocation3);
        }
    }
    
}

/* sortAllAppointments sorts all the appointments based on their userIDs from lowest to highest
   @param appointment[] - array of structures containing all the appointments' information
   @param nTotalAppointments - number of total appointments in the array
   Pre-condition: appointment[] not empty
*/
void
sortAllAppointments(appointmentType appointment[],
                    int nTotalAppointments)
{
    int i;
    int j;
    int nMin;
    appointmentType temp;
    for (i = 0; i < nTotalAppointments - 1; i++)
    {
        nMin = i;
        for (j = i + 1; j < nTotalAppointments; j++)
        {
            if (appointment[nMin].dUserID > appointment[j].dUserID)
            {
                nMin = j;
            }
        }
        if (i != nMin)
        {
            temp.dUserID = appointment[i].dUserID;
            appointment[i].dUserID = appointment[nMin].dUserID;
            appointment[nMin].dUserID = temp.dUserID;

            temp.dAppID = appointment[i].dAppID;
            appointment[i].dAppID = appointment[nMin].dAppID;
            appointment[nMin].dAppID = temp.dAppID;

            strcpy(temp.strTime, appointment[i].strTime);
            strcpy(appointment[i].strTime, appointment[nMin].strTime);
            strcpy(appointment[nMin].strTime, temp.strTime);

            strcpy(temp.strLocation, appointment[i].strLocation);
            strcpy(appointment[i].strLocation, appointment[nMin].strLocation);
            strcpy(appointment[nMin].strLocation, temp.strLocation);
            
            strcpy(temp.strDate, appointment[i].strDate);
            strcpy(appointment[i].strDate, appointment[nMin].strDate);
            strcpy(appointment[nMin].strDate, temp.strDate);
            
            strcpy(temp.strVaccine, appointment[i].strVaccine);
            strcpy(appointment[i].strVaccine, appointment[nMin].strVaccine);
            strcpy(appointment[nMin].strVaccine, temp.strVaccine);

            strcpy(temp.strDose, appointment[i].strDose);
            strcpy(appointment[i].strDose, appointment[nMin].strDose);
            strcpy(appointment[nMin].strDose, temp.strDose);

            strcpy(temp.strName, appointment[i].strName);
            strcpy(appointment[i].strName, appointment[nMin].strName);
            strcpy(appointment[nMin].strName, temp.strName);
        }
    }
    
}

/* exportUsers exports user data to a text file
   @param user[] - array of structures containing all the users' information
   @param pTotalUsers - the address where the number of total users in the array are placed
   @param nMode - number that determines whether to ask the user for a filename
   Pre-condition: nMode should be 1 which means that it will asks the user or 0 if not needed
*/
void
exportUsers(userType user[],
            int *pTotalUsers,
            int nMode)
{
    FILE *fp;
    Str30 strFilename;
    int i;

    if (nMode == 1) // if the user wants to change the filename
    {
        printf("\n\tInput filename for users: ");
        scanf("%s", strFilename);
    }
    else
    {
        strcpy(strFilename, "Users.txt");
    }    
    fp = fopen(strFilename, "w");
    sortAllUsers(user, *pTotalUsers);
    for(i = 1; i < *pTotalUsers; i++)
    {
        fprintf(fp, "%.0lf ", user[i].dUserID);
        fprintf(fp, "%s\n", user[i].strPassword);
        fprintf(fp, "%s\n", user[i].strType);
        fprintf(fp, "%s\n", user[i].strName);
        fprintf(fp, "%s\n", user[i].strAddress);
        fprintf(fp, "%.0lf\n", user[i].dContact);
        fprintf(fp, "%s\n", user[i].strSex);
        fprintf(fp, "%s ", user[i].strLocation1);
        fprintf(fp, "%s ", user[i].strDate1);
        fprintf(fp, "%s\n", user[i].strVaccine1);
        fprintf(fp, "%s ", user[i].strLocation2);
        fprintf(fp, "%s ", user[i].strDate2);
        fprintf(fp, "%s\n", user[i].strVaccine2);
        fprintf(fp, "%s ", user[i].strLocation3);
        fprintf(fp, "%s ", user[i].strDate3);
        fprintf(fp, "%s\n\n", user[i].strVaccine3);
    }
    fclose(fp);

    system("cls");
}

/* exportAppointments exports appointment data to a text file
   @param appointment[] - array of structures containing all the appointments' information
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
   @param nMode - number that determines whether to ask the user for a filename
   Pre-condition: nMode should be 1 which means that it will asks the user or 0 if not needed
*/
void
exportAppointments(appointmentType appointment[],
                   int *pTotalAppointments,
                   int nMode)
{
    FILE *fp;
    Str30 strFilename;
    int i;

    if (nMode == 1)
    {
        printf("\tInput filename for appointments: ");
        scanf("%s", strFilename);
    }
    else
    {
        strcpy(strFilename, "Appointment.txt");
    }  
    fp = fopen(strFilename, "w");
    sortAllAppointments(appointment, *pTotalAppointments);
    for(i = 0; i < *pTotalAppointments; i++)
    {
        fprintf(fp, "%.0lf ", appointment[i].dAppID);
        fprintf(fp, "%.0lf\n", appointment[i].dUserID);
        fprintf(fp, "%s\n", appointment[i].strName);
        fprintf(fp, "%s\n", appointment[i].strLocation);
        fprintf(fp, "%s\n", appointment[i].strVaccine);
        fprintf(fp, "%s\n", appointment[i].strDate);
        fprintf(fp, "%s\n", appointment[i].strTime);
        fprintf(fp, "%s\n\n", appointment[i].strDose);
    }
    fclose(fp);
    system("cls");
}

/* exportQNAs exports questions and answers data to a text file
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
   @param nMode - number that determines whether to ask the user for a filename
   Pre-condition: nMode should be 1 which means that it will asks the user or 0 if not needed
*/
void
exportQNAs(qnaType qna[],
           int *pTotalQNAs,
           int nMode)
{
    FILE *fp;
    Str30 strFilename;
    int i;

    if (nMode == 1)
    {
        printf("\tInput filename for QNAs: ");
        scanf("%s", strFilename);
    }
    else
    {
        strcpy(strFilename, "Chatbot.txt");
    } 
    fp = fopen(strFilename, "w");
    for (i = 0; i < *pTotalQNAs; i++)
    {
        fprintf(fp, "%s\n", qna[i].strQuestion);
        fprintf(fp, "%s\n", qna[i].strAnswer);
    }
    fclose(fp);
    system("cls");
}

/* importUser imports users to the program from three text files that the user has chosen
   @param user[] - array of structures containing all the users' information
   @param pTotalUsers - the address where the number of total users in the array are placed
*/
int
importUser(userType user[],
           int *pTotalUsers)
{
    userType import;
    FILE *fp;
    Str30 strFilename;
    Str80 strLine;
    Str6 strYesNo;
    Str6 strTemp;
    int nRet = 1;
    int nValid;
    int i;
    int j;
    int k;
    int l;

    printf("\n\tIMPORT USERS:\n");
    printf("\tInput filename for users: ");
    scanf("%s", strFilename);
    fp = fopen(strFilename, "r");
    if (fp == NULL)
    {
        nRet = 0;
    }
    else
    {
        while (fscanf(fp, "%lf %s", &import.dUserID, import.strPassword) == 2)
        {
            fscanf(fp, "%s", import.strType);
            fgets(strTemp, sizeof(strTemp), fp);
            fgets(import.strName, sizeof(import.strName), fp);
            if (strlen(import.strName) == sizeof(import.strName) - 1 && import.strName[strlen(import.strName) - 1] != '\n')
                fgets(strTemp, sizeof(strTemp), fp);
            else
                import.strName[strlen(import.strName) - 1] = '\0';
            fgets(import.strAddress, sizeof(import.strAddress), fp);
            if (strlen(import.strAddress) == sizeof(import.strAddress) - 1 && import.strAddress[strlen(import.strAddress) - 1] != '\n')
                fgets(strTemp, sizeof(strTemp), fp);
            else
                import.strAddress[strlen(import.strAddress) - 1] = '\0';
            fscanf(fp, "%lf", &import.dContact);
            fscanf(fp, "%s", import.strSex);
            fscanf(fp, "%s %s %s", import.strLocation1, import.strDate1, import.strVaccine1);
            fgets(strTemp, sizeof(strTemp), fp);
            fgets(strLine, sizeof(strLine), fp); // checks if the user had their second dose
            if (strLine[0] != '\n')
            {
                i = 0;
                j = 0;
                k = 0;
                l = 0;
                while(strLine[i] != ' ')
                {
                    import.strLocation2[j] = strLine[i];
                    i++;
                    j++;
                }
                import.strLocation2[j] = '\0';
                i++;
                while(strLine[i] != ' ')
                {
                    import.strDate2[k] = strLine[i];
                    i++;
                    k++;
                }
                import.strDate2[k] = '\0';
                i++;
                while(strLine[i] != '\n')
                {
                    import.strVaccine2[l] = strLine[i];
                    i++;
                    l++;
                }
                import.strVaccine2[l] = '\0';
            }
            fgets(strLine, sizeof(strLine), fp); // checks if the user had their booster dose
            if (strLine[0] != '\n')
            {
                i = 0;
                j = 0;
                k = 0;
                l = 0;
                while(strLine[i] != ' ')
                {
                    import.strLocation3[j] = strLine[i];
                    i++;
                    j++;
                }
                import.strLocation3[j] = '\0';
                i++;
                while(strLine[i] != ' ')
                {
                    import.strDate3[k] = strLine[i];
                    i++;
                    k++;
                }
                import.strDate3[k] = '\0';
                i++;
                while(strLine[i] != '\n')
                {
                    import.strVaccine3[l] = strLine[i];
                    i++;
                    l++;
                }
                import.strVaccine3[l] = '\0';
            }
            fgets(strTemp, sizeof(strTemp), fp);
            printf("\n\t __________________________________________________________________________________________________________________________________________________\n");
            printf("\t| UserID: %-10.0lf                      ", import.dUserID);
            printf("| Type: %-5s", import.strType);
            printf("                     |                                  |                                   |\n");
            printf("\t| Password: %-10s", import.strPassword);
            printf("                    |                                 |                                  |                                   |\n");
            printf("\t| Name: %-20s              ", import.strName);
            printf("| First Dose: %s          ", import.strDate1);
            printf("| Second Dose: %-10s          ", import.strDate2);
            printf("| Booster Dose: %-10s          |\n", import.strDate3);
            printf("\t| Address: %-30s ", import.strAddress);
            printf("| First Dose Vaccine: %-10s  ", import.strVaccine1);
            printf("| Second Dose Vaccine: %-10s  ", import.strVaccine2);
            printf("| Booster Dose Vaccine: %-10s  |\n", import.strVaccine3);
            printf("\t| Contact: %011.0lf                    ", import.dContact);
            printf("| First Dose Location: %-10s ", import.strLocation1);
            printf("| Second Dose Location: %-10s ", import.strLocation2);
            printf("| Booster Dose Location: %-10s |\n", import.strLocation3);
            printf("\t| Sex: %-6s", import.strSex);
            printf("                             |                                 |                                  |                                   |\n");
            printf("\t|-----------------------------------------+---------------------------------+----------------------------------+-----------------------------------|\n\n");
            do
            {
                printf("\tDo you want to add this user? (Yes/No): ");
                scanf("%s", strYesNo);
                nValid = validateYesorNo(strYesNo);
                if (nValid == -1)
                {
                    printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
                }
            } while (nValid == -1);        
            
            if (nValid == 1)
            {
                user[*pTotalUsers].dUserID = import.dUserID;
                user[*pTotalUsers].dContact = import.dContact;
                strcpy(user[*pTotalUsers].strPassword, import.strPassword);
                strcpy(user[*pTotalUsers].strType, import.strType);
                strcpy(user[*pTotalUsers].strName, import.strName);
                strcpy(user[*pTotalUsers].strAddress, import.strAddress);
                strcpy(user[*pTotalUsers].strSex, import.strSex);
                strcpy(user[*pTotalUsers].strLocation1, import.strLocation1);
                strcpy(user[*pTotalUsers].strDate1, import.strDate1);
                strcpy(user[*pTotalUsers].strVaccine1, import.strVaccine1);
                strcpy(user[*pTotalUsers].strLocation2, import.strLocation2);
                strcpy(user[*pTotalUsers].strDate2, import.strDate2);
                strcpy(user[*pTotalUsers].strVaccine2, import.strVaccine2);
                strcpy(user[*pTotalUsers].strLocation3, import.strLocation3);
                strcpy(user[*pTotalUsers].strDate3, import.strDate3);
                strcpy(user[*pTotalUsers].strVaccine3, import.strVaccine3);
                *pTotalUsers += 1;
            }
        }
    }
    fclose(fp);
    system("cls");
    return nRet;
}

/* importAppointment imports appointments to the program from three text files that the user has chosen
   @param appointment[] - array of structures containing all the appointments' information
   @param pTotalAppointments - the address where the number of total appointments in the array are placed
*/
int
importAppointment(appointmentType appointment[],
                  int *pTotalAppointments)
{
    appointmentType import;
    FILE *fp;
    Str30 strFilename;
    Str6 strYesNo;
    Str6 strTemp;
    int nValid;
    int nRet = 1;

    printf("\n\tIMPORT APPOINTMENTS:\n");
    printf("\tInput filename for appointments: ");
    scanf("%s", strFilename);
    fp = fopen(strFilename, "r");
    if (fp == NULL)
    {
        nRet = 0;
    }
    else
    {
        while (fscanf(fp, "%lf %lf", &import.dAppID, &import.dUserID) == 2)
        {
            fgets(strTemp, sizeof(strTemp), fp);
            fgets(import.strName, sizeof(import.strName), fp);
            if (strlen(import.strName) == sizeof(import.strName) - 1 && import.strName[strlen(import.strName) - 1] != '\n')
                fgets(strTemp, sizeof(strTemp), stdin);
            else
                import.strName[strlen(import.strName) - 1] = '\0';   
            fgets(import.strLocation, sizeof(import.strLocation), fp);
            if (strlen(import.strLocation) == sizeof(import.strLocation) - 1 && import.strLocation[strlen(import.strLocation) - 1] != '\n')
                fgets(strTemp, sizeof(strTemp), stdin);
            else
                import.strLocation[strlen(import.strLocation) - 1] = '\0';  
            fgets(import.strVaccine, sizeof(import.strVaccine), fp);
            if (strlen(import.strVaccine) == sizeof(import.strVaccine) - 1 && import.strVaccine[strlen(import.strVaccine) - 1] != '\n')
                fgets(strTemp, sizeof(strTemp), stdin);
            else
                import.strVaccine[strlen(import.strVaccine) - 1] = '\0';  
            fgets(import.strDate, sizeof(import.strDate), fp);
            import.strDate[strlen(import.strDate) - 1] = '\0';
            fgets(import.strTime, sizeof(import.strTime), fp);
            import.strTime[strlen(import.strTime) - 1] = '\0';   
            fgets(import.strDose, sizeof(import.strDose), fp);
            import.strDose[strlen(import.strDose) - 1] = '\0';
            fgets(strTemp, sizeof(strTemp), fp);   
            printf("\n\t _________________________________________________________________________________________________________\n");
            printf("\t|    AppID   ");
            printf("|   UserID   ");
            printf("|         Name         ");
            printf("|  Location  ");
            printf("|  Vaccine   ");
            printf("|    Date    ");
            printf("| Time  ");
            printf("|  Dose   |\n");
            printf("\t|------------+------------+----------------------+------------+------------+------------+-------+---------|\n");
            printf("\t| %-10.0lf ", import.dAppID);
            printf("| %-10.0lf ", import.dUserID);
            printf("| %-20s ", import.strName);
            printf("| %-10s ", import.strLocation);
            printf("| %-10s ", import.strVaccine);
            printf("| %s ", import.strDate);
            printf("| %s ", import.strTime);
            printf("| %-7s |\n", import.strDose);
            printf("\t|---------------------------------------------------------------------------------------------------------|\n\n");
            
            do
            {
                printf("\tDo you want to add this appointment? (Yes/No): ");
                scanf("%s", strYesNo);
                nValid = validateYesorNo(strYesNo);
                if (nValid == -1)
                {
                    printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n\n");
                }
            } while (nValid == -1);

            if (nValid == 1)
            {
                appointment[*pTotalAppointments].dAppID = import.dAppID;
                appointment[*pTotalAppointments].dUserID = import.dUserID;
                strcpy(appointment[*pTotalAppointments].strName, import.strName);
                strcpy(appointment[*pTotalAppointments].strLocation, import.strLocation);
                strcpy(appointment[*pTotalAppointments].strVaccine, import.strVaccine);
                strcpy(appointment[*pTotalAppointments].strDate, import.strDate);
                strcpy(appointment[*pTotalAppointments].strTime, import.strTime);
                strcpy(appointment[*pTotalAppointments].strDose, import.strDose);
                *pTotalAppointments += 1;
            }
        }
    }
    fclose(fp);
    system("cls");
    return nRet;
}

/* importQNA imports questions and answers to the program from three text files that the user has chosen
   @param qna[] - array of structures containing all the questions and answers
   @param pTotalQNAs - the address where the number of total questions and answers in the array are placed
*/
int
importQNA(qnaType qna[],
          int *pTotalQNAs)
{
    qnaType import;
    FILE *fp;
    Str30 strFilename;
    Str6 strYesNo;
    Str6 strTemp;
    int nValid;
    int nRet = 1;

    printf("\n\tIMPORT QUESTION AND ANSWERS:\n");
    printf("\tInput filename for QNAs: ");
    scanf("%s", strFilename);
    fp = fopen(strFilename, "r");
    if (fp == NULL)
    {
        nRet = 0;
    }
    else
    {
        while (fgets(import.strQuestion, sizeof(import.strQuestion), fp) != NULL)
        {
            if (strlen(import.strQuestion) == sizeof(import.strQuestion) - 1)
                fgets(strTemp, sizeof(strTemp), fp);
            else
                import.strQuestion[strlen(import.strQuestion) - 1] = '\0';
            fgets(import.strAnswer, sizeof(import.strAnswer), fp);
            if (strlen(import.strAnswer) == sizeof(import.strAnswer) - 1)
                fgets(strTemp, sizeof(strTemp), fp);
            else
                import.strAnswer[strlen(import.strAnswer) - 1] = '\0';
            printf("\n\tQuestion: %s\n", import.strQuestion);
            printf("\tAnswer: %s\n\n", import.strAnswer);
            do
            {
                printf("\tDo you want to add this question and answer? (Yes/No): ");
                scanf("%s", strYesNo);
                nValid = validateYesorNo(strYesNo);
                if (nValid == -1)
                {
                    printf("\n\tInvalid! Enter \"Yes\" or \"No\" only!\n");
                }
            } while (nValid == -1);        
            
            if (nValid == 1)
            {
                printf("\n\tQuestion: ");
                strcpy(qna[*pTotalQNAs].strQuestion, import.strQuestion);
                strcpy(qna[*pTotalQNAs].strAnswer, import.strAnswer);
                *pTotalQNAs += 1;
            }
        }
    }
    fclose(fp);
    system("cls");
    return nRet;
}