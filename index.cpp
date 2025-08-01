#include <iostream>
#include <cmath>
#include <string>
#include <vector>
using namespace std;

1 থেকে n পর্যন্ত সংখ্যা প্রিন্ট করো
int main(){
    int num;
    cout << "Enter the number you want to print: ";
    cin >> num;
    for(int i = 1; i <= num ; i++){
        cout << i << endl;
    }
    return 0;
}
1 থেকে n পর্যন্ত সংখ্যার যোগফল বের করো
int main(){
    int num;
    cout << "Enter the number: ";
    cin >> num;
    int sum = 0;
    for(int i = 1 ; i <= num ; i++){
        sum += i;
    }
    cout << sum << endl;
}
একটি সংখ্যার গুণনফল ছক (multiplication table) প্রিন্ট করো

int main(){
    int num;
    cout << "Enter the number: ";
    cin >> num;
    int limit;
    cout << "Enter your limit: ";
    cin >> limit;
    for(int i = 1 ; i <= limit ; i ++){
        cout << num << " " << "*" << " " << i << " " << "=" << " " << num * i << endl;
    }
    return 0;
}



একটি সংখ্যার সব divisor বের করো
int main(){
    int num;
    cout << "Enter the number : ";
    cin >> num;
    for(int i = 1 ; i <=num ;i ++){
      
        if(num % i == 0){
            cout << i << endl;
        }
    }
}

একটি সংখ্যা even না odd তা চেক করো
int main(){
    int num;
    cout << "Enter the number: ";
    cin >> num;
    if(num % 2 == 0){
        cout << num << " is even number";
    }else{
        cout << num << " is odd number";
    }
    return 0;
}

একটি সংখ্যার square ও cube বের করো
int main(){
    int num;
    cout << "Enter Your Number: ";
    cin >> num;
    char out;
    cout <<"Enter What you want for this given value square or cube (s/c) : ";
    cin >> out;
    if(out == 's'){
        cout << "The Square of the given number is : " << num * num;

    }else{
        cout << "The Cube of the given number is : " << num * num * num;
    }
    return 0;

}
একটি সংখ্যার সংখ্যাটির reverse বের করো
int main(){
    int num;
    cout << "Enter the number: ";
    cin >> num;
    int main;
    while (num > 0)
    {
        int last_digit = num % 10 ;
        num = num /x

    }
    
}