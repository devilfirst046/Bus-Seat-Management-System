#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;
int seats[20];
void RequestSeats();
void Approved();
void CustomerMenu();
void Cancelseat();
void bookSeats();
void AdminMenu();
void menu();
void menu1();
void ViewSeats();
int menu2();
int main()
{
	int choice;
	menu();
	Sleep(2000);
	system("cls");
	
    while(1)
    {
    	menu1();
    		menu2();
	cout<<"You selected:";
	cin>>choice;
	if(choice==1)
	{
		int option;
		cout<<"Admin Menu"<<endl;
		system("cls");
		AdminMenu();	
	}
	else
	if(choice==2)
	{
		cout<<"Customer Menu"<<endl;
		system("cls");
		CustomerMenu();
	}
	else
	if(choice==3)
	{
		cout<<"************************";
		cout<<"GOOD BY HAVE A NICE DAY";
		cout<<"***********************";
		break;
	}
	else
	{
		cout<<"INVALID INPUT"<<endl;
		cout<<"Press Any Key To Continue";
		getch();
		system("cls");
	}
	}
}
void menu()
{
         system ("color 0A");
        
	cout<<"***********************************************************"<<endl;
	cout<<"*                                                         *"<<endl;
	cout<<"*    ******   ******        ***      ***       *******    *"<<endl;
	cout<<"*    **  *    *            *   *    *   *      *          *"<<endl;
	cout<<"*    *****    ******      *     *  *     *     *******    *"<<endl;
	cout<<"*    **   *        *     *       *        *          *    *"<<endl;
	cout<<"*    *******   ******   *                  *   *******    *"<<endl;
	cout<<"*                                                         *"<<endl;
	cout<<"***********************************************************"<<endl;
	
	
}
void menu1()
{ 
    
	cout<<"**********************************************************"<<endl;
	cout<<"*         BUS SEAT MANAGEMENT SYSTEM                     *"<<endl;
	cout<<"**********************************************************"<<endl;
}
int menu2()
{
	system ("color 09   ");
	cout<<"Choose the option you want:"<<endl;
	cout<<"1.Admin                    "<<endl;
	cout<<"2.Customer                 "<<endl;
	cout<<"3.Exit                     "<<endl;
}
void AdminMenu()
{
	

	while(1)
	{
	int option;
	cout<<"=========Admin Menu===========\n";
	cout<<"1.View All Seats\n";
	cout<<"2.Book a Seat\n";
	cout<<"3.Cancel Booking\n";
	cout<<"4.Approved/Reject Request\n";
	cout<<"5.Back\n";
	cout<<"Choose the Option you want:";
	cin>>option;
	if(option==1)
	{
		ViewSeats();
		cout<<"Press any Key to Continue\n";
		getch();
		system("cls");
	}
	else
	if(option==2)
	{
		bookSeats();
	}
	else 
	if(option==3)
	{
		Cancelseat();
	}
	else
	if(option==5)
	{
		system("cls");
		break;
	}
	else 
	if(option==4)
    {
    	Approved();
	}
}
}
void ViewSeats()
{
		system("cls");
		
		for(int i=0;i<20;i++)
		{
		if(seats[i]==0){
			cout<<"Seat No "<<i+1<<":Empty\n";
		               }
		else
		if(seats[i]==1)
        {
        	cout<<"Seat No "<<i+1<<":Booked\n";
		}
		else
		{
			cout<<"Seat No "<<i+1<<":Requested\n";
		}
	}
		

       
}
void bookSeats()
{
	system("cls");
	int seatno;
	cout<<"=========Book Seats=========\n";
	cout<<"Enter the seat no you want to book:";
	cin>>seatno;
	if(seatno<1||seatno>20)
	{
		cout<<"Invalid Number\n";
	}
	else
	{
		if(seats[seatno-1]==0)
		{
			seats[seatno-1]=1;
			cout<<"Seat Successfully Booked\n";
		}
		else
		if(seats[seatno-1]==1)
		{
		
			cout<<"Seat Already Booked\n";
		}
	}
	cout<<"Press Any Key to Countinue\n";
	getch();
	system("cls");
	
}
void Cancelseat()
{
		system("cls");
	int seatno;
	cout<<"=========Cancel Seats=========\n";
	cout<<"Enter the seat no you want to Cancel:";
	cin>>seatno;
	if(seatno<1||seatno>20)
	{
		cout<<"Invalid Number";
	}
	else
	{
		if(seats[seatno-1]==1)
		{
			seats[seatno-1]=0;
			cout<<"Seat Successfully Cancel\n";
		}
		else
		{
			cout<<"Seat Is Empty\n";
		}
	}
	cout<<"Press Any Key to Countinue\n";
	getch();
	system("cls");
	
}
void CustomerMenu()
{
	int option;
	system("cls");
	cout<<"===========Customer Menu==========\n";
	cout<<"1.View Seats\n";
	cout<<"2.Request Seats\n";
	cout<<"3.Back\n";
	cout<<"Enter the option you choose:";
	cin>>option;
	if(option==1)
	{
		ViewSeats();
		cout<<"Press any Key to Continue\n";
		getch();
		system("cls");
		CustomerMenu();
	}
	else
	if(option==3)
	{
		system("cls");
	}
	else
	if(option==2)
	{
		RequestSeats(); 
	}
}
void RequestSeats()
{
	system("cls");
	int seatno;
	cout<<"=========Request Seats=========\n";
	cout<<"Enter the seat no you want to book:";
	cin>>seatno;
	if(seatno<1||seatno>20)
	{
		cout<<"Invalid Number\n";
	}
	else
	{
		if(seats[seatno-1]==0)
		{
			seats[seatno-1]=2;
			cout<<"Request Successfully Sent\n";
		}
		else
		if(seats[seatno-1]==1)
		{
		
			cout<<"Seat Already Booked\n";
		}
		else
		if(seats[seatno-1]==2)
		{
			cout<<"Seat is not Available\n";
			
		}
	}
	cout<<"Press Any Key to Countinue\n";
	getch();
	system("cls");
    CustomerMenu();
}
void Approved()
{
	int seatno;
	system("cls");
	cout<<"===========Approved or Reject===============\n";
	cout<<"Enter the seat no you want to Approved/Reject:\n";
	cin>>seatno;
	if(seats[seatno-1]==2)
	{
		int option;
		cout<<"1.Approved\n";
		cout<<"2.Reject\n";
		cout<<"Enter Your Choice:";
		cin>>option;
		if(option==1)
		{
			seats[seatno-1]=1;
			cout<<"Seat Successfully Approved";
		}
		else
		if(option==2)
		{
			seats[seatno-1]=0;
			cout<<"Seat Successfully Rejected";
		}
		else
		{
			cout<<"Invalid Number";
		}
		cout<<"Press Any Key to Countinue";
		getch();
		system("cls");
		AdminMenu();
	}
	else
	if(seats[seatno-1]==0)
	{
		cout<<"There is no request for seat\n";
	}
	else
	{
	   cout<<"Seat Already Booked\n";
	}
	cout<<"Press Any Key to Continue";
	getch();
	system("cls");
 
}
