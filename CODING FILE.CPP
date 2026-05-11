#include <iostream>
#include <string>
#include <ctime>
using namespace std;

#define MAX_BOOKS 120
#define MAX_TRANS 500
#define MAX_QUEUE 100

//================ BOOK =================
struct Book
{
    int id;
    string name;
    string category;
    string subcategory;
    int quantity;
};

Book books[MAX_BOOKS];
int bookCount=0;

//============== MEMBERS LINKED LIST ===========
struct Member
{
    int id;
    string name;
    Member *next;
};

Member *head=NULL;

//============== TRANSACTIONS ==================
struct Transaction
{
    int memberID;
    int bookID;
    string issueDate;
    string returnDate;
    string status;
};

Transaction trans[MAX_TRANS];
int transCount=0;


//============== STACK (UNDO) ==================
int stackArr[100];
int top=-1;

void push(int x)
{
    stackArr[++top]=x;
}

int popBook()
{
    if(top==-1)
        return -1;
    return stackArr[top--];
}


//============== QUEUE =========================
int queueArr[MAX_QUEUE];
int front=-1,rear=-1;

void enqueue(int x)
{
    if(rear==MAX_QUEUE-1)
    {
        cout<<"Queue Full\n";
        return;
    }

    if(front==-1)
        front=0;

    queueArr[++rear]=x;
}

int dequeueMember()
{
    if(front==-1 || front>rear)
        return -1;

    return queueArr[front++];
}


//============== DATE TIME =====================
string getDateTime()
{
    time_t now=time(0);
    string dt=ctime(&now);
    return dt;
}


//============== BOOK FUNCTIONS =================
void addBookAuto(int id,string name,string cat,string sub,int qty)
{
    books[bookCount].id=id;
    books[bookCount].name=name;
    books[bookCount].category=cat;
    books[bookCount].subcategory=sub;
    books[bookCount].quantity=qty;

    bookCount++;
}

void loadBooks()
{

// CSE
addBookAuto(101,"Programming_in_C","CSE","NA",5);
addBookAuto(102,"Object_Oriented_Programming","CSE","NA",5);
addBookAuto(103,"Data_Structures","CSE","NA",5);
addBookAuto(104,"Algorithms","CSE","NA",5);
addBookAuto(105,"Operating_Systems","CSE","NA",5);
addBookAuto(106,"Database_Management_Systems","CSE","NA",5);
addBookAuto(107,"Computer_Networks","CSE","NA",5);
addBookAuto(108,"Software_Engineering","CSE","NA",5);
addBookAuto(109,"Compiler_Design","CSE","NA",5);
addBookAuto(110,"Theory_of_Computation","CSE","NA",5);
addBookAuto(111,"Artificial_Intelligence","CSE","NA",5);
addBookAuto(112,"Machine_Learning","CSE","NA",5);
addBookAuto(113,"Deep_Learning","CSE","NA",5);
addBookAuto(114,"Distributed_Systems","CSE","NA",5);
addBookAuto(115,"Parallel_Computing","CSE","NA",5);
addBookAuto(116,"Computer_Organization","CSE","NA",5);
addBookAuto(117,"Digital_Logic_Design","CSE","NA",5);

// AIML
addBookAuto(201,"Artificial_Intelligence","AIML","NA",5);
addBookAuto(202,"Machine_Learning","AIML","NA",5);
addBookAuto(203,"Deep_Learning","AIML","NA",5);
addBookAuto(204,"Neural_Networks","AIML","NA",5);
addBookAuto(205,"Computer_Vision","AIML","NA",5);
addBookAuto(206,"Speech_Processing","AIML","NA",5);
addBookAuto(207,"Natural_Language_Processing","AIML","NA",5);
addBookAuto(208,"Data_Science","AIML","NA",5);
addBookAuto(209,"Big_Data_Analytics","AIML","NA",5);
addBookAuto(210,"Embedded_AI","AIML","NA",5);
addBookAuto(211,"Quantum_Computing","AIML","NA",5);

// EEE
addBookAuto(301,"Basic_Electrical_Engineering","EEE","NA",5);
addBookAuto(302,"Electrical_Machines","EEE","NA",5);
addBookAuto(303,"Power_Systems","EEE","NA",5);
addBookAuto(304,"Control_Systems","EEE","NA",5);
addBookAuto(305,"Signals_and_Systems","EEE","NA",5);
addBookAuto(306,"Digital_Signal_Processing","EEE","NA",5);
addBookAuto(307,"Microprocessors","EEE","NA",5);
addBookAuto(308,"Microcontrollers","EEE","NA",5);
addBookAuto(309,"Embedded_Systems","EEE","NA",5);
addBookAuto(310,"VLSI_Design","EEE","NA",5);
addBookAuto(311,"Analog_Circuits","EEE","NA",5);
addBookAuto(312,"Electronic_Devices","EEE","NA",5);
addBookAuto(313,"Smart_Grid_Technology","EEE","NA",5);

// MECH
addBookAuto(401,"Engineering_Mechanics","MECH","NA",5);
addBookAuto(402,"Thermodynamics","MECH","NA",5);
addBookAuto(403,"Fluid_Mechanics","MECH","NA",5);
addBookAuto(404,"Heat_Transfer","MECH","NA",5);
addBookAuto(405,"Strength_of_Materials","MECH","NA",5);
addBookAuto(406,"Machine_Design","MECH","NA",5);
addBookAuto(407,"Manufacturing_Processes","MECH","NA",5);
addBookAuto(408,"Industrial_Engineering","MECH","NA",5);
addBookAuto(409,"CAD_CAM","MECH","NA",5);
addBookAuto(410,"Mechatronics","MECH","NA",5);
addBookAuto(411,"Robotics","MECH","NA",5);
addBookAuto(412,"Finite_Element_Method","MECH","NA",5);

// IT
addBookAuto(501,"Web_Development","IT","NA",5);
addBookAuto(502,"Mobile_App_Development","IT","NA",5);
addBookAuto(503,"Cloud_Computing","IT","NA",5);
addBookAuto(504,"Big_Data_Analytics","IT","NA",5);
addBookAuto(505,"Data_Science","IT","NA",5);
addBookAuto(506,"Information_Retrieval","IT","NA",5);
addBookAuto(507,"Human_Computer_Interaction","IT","NA",5);
addBookAuto(508,"Digital_Image_Processing","IT","NA",5);
addBookAuto(509,"Pattern_Recognition","IT","NA",5);
addBookAuto(510,"Technical_Communication","IT","NA",5);

// CYBER
addBookAuto(601,"Cyber_Security","CYBER","NA",5);
addBookAuto(602,"Network_Security","CYBER","NA",5);
addBookAuto(603,"Cryptography","CYBER","NA",5);
addBookAuto(604,"Ethical_Hacking","CYBER","NA",5);
addBookAuto(605,"Blockchain_Technology","CYBER","NA",5);
addBookAuto(606,"Information_Security","CYBER","NA",5);
addBookAuto(607,"Digital_Forensics","CYBER","NA",5);
addBookAuto(608,"Secure_Programming","CYBER","NA",5);
addBookAuto(609,"Cyber_Law","CYBER","NA",5);
addBookAuto(610,"Cloud_Security","CYBER","NA",5);

// PERSONAL DEVELOPMENT
addBookAuto(701,"How_to_Win_Friends","PDEV","COMM",5);
addBookAuto(702,"Art_of_Communication","PDEV","COMM",5);
addBookAuto(703,"Crucial_Conversations","PDEV","COMM",5);
addBookAuto(704,"Talk_Like_TED","PDEV","COMM",5);
addBookAuto(705,"Just_Listen","PDEV","COMM",5);

addBookAuto(711,"Atomic_Habits","PDEV","SELF",5);
addBookAuto(712,"7_Habits","PDEV","SELF",5);
addBookAuto(713,"Think_and_Grow_Rich","PDEV","SELF",5);
addBookAuto(714,"Deep_Work","PDEV","SELF",5);
addBookAuto(715,"Power_of_Now","PDEV","SELF",5);

addBookAuto(721,"Emotional_Intelligence","PDEV","MIND",5);
addBookAuto(722,"Mindset","PDEV","MIND",5);
addBookAuto(723,"Subtle_Art","PDEV","MIND",5);
addBookAuto(724,"Man_Search_for_Meaning","PDEV","MIND",5);
addBookAuto(725,"The_Alchemist","PDEV","MIND",5);

addBookAuto(731,"Leaders_Eat_Last","PDEV","LEAD",5);
addBookAuto(732,"Start_With_Why","PDEV","LEAD",5);
addBookAuto(733,"Dare_to_Lead","PDEV","LEAD",5);
addBookAuto(734,"5_AM_Club","PDEV","LEAD",5);
addBookAuto(735,"Leader_With_No_Title","PDEV","LEAD",5);

addBookAuto(741,"Rich_Dad_Poor_Dad","PDEV","LIFE",5);
addBookAuto(742,"Psychology_of_Money","PDEV","LIFE",5);
addBookAuto(743,"Ikigai","PDEV","LIFE",5);
addBookAuto(744,"Outliers","PDEV","LIFE",5);
addBookAuto(745,"Sapiens","PDEV","LIFE",5);

}


//============== SEARCH BOOK =====================
int findBook(int id)
{
    for(int i=0;i<bookCount;i++)
    {
        if(books[i].id==id)
            return i;
    }
    return -1;
}


//============== MEMBER FUNCTIONS ================
void addMember()
{
    Member *n=new Member;

    cout<<"Enter Member ID: ";
    cin>>n->id;

    cout<<"Enter Member Name: ";
    cin.ignore();
    getline(cin,n->name);

    n->next=NULL;

    if(head==NULL)
        head=n;
    else
    {
        Member *temp=head;
        while(temp->next!=NULL)
            temp=temp->next;

        temp->next=n;
    }

    cout<<"Member Added Successfully\n";
}


void displayMembers()
{
    Member *temp=head;

    while(temp!=NULL)
    {
        cout<<"\nID:"<<temp->id;
        cout<<"\nName:"<<temp->name<<"\n";

        temp=temp->next;
    }
}


//============== DISPLAY BOOKS ===================
void displayBooks()
{
    for(int i=0;i<bookCount;i++)
    {
        cout<<"\nBook ID: "<<books[i].id;
        cout<<"\nName: "<<books[i].name;
        cout<<"\nCategory: "<<books[i].category;
        cout<<"\nSubcategory: "<<books[i].subcategory;
        cout<<"\nQuantity: "<<books[i].quantity<<"\n";
    }
}


//============== ISSUE BOOK ======================
void issueBook()
{
    int memID,bid;

    cout<<"Enter Member ID: ";
    cin>>memID;

    cout<<"Enter Book ID: ";
    cin>>bid;

    int index=findBook(bid);

    if(index==-1)
    {
        cout<<"Book not found\n";
        return;
    }

    if(books[index].quantity>0)
    {
        books[index].quantity--;

        trans[transCount].memberID=memID;
        trans[transCount].bookID=bid;
        trans[transCount].issueDate=getDateTime();
        trans[transCount].returnDate="Not Returned";
        trans[transCount].status="Not Returned";

        transCount++;

        push(bid);

        cout<<"Book Issued Successfully\n";
    }
    else
    {
        enqueue(memID);
        cout<<"Book unavailable. Added to waiting list.\n";
    }
}


//============== RETURN BOOK =====================
void returnBook()
{
    int memID,bid;

    cout<<"Enter Member ID:";
    cin>>memID;

    cout<<"Enter Book ID:";
    cin>>bid;

    int index=findBook(bid);

    if(index==-1)
    {
        cout<<"Invalid Book ID\n";
        return;
    }

    books[index].quantity++;

    for(int i=0;i<transCount;i++)
    {
        if(trans[i].memberID==memID &&
           trans[i].bookID==bid &&
           trans[i].status=="Not Returned")
        {
            trans[i].returnDate=getDateTime();
            trans[i].status="Returned";

            cout<<"Book Returned Successfully\n";

            if(front!=-1 && front<=rear)
            {
                int served=dequeueMember();
                cout<<"Waiting Student Served: "<<served<<endl;
            }

            return;
        }
    }

    cout<<"Record not found\n";
}


//============== STUDENT RECORD ==================
void studentRecord()
{
    int id,total=0,pending=0;

    cout<<"Enter Member ID:";
    cin>>id;

    for(int i=0;i<transCount;i++)
    {
        if(trans[i].memberID==id)
        {
            cout<<"\nBook ID:"<<trans[i].bookID;
            cout<<"\nIssue:"<<trans[i].issueDate;
            cout<<"Return:"<<trans[i].returnDate;
            cout<<"Status:"<<trans[i].status<<"\n";

            total++;

            if(trans[i].status=="Not Returned")
                pending++;
        }
    }

    cout<<"\nTotal Books Taken:"<<total;
    cout<<"\nNot Returned:"<<pending<<endl;
}


//============== UNDO ============================
void undoOperation()
{
    int bid=popBook();

    if(bid==-1)
    {
        cout<<"No operation to undo\n";
        return;
    }

    int index=findBook(bid);

    if(index!=-1)
        books[index].quantity++;

    if(transCount>0)
        transCount--;

    cout<<"Undo Successful\n";
}


//============== WAITING LIST ====================
void addWaiting()
{
    int id;
    cout<<"Enter Member ID:";
    cin>>id;

    enqueue(id);

    cout<<"Added to Waiting List\n";
}

void serveWaiting()
{
    int x=dequeueMember();

    if(x==-1)
        cout<<"Queue Empty\n";
    else
        cout<<"Served Member "<<x<<endl;
}



//============== MAIN ============================
int main()
{
    loadBooks();

    int choice;

    do
    {
        cout<<"\n\n====== ADVANCED LIBRARY MANAGEMENT ======\n";
        cout<<"1 Add Member\n";
        cout<<"2 Display Books\n";
        cout<<"3 Display Members\n";
        cout<<"4 Issue Book\n";
        cout<<"5 Return Book\n";
        cout<<"6 View Student Record\n";
        cout<<"7 Undo Operation\n";
        cout<<"8 Add Waiting List\n";
        cout<<"9 Serve Waiting List\n";
        cout<<"10 Exit\n";

        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                addMember();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                displayMembers();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                studentRecord();
                break;

            case 7:
                undoOperation();
                break;

            case 8:
                addWaiting();
                break;

            case 9:
                serveWaiting();
                break;

            case 10:
                cout<<"Program Terminated\n";
                break;

            default:
                cout<<"Invalid Choice\n";
        }

    }while(choice!=10);

    return 0;
}