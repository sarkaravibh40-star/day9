// 1d work in 1dimension
// 2d work in 2 dimension
//3d work in 3 dimension

// 1d example==>
// 1d is text file

// 2d example==>
// 2d is image file
// int arr [2][3]
// 2row,3column
//frist loop work for row when second work fro column
// requred loop in panthen ,it depended on output (topic cover fully after bca exam)
// as per dimension loop incre. 
// # include <iostream>
// using namespace std;
// int main()
// {
// int arr[2][3]={21,34,6,78,9,80} ;
// for(int r = 0; r < 2; r++)
// {
//     for (int c = 0; c<3;c++) 
//     {
//         cout<<arr[r][c]<<"  ";
//     }
//     cout<<"\n";
    
// }

// }

//3d example==>
// 3d is vidio file

// # include <iostream>
// using namespace std;
// int main()
// {
// int arr [2][2][3]={21,34,6,78,9,80,1,23,45,56,67,78} ;

// for (int t = 0; t < 2; t++)
// {
    


// for(int r = 0; r < 2; r++)
// {
//     for (int c = 0; c<3;c++)
//     {
//         cout<<arr[t][r][c]<<"  ";
//     }
//     cout<<"\n";
    
// }
// cout<<"\n";
// }
// }





//   6/4/26:-

// consept of triangler matrix
// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[3][3]={1,2,3,4,5,6,7,8,9};
//     cout<<"origainal array \n";

//     for(int r=0;r<3;r++){
//         for(int c=0;c<3;c++){
//             cout<<arr[r][c]<<"\t";
//         }
//         cout<<"\n";
//     }

//     cout<<"upper triangle \n";
//       for(int r=0;r<3;r++){
//         for(int c=0;c<3;c++){
//      if(c<r)
//      {
//         cout<<"0"<<"\t";
//      }
//      else
//      {
//             cout<<arr[r][c]<<"\t";
        
//      }
//         }
//         cout<<"\n";
//     }

//     cout<<"lower triangle \n";
//       for(int r=0;r<3;r++){
//         for(int c=0;c<3;c++){
//      if(c>r)
//      {
//         cout<<"0"<<"\t";
//      }
//      else
//      {
//             cout<<arr[r][c]<<"\t";
        
//      }
//         }
//         cout<<"\n";
//     }

// } 

// recursion :- a funtion calling itself is called recursion
//    this are two type  recursion  :-   
// head and tail recursion

// #include <iostream>
// using namespace std;
// //tail
// int asc (int v)
// {
//     if (v==0)
//     {
//         return 0;
//     }
//     asc(v-1);
//     cout<<v<<"\t";
// }

// //head
// void asc2(int n)
// {
//     if (n == 0)
//     {
//         return ;
//     }
    
//     cout << n << "\t";
//     asc2(n - 1);
// }
// int main()
// {
//     cout<<"tail recursion =>";
//     asc(5);
//     cout<<"\n";
//      cout<<" head recursion => ";
//     asc2(5);
// }



// 7/4/26 ==>

// inprefex notation follow two rules:-

// 1) associ ative rule 
// 2) 

// precedence priortiy

1) [] () {}  (l , R )
2) ^  (R,L) (ASSOCIATION)
3) /,*,+,-(L,R)
