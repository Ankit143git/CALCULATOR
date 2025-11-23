 // temperature convertor 
 # include<iostream>
 using namespace std;
 
  int main () {
      
      cout<<"enterr temperature in degree celcius   "<< endl;
      
      float c ;
      cin>>c;
    
      float f,k ;
       
       f = (c * 1.8) + 32 ;
         cout<<"temprature in farenheit =  "<<f<<" F"<<endl;
       
       k = 273.15 + c;
      cout<<"temperature in kelvin  = "<<k<<" K";
      
      
      
      return 0;
      } 