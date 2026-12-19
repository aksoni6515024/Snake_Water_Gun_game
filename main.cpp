#include<bits/stdc++.h>
using namespace std;

int main(){
    srand (time(0));
    int player , computer = (rand() % 3);  // For time()

    // 0 --> snake;
    // 1 --> water;
    // 2 --> gun;

    cout<<"Choose 0 for snake , 1 for water and 2 for gun : \n";
    cin>>player;
    
    
    if (player == 0 && computer == 0) {
       cout<<"its a draw \n" ;     
   } else if (player == 0 && computer == 1) {
       cout<<"You win \n" ;
   } else if (player == 0 && computer == 2) {
       cout<<"You Lose \n" ;      
   } else if (player == 1 && computer == 0) {
       cout<<"You Lose \n" ;
   } else if (player == 1 && computer == 1) {
       cout<<"its a draw \n" ;
   } else if (player == 1 && computer == 2) {
       cout<<"You win \n" ;
   } else if (player == 2 && computer == 0) {
       cout<<"You Win \n" ;
   }  else if (player == 2 && computer == 1) {
       cout<<"You Lose \n" ;
   }   else if (player == 2 && computer == 2) {
       cout<<"its a draw \n" ;
   } else{
        cout<<"something went wrong! \n" ;      
    }

    return 0;
}
