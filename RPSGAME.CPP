#include<iostream>
#include<ctime>
char getuserchoice();
char getcomputerchoice();
void showchoice(char choice);
 char choosewinner(char player,char computer);

int main(){
char player;
char computer;
player=getuserchoice();
 std::cout<< " your choice ";
showchoice(player);
computer = getcomputerchoice();
std::cout<<" computer choice ";
showchoice(computer);
choosewinner( player, computer);
return 0;

}
char getuserchoice(){
char player;
 std::cout<<" rock-paper-scissor game\n";
 do
 {
    std::cout<<" choose one fof them \n";
     std::cout<<" 'R' for rock\n";
 std::cout<<" 'P' for paper\n";
 std::cout<<" 'S' for scissor\n";
 std::cin>> player;
 } while (player != 'R' && player != 'P' && player != 'S');
 
return player;
}
char getcomputerchoice(){
 srand(time(0));
 int num = rand()% 3+1;
 switch (num)
 {
 case 1: return 'R';
     
    break;
  case 2: return 'p';
  break;
  case 3: return 'S';
  break;

 default:
    break;
 }
return 0;
}
void showchoice(char choice){
 switch (choice)
 {
 case 'R':
    std::cout<< " rock ";
    break;
 case 'P':
  std::cout<<" paper ";
  break;
  case 'S':
  std::cout<<" scissor ";
  break;
 default: std::cout<< " incorrect choice ";
    break;
 }
}
char choosewinner(char player,char computer){
  switch (player)
  {
  case 'R':
    if (computer = 'R')
    {
        std::cout<<" its a tie \n";
    }
    else if (computer='P')
    {
        std::cout<<" you lose \n";
    }
    else 
    {
        std::cout<<" you win ";
    
    }
     break;
    case 'S':
    if (computer = 'S')
    {
        std::cout<<" its a tie \n";
    }
    else if (computer='R')
    {
        std::cout<<" you lose \n";
    }
    else 
    {
        std::cout<<" you win ";
    
    }
     break;
    case 'P':
    if (computer = 'P')
    {
        std::cout<<" its a tie \n";
    }
    else if (computer='S')
    {
        std::cout<<" you lose \n";
    }
    else 
    {
        std::cout<<" you win ";
    
    }
     break;
    default:
    break;
  }  
}
