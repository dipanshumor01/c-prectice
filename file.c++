// #include<iostream>
// #include<string>
// using namespace std ;

// int main(){
//     string a;
//     cout << "enter you name";   cin >> a;
//     cout << a ;
//     return 0;
// }

// int main(){
//     string name;
//     cout << "enter you name" <<endl; 
//     cin >> name;
//     string city;
//     cout << "enter you city" <<endl;
//     cin >> city;
//     int age;
//     cout<< "enter you age" <<endl;
//     cin >> age;
//     cout << "name : "<< name << " " << "city : " << city << " " << "age : "<< age << endl ;
//     return 0;
// }

// int main (){
//     int a;
//     cout << "enter no a :";
//     cin >> a;
//     int b;
//     cout << "enter no a :";
//     cin >> b;
//     cout << "sum of a and b : " << a+b;
// }


// int main (){
//     int a;
//     cout << "enter no a :";
//     cin >> a;
//     int b;
//     cout << "enter no b :";
//     cin >> b;
//     char opr;
//     cout << "enter you are oprater (/,*,-,+):";
//     cin >> opr;
//     if (opr == '+'){
//         cout << a+b; 
//     }else if(opr == '/'){
//         cout << a/b;
//     }else if(opr == '*'){
//         cout << a*b;
//     }else if(opr == '-'){
//         cout << a-b;
//     }else {
//         cout << " plese choose only oprater";
//     }
// }


// int main (){
//     for(int n = 1; n <= 100; n++){
//         if ( n % 2 != 0 ){
//             cout << n <<  "  no is not even" << endl;
//         }else{
//             cout << n << endl ;
//         }
//     }
//     return 0;
// }

// void helo(string father){
//     cout << "your father name is  "<< father;
// }
// void greet (string name){
//          cout << "hello  "<< name << endl;
// }

// int main (){
//     greet ("sahil") ;
//     helo("rohit");
//     return 0 ;
// }


// void table (){
//     int no ;
//     cout << "enter you table no : " << endl;
//     cin >> no ;
//     for ( int i =1 ;i<=10;i++){
//         cout << no << " * "<< i << "=" << i*no << endl;    }
// }
// int main (){
//     table ();
// }

// int main (){
//     for ( int i = 1 ;i<=4 ; i++){
//         for(int j=6;j>=1;j--){
//             cout << j ;
        
//         }
//         cout<< endl;
//     }
// }

// int main (){
//     for ( int i = 1 ;i<=4 ; i++){
//         for(int j=1;j<=i;j++){
//             cout << "*";
//         }
//         cout<< endl;
//     }
// }

// int main(){
//     string word="hello my freind";
//     string reverse = "";
//     for( int i =word.length()-1;i>=0;i--){
//         reverse += word[i];
//     }
//     cout << reverse;
// }

// int main() {
//     int num = 7654;
//     int reverse = 0;

//     while (num > 0) {
//         int lastDigit = num % 10;
//         reverse = reverse * 10 + lastDigit; 
//         num = num / 10;                    
//     }

//     cout << reverse;
//     return 0;
// }

// int main (){
//     string word ;
//     cout << "enter you word" << endl;
//     getline(cin, word);
//     string vowel="aeiouAEIOU";
//     int count=0;
//     for (int i = word.length()-1;i>=0;i--){
//         for ( int j =vowel.length()-1;j >= 0;j--){
//             if (word[i] == vowel[j]){
//                 count+=1;
//             }
//         } 
//     }
//     cout << count ;
// }

// int main (){
//     int arr[2]={10,20};
//     cout << arr[1] << endl;
//     cout << "progreem is end";
//     int no[5]={10,20,5,4,};
//     for (int n : no){
//         cout << n << " " << endl;
        
//     }cout << "progreem is end";
// }

// int main (){
//     int no[5];
//     for (int n=0;n<=4;n++){
//         cout << "enter you element on " << n <<": ";
//         cin >> no[n];
//         cout << endl;
//     }
//     for (int i : no){
//         cout << i << " ";
//     }cout << "progreem is end";
// }

// int main(){
//     int arr[4]={1,2,3,3};
//     for (int i=sizeof(arr);i>=0;i--){
//         cout << arr[i]<<" ";
//     }
// }

// int main() {
//     string word = "ABCD";
//     int length = word.length();
//     for (int chare = 0; chare < length; chare++){
//         for (int j = 0;j <= chare; j++){
//             cout << word [chare] ;
//         }cout << endl;
//     }
// }

#include <iostream>
#include <string>
using namespace std;

// int main (){    
    // int arr[7]={5,4,2,6,7,4,4};
    // int even_count=0;
    // int odd_count=0;
    // int sum_of_arr=0;
    // for(int x:arr){
    //     sum_of_arr += x;
    // }
    // cout << sum_of_arr;
    // int big_no=arr[0];
    // for(int x:arr){
    //     if(x>big_no){
    //         big_no=x;
    //     }
        
    // }cout<< big_no ;
    // int big_no=arr[0];
    // for(int x:arr){
    //     if(x>big_no){
    //         big_no=x;
    //     }
    // }cout<< big_no ;
    // int small_no=arr[0];
    // for(int x:arr){
    //     if(x<small_no){
    //         small_no=x;
    //     }
    // }cout<<small_no ;
//     int arr[7]={5,4,2,6,7,4,4};
//     int even_count=0;

//     int odd_count=0;

//     int even_arr[7];

//     int odd_arr[7];

//     for ( int x: arr){

//        if ( x%2==0){

//         even_arr[even_count]=x;

//         even_count++;

//        } else{

//         odd_arr[odd_count]=x;

//         odd_count++;
//        }
//     }cout << "odd_arr : " << odd_arr << endl;

//     cout << "even_arr : " << even_arr << endl;   
// }

int main (){
    int arr[7]= {1,4,2,5,6,7,6};
    int arr_size=sizeof(arr)/sizeof(arr[0]);
    for (int i =0;i<arr_size;i+=2){
        if (i+1 < arr_size){
            swap(arr[i],arr[i+1]);
        }
    }
    for ( int i=0;i<arr_size;i++) {
         cout<< arr[i] << " ";
    }

}