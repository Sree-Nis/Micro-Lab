#include <at89c5131.h>
#include "lcdqn2.h"		// Header file with LCD interfacing functions
#include "serialqn2.h"	// Header file with UART interfacing functions

sbit LED=P1^7;


int check_digit(char s){
	if (s=='0' || s=='1' || s=='2' || s=='3' || s=='4' || s=='5'){
		return 1;
	}
	else if (s=='6' || s=='7' || s=='8' || s=='9'){
		return 1;
	}
	return 0;
}

void reset(void){
    transmit_string("Press A for Account display and W for withdrawing cash\r\n");
}
void int_to_str_write(int z, char* s) {
    s[0] = (z / 10000) + '0';
    z = z % 10000;
    s[1] = (z / 1000) + '0';
    z = z % 1000;
    s[2] = (z / 100) + '0';
    z = z % 100;
    s[3] = (z / 10) + '0';
    z = z % 10;
    s[4] = z + '0';
		s[5] = '\0';
}

void int_to_str_write2(int z, char* s) {
    s[0] = (z / 10) + '0';
    z = z % 10;
    s[1] = z + '0';
		s[2] = '\0';
}


// Main function
void main(void)
{
	unsigned char ch=0;
  unsigned char ch2=0;
	unsigned char ch3=0;
	unsigned char ch4=0;
	int a1 = 10000;
	int a2 = 10000;
	int x = 0;
	int y = 0;
  char rec_str[6]="";
	
	
	// Call initialization functions
	uart_init();
	
	
	while(1)
	{
			// Receive a character
			ch=0;
			ch2=0;
			ch3=0;
			ch4=0;
      reset();
      ch = receive_char();
			msdelay(100);
			if (ch=='a' || ch=='A'){
				transmit_string("Hello, Please enter Account Number\r\n");
				ch2 = receive_char();
				msdelay(100);
				if (ch2=='1'){
					transmit_string("Account Holder : Steven\r\n");
					transmit_string("Account Balance : ");
					int_to_str_write(a1,rec_str);
					transmit_string(rec_str);
					transmit_string("\r\n");
					continue;
				}
				else if (ch2=='2'){
					transmit_string("Account Holder : Gordon\r\n");
					transmit_string("Account Balance : ");
					int_to_str_write(a2,rec_str);
					transmit_string(rec_str);
					transmit_string("\r\n");
					continue;
				}
				else{
					transmit_string("No such account, please enter valid details\r\n");
					continue;
				}
			}
			else if (ch=='w' || ch=='W'){
				transmit_string("Withdraw state, enter account number\r\n");
				ch2 = receive_char();
				msdelay(100);
				if (ch2=='1'){
						transmit_string("Account Holder : Steven\r\n");
						transmit_string("Account Balance : ");
						int_to_str_write(a1,rec_str);
						transmit_string(rec_str);
						transmit_string("\r\n");
				}
				else if (ch2=='2'){
						transmit_string("Account Holder : Gordon\r\n");
						transmit_string("Account Balance : ");
						int_to_str_write(a2,rec_str);
						transmit_string(rec_str);
						transmit_string("\r\n");
				}
				else{
						transmit_string("No such account, please enter valid details\r\n");
						continue;
				}
				transmit_string("Enter Amount, in hundreds");
				ch3 = receive_char();
				msdelay(500);
				ch4 = receive_char();
				msdelay(500);
				if (check_digit(ch3)==1 && check_digit(ch4)==1){
					x = ((ch3 - '0')*1000) + ((ch4 - '0')*100);
					if (ch2 =='1' && x>a1){
						transmit_string("Insufficient Funds\r\n");
						continue;
					}
					else if (ch2 =='2'&& x>a2){
						transmit_string("Insufficient Funds\r\n");
						continue;
					}
					else{
						if (ch2 =='1'){
							a1 = a1 - x;
							int_to_str_write(a1,rec_str);
						}
						else if (ch2=='2'){
							a2 = a2 - x;
							int_to_str_write(a2,rec_str);
						}
						y = x/500;
						x= x%500;
						x = x/100;
						transmit_string("Remaining Balance: ");
						transmit_string(rec_str);
						transmit_string("\r\n");
						transmit_string("500 Notes: ");
						int_to_str_write2(y,rec_str);
						transmit_string(rec_str);
						transmit_string("  ,  ");
						transmit_string("100 Notes: ");
						int_to_str_write2(x,rec_str);
						transmit_string(rec_str);
						transmit_string("\r\n");
					}
				}
				else{
					transmit_string("Invalid Amount\r\n");
					continue;
				}
			}
			else{
				transmit_string("Invalid Choice\r\n");
			}
			
			msdelay(100);
	}
}