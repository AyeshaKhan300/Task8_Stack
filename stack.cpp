#include <iostream>
using namespace std;

const int SIZE=50;  
string stack[SIZE];      
int top=-1;         

bool isempty(){
    return top==-1;
}
bool isfull(){
    return top==SIZE-1;
}
void pushBook(string book){
    if(isfull()){
        cout<<"Stack Full! No space to add more books.\n";
    }
	else{
        top++;
        stack[top]=book;
        cout<<"Book Added Successfully!\n";
    }
}
void popBook(){
    if(isempty()){ 
        cout<<"Stack Empty! No book to remove.\n";
    }
	else{
        cout<<"Removed Book: "<<stack[top]<<endl;
        top--;
    }
}
void peekBook(){
    if(isempty()){
        cout<<"Stack Empty! Top book exist nahi karti.\n";
    }
	else{
        cout<<"Top Book: "<<stack[top]<<endl;
    }
}
void displayBooks(){
    if(isempty()){
        cout<<"Stack Empty!\n";
    }
	else{
        cout<<"\nBooks in Stack (Top to Bottom):\n";
        for(int i=top;i>=0;i--){
            cout<<stack[i]<<endl;
        }
    }
}
int main()
{
    int choice;
    string bookName;
    do{
        cout<<"\n===== Library Book Stack =====\n";
        cout<<"1. Push Book (Add)\n";
        cout<<"2. Pop Book (Remove)\n";
        cout<<"3. Peek Top Book\n";
        cout<<"4. Display All Books\n";
        cout<<"5. Check if Stack is Empty\n";
        cout<<"6. Exit\n";
        cout<<"Enter Choice: ";
        cin>>choice;
        switch(choice){
        case 1:
            cout<<"Enter Book Name: ";
            cin.ignore();
            getline(cin, bookName);
            pushBook(bookName);
            break;
        case 2:
            popBook();
            break;
        case 3:
            peekBook();
            break;
        case 4:
            displayBooks();
            break;
        case 5:
            if(isempty())
                cout<<"Yes! Stack is empty.\n";
            else
                cout<<"Stack is not empty.\n";
            break;
        case 6:
            cout<<"Program End.\n";
            break;
        default:
            cout<<"Invalid Option! Try Again.\n";
        }
    }
	while(choice!=6);
    return 0;
}
