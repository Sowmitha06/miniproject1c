#include<iostream>
using namespace std;

class trainticket{
private:
    string name;
    string aadhaar;
    int seatNo;
    bool isBooked;

public:
    trainticket(){
        isBooked = false;
    }

    void getUserDetails(){

        cout<<"Enter Name: ";
        cin>>name;

        do{
            cout<<"Enter Aadhaar Number: ";
            cin>>aadhaar;

            if(aadhaar.length()!=12){
                cout<<"Invalid Aadhaar Number (Must be 12 digits)\n";
            }

        }while(aadhaar.length()!=12);

        cout<<"Aadhaar Verified Successfully\n";
    }

    void book(){

        if(isBooked){
            cout<<"Seat already booked\n";
            return;
        }

        cout<<"Enter Seat Number (1-100): ";
        cin>>seatNo;

        if(seatNo<1 || seatNo>100){
            cout<<"Invalid Seat Number\n";
            return;
        }

        cout<<"Ticket Price: 500\n";
        cout<<"Payment Successful\n";

        isBooked=true;

        cout<<"Ticket booked successfully\n";
    }

    void cancel(){
        if(isBooked){
            isBooked=false;
            cout<<"Ticket cancelled successfully\n";
        }
        else{
            cout<<"No ticket booked\n";
        }
    }

    void display(){

        if(isBooked){
            cout<<"\nName: "<<name;
            cout<<"\nAadhaar: "<<aadhaar;
            cout<<"\nSeat Number: "<<seatNo<<"\n";
        }
        else{
            cout<<"No ticket booked\n";
        }
    }
};

int main(){

    trainticket ticket;

    // First collect details
    ticket.getUserDetails();

    int choice;

    do{

        cout<<"\n1.Book Ticket";
        cout<<"\n2.Cancel Ticket";
        cout<<"\n3.Display Ticket";
        cout<<"\n4.Exit";

        cout<<"\nEnter Choice: ";
        cin>>choice;

        switch(choice){

            case 1:
                ticket.book();
                break;

            case 2:
                ticket.cancel();
                break;

            case 3:
                ticket.display();
                break;

            case 4:
                cout<<"Thank You!!\n";
                break;

            default:
                cout<<"Invalid Choice\n";
        }

    }while(choice!=4);

    return 0;
}