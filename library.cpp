#include <iostream>
using namespace std;

void options(int date, int fine, string student);
void databaseProcessing(int size, int fine);

int main(){
    string exit;
    int issued{}, size{}, fine{5}, choice{};
    
    
    cout<<"Do you wish to enter database or just check fine per days issued?\n1. Database\n2. Fine per days "<<endl;
    cin>>choice;

    switch(choice){
        case 1:
            cout<<"Enter size of database: ";
            cin>>size;
            databaseProcessing(size, fine);
            break;
        case 2:
            do{
                cout<<"Enter \"quit\" to exit.\nEnter title of the book: ";
                cin.ignore();
                getline(cin, exit);
                if(exit == "quit"){
                    break;
                }
                cout<<"How many days has the book been issued? ";
                cin>>issued;
                if(issued>14){
                    cout<<"Days have exceeded the limit.\nStudent will be fined "<<(issued-14)*fine<<".Rs.\n";
                }
                else{cout<<"Successfully returned within limit.\n";}
            }while(exit!="quit");
            break;
        default:
            cout<<"Command not found."<<endl;
    }
    return 0;
}

void options(int date, int fine, string student){
    int option;
    cin>>option;

    switch(option){
        case 1: 
            if(date>14){
                cout<<student<<" has been fined with "<<(date - 14)*fine<<".Rs.\n"; 
            }
            else{cout<<student<<" won't be fined."<<endl;}
            break;
        case 2: cout<<"Return has been delayed by "<< ((date>14)? date - 14:0)<<" days.\n";
            break;
        default: cout<<"No commands found.\n";
    }
}


void databaseProcessing(int size, int fine){
    uint databaseSize = size;
    int issued{};
    // vector<vector<string>> database;
    // database.resize(size, vector<string>(3));
    string database[databaseSize][3];
    for(int i=0; i<size; i++){
        cout<<"Student's name? ";
        cin.ignore();
        getline(cin, database[i][0]);        
        cout<<"Title of the borrowed book? ";
        getline(cin, database[i][1]);
        cout<<"How many days has it been issued? ";
        cin>>issued;
        database[i][2] = to_string(issued);
        cout<<"To view: \n1. Fine \n2. Delay status\n";
        options(issued, fine, database[i][0]);
    }
    cout<<"List of all the students entered:\nNo., Student, Book Title, Days Issued, Fine\n";

    for(int i=0; i<size; i++){
        cout<<i+1<<", "<<database[i][0]<<", "<<database[i][1]<<", "<<database[i][2]<<", ";
        issued = stoi(database[i][2]);
        cout<<((issued>14) ? (issued - 14)*fine : 0)<<endl;  
    }
}