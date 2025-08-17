//#include <at89c5131.h>
//#include <lcd.h>

//sbit music=P0^7;
//int freq;
//int count_freq;

//void start();
//void nextfn();
////void msdelay();
//void forward();
//void forward2();
//void forward3();
////void forward4();
//void musical(int freq);
////void lcd_char(unsigned char ch);														//display character on a lcd corresponding to input ascii
////void lcd_write_string(unsigned char *s);	

//code unsigned char display_msg1[]="   Sa   ";						//Display msg on 1st line of lcd
//code unsigned char display_msg2[]="   Re   ";						//Display msg on 1st line of lcd
//code unsigned char display_msg3[]="   Ga   ";						//Display msg on 1st line of lcd
//code unsigned char display_msg4[]="   Ma   ";						//Display msg on 1st line of lcd
//code unsigned char display_msg5[]="   Pa   ";						//Display msg on 1st line of lcd
//code unsigned char display_msg6[]="   Dha   ";						//Display msg on 1st line of lcd
//code unsigned char display_msg7[]="   Ni   ";						//Display msg on 1st line of lcd
//code unsigned char display_msg8[]="   Sa   ";						//Display msg on 1st line of lcd
//code unsigned char display_msg9[]="   --   ";						//Display msg on 1st line of lcd



//sbit m0 = P3^0;
//	sbit m1 = P3^1;
//	sbit m2 = P3^2;
//	sbit m3 = P3^3;
//	sbit c0 = P3^4;
//	sbit c1 = P3^5;
//	sbit c2 = P3^6;
//	sbit c3 = P3^7;
//	
////	void msdelay(unsigned int time)
////{
////	int i,j;
////	for(i=0;i<time;i++)
////	{
////		for(j=0;j<382;j++);
////	}
////}

//void main(void){
//c0=0;
//c1=0;
//c2=0;
//c3=0;

//start();

//nextfn();
//}




//void start()
//{
//	if(m0 != 1 || m1 != 1 || m2 != 1 || m3 != 1 )
//	{
//    start();
//	}
//return;
//}	
//	
////void start(){
////	c0 = 0;
////	c1 = 0;
////	c2 = 0;
////	c3 = 0;
////	
////	if( m0==1 && m1==1 && m2==1 && m3==1){
////		nextfn();
////	}
////	else {
////		start();
////	}
////}

//void nextfn(){
//	
//	if( m0==1 && m1==1 && m2==1 && m3==1){
//		nextfn();
//	}
//	else {
//		msdelay(20);
//		
//		if( m0==1 && m1==1 && m2==1 && m3==1){
//		start();
//	}
//	else {
//		forward();
//	}
//	}
//}


//void forward(){
////	 P3^4 = 0;
//// P3^5 = 1;
//// P3^6 = 1;
//// P3^7 = 1;
//	c0 = 0;
//	c1 = 1;
//	c2 = 1;
//	c3 = 1;
//	//P3 = 0xEF;
//	
//	if( m0==1 && m1==1 && m2==1 && m3==1){
//		forward2();
//	}
//	else if( m0==0 && m1==1 && m2==1 && m3==1){
//		lcd_write_string(display_msg1);
//		musical(240);
//	}
//	else if( m0==1 && m1==0 && m2==1 && m3==1){
//		lcd_write_string(display_msg2);
//		musical(270);
//	}
//	else if( m0==1 && m1==1 && m2==0 && m3==1){
//		lcd_write_string(display_msg3);
//		musical(300);
//	}
//	else if( m0==1 && m1==1 && m2==1 && m3==0){
//		;
//	}
//	

//}

//void forward2(){
//	
//// P3^4 = 1;
//// P3^5 = 0;
//// P3^6 = 1;
//// P3^7 = 1;
//	//P3 = 0xDF;
//c0 = 1;
//	c1 = 0;
//	c2 = 1;
//	c3 = 1;
//	
//	if( m0==1 && m1==1 && m2==1 && m3==1){
//		forward3();
//	}
//	else if( m0==0 && m1==1 && m2==1 && m3==1){
//		lcd_write_string(display_msg4);
//		musical(320);
//	}
//	else if( m0==1 && m1==0 && m2==1 && m3==1){
//		lcd_write_string(display_msg5);
//		musical(360);
//	}
//	else if( m0==1 && m1==1 && m2==0 && m3==1){
//		lcd_write_string(display_msg6);
//		musical(400);
//	}
//	else if( m0==1 && m1==1 && m2==1 && m3==0){
//		
//	;}
//	

//}

//void forward3(){
//	
////	 P3^4 = 1;
//// P3^5 = 1;
//// P3^6 = 0;
//// P3^7 = 1;
//	//P3 = 0xBF;
//	c0 = 1;
//	c1 = 1;
//	c2 = 0;
//	c3 = 1;
//	
//	if( m0==1 && m1==1 && m2==1 && m3==1){
//		//forward4();
//	;}
//	else if( m0==0 && m1==1 && m2==1 && m3==1){
//		lcd_write_string(display_msg7);
//		musical(450);
//	}
//	else if( m0==1 && m1==0 && m2==1 && m3==1){
//		lcd_write_string(display_msg8);
//		musical(480);
//	}
//	else if( m0==1 && m1==1 && m2==0 && m3==1){
//		lcd_write_string(display_msg9);
//		musical(0);
//	}
//	else if( m0==1 && m1==1 && m2==1 && m3==0){
//		
//	;}
//	

//}

//void musical(int freq){
//	TMOD = 0x10; //mode 1 timer 0 and timer 1
//	
//	ET1 = 1; //activate interrupts for timer 0 and timer 1
//	EA = 1;
//  count_freq = (int) (65534 - (1000000/(freq-1)));
//	TH1 = count_freq/256;
//	TL1 = count_freq%256;
//	
//	TR1= 1;  //activate global interrupts
//	while(m0 != 1 || m1 != 1 || m2 != 1 || m3 != 1)
//		return;
//}

//void musical_note () interrupt 3
//{ 
//	music = ~music;
//	TH1 = count_freq/256;
//	TL1 = count_freq%256;
//	TF1 = 0;
//	TR1 = 1;
//}

////void lcd_write_string(unsigned char *s)
////{
////	while(*s!='\0')
////	{
////		lcd_write_char(*s++);
////	}
////}

////void lcd_write_char(unsigned char ch)
////{
////	RS=1;
////	RW=0;
////	EN=1;
////	P2=ch;
////	msdelay(10);
////	EN=0;
////}

#include <at89c5131.h>
#include "lcd.h"
void settle(void);
void check(void);
void delay(void);
void row_key(void);
void row1();
void row2();
void row3();
void row4();
void music(int freq);

code unsigned char display_msg1[]="    sa(low)   ";
code unsigned char display_msg2[]="     re     ";
code unsigned char display_msg3[]="     ga     ";
code unsigned char display_msg4[]="     ma     ";
code unsigned char display_msg5[]="     pa     ";
code unsigned char display_msg6[]="     dha     ";
code unsigned char display_msg7[]="     ni     ";
code unsigned char display_msg8[]="   sa(high)    ";

int count_freq;
	sbit c1=P3^4; 
	sbit c2=P3^5;
	sbit c3=P3^6;
	sbit c4=P3^7;
	sbit d1=P3^0; 
	sbit d2=P3^1;
	sbit d3=P3^2;
	sbit d4=P3^3;
	sbit mus= P0^7;
	
	
void music(int freq)
{
	TMOD = 0x10; //mode 1 timer  

	ET1 = 1; 
	EA = 1;  //activate global interrupts
	count_freq = (int) (65534 - (1000000/(freq-1)));
	TH1 = count_freq/256;
	TL1 = count_freq%256;  
	
	TR1= 1;

	while(d1 != 1 || d2 != 1 || d3 != 1 || d4 != 1 )
		
   TF1=0;
	TR1=0;
	
	return;
}	
	void musical_note () interrupt 3
{ 
	mus = ~ mus;
	TH1 = count_freq/256;
	TL1 = count_freq%256;
	TF1=0;
	TR1 = 1;
	
	if(d1 == 1 && d2 == 1 && d3 == 1 && d4 == 1)
		TR1=0;
	
}
	void main(void){
c1=0;
c2=0;
c3=0;
c4=0;

settle();

check();
}




void settle(void)
{
	if(d1 != 1 || d2 != 1 || d3 != 1 || d4 != 1 )
	{
    settle();
	}
return;
}	

void check(void)
{
	if(d1 != 1 || d2 != 1 || d3 != 1 || d4 != 1  )
	{
     delay();
		
		if(d1 != 1 || d2 != 1 || d3 != 1 || d4 != 1  )
		{
			row_key();
		main();}
		else
     {
		 settle();}
	}
	else
	{
	check();}
	return;
}

void delay(){
	TMOD = 0x10; //Timer 1 in mod 1

	
	TL1 = 0xC0; //Starting Count value
	TH1 = 0x63;
	TR1 = 1; //Start bit indicates the counting starts
	while(TF1 == 0); //Checks overflow that is FFFFH to 0000H
	TR1 = 0; //Stops the timer
		TF1 = 0;
		
	
return;}


void row_key(void)
{
	c1=0;
  c2=1;
  c3=1;
  c4=1;

if(d1 != 1 || d2 != 1 || d3 != 1 || d4 != 1  )
{row1();}

	c1=1;
  c2=0;
  c3=1;
  c4=1;

if(d1 != 1 || d2 != 1 || d3 != 1 || d4 != 1  )
{row2();}

	c1=1;
  c2=1;
  c3=0;
  c4=1;

if(d1 != 1 || d2 != 1 || d3 != 1 || d4 != 1  )
{row3();}

	c1=1;
  c2=1;
  c3=1;
  c4=0;

if(d1 != 1 || d2 != 1 || d3 != 1 || d4 != 1  )
{row4();}

return;
}

void row1()
{if(d1== 0){
	lcd_init();
	lcd_cmd(0x80);													//Move cursor to first line
	//msdelay(4);
	lcd_write_string(display_msg1);
	
music(240);}
else if(d2== 0){
lcd_init();
	lcd_cmd(0x80);													//Move cursor to first line
	//msdelay(4);
	lcd_write_string(display_msg2);
music(270);}
else if(d3== 0){
lcd_init();
	lcd_cmd(0x80);													//Move cursor to first line
	//msdelay(4);
	lcd_write_string(display_msg3);
music(300);}


return;}
	




void row2()
	
{ if(d1== 0){
lcd_init();
	lcd_cmd(0x80);													//Move cursor to first line
	//msdelay(4);
	lcd_write_string(display_msg4);
music(318);
}	
	else if(d2== 0){
lcd_init();
	lcd_cmd(0x80);													//Move cursor to first line
	//msdelay(4);
	lcd_write_string(display_msg5);
music(356);}
else if(d3== 0){
lcd_init();
	lcd_cmd(0x80);													//Move cursor to first line
	//msdelay(4);
	lcd_write_string(display_msg6);	
music(394);}

return;
}



void row3(){
	if(d1== 0){
lcd_init();
	lcd_cmd(0x80);													//Move cursor to first line
	//msdelay(4);
	lcd_write_string(display_msg7);
music(442);}
else if(d2== 0){
lcd_init();
	lcd_cmd(0x80);													//Move cursor to first line
	//msdelay(4);
	lcd_write_string(display_msg8);
music(470);}


	
	return;}

void row4(){
	return;}

//	