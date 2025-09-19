#include<stdio.h>
int main()
{
	int device_type,symptom_code, advice;
	printf("\n Enter your device type 1. Laptop 2.Smartphone 3.Router");
	scanf("%d",& device_type);
	
	
	switch(device_type)
	{
		case 1:
	printf("\n Device is laptop");
	printf("\n Enter your symptom code:");
	scanf("%d",& symptom_code);
switch(symptom_code){
		
	case 10:
		printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
		break;
	}
	switch(symptom_code){
		case 11:
			printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
			break;
	}
		switch(symptom_code){
		case 12:
			printf("Run system diagnostics and check resource usage. Scanfor malware. Upgrade RAM if necessary. Defragment hard drive.");
			break;
	}
	break;
}
			
		switch(device_type)
	{
		case 2:
	printf("\n Device is smartphone");
	printf("\n Enter your symptom code:");
	scanf("%d",& symptom_code);

	switch(symptom_code){
		
		case 20:
			printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
			break;
	}
		switch(symptom_code){
		case 21:
			printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
			break;
	}
		switch(symptom_code){
		case 22 :
			printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
			break;
	}
	break;
		}
		
		
		switch(device_type)
	{
		case 3:
	printf("\n Device is router");
		printf("\n Enter your symptom code:");
	scanf("%d",& symptom_code);

	switch(symptom_code){
		
		case 30:
			printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
	}
		switch(symptom_code){
		case 31:
			printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
			break;
	}
		switch(symptom_code){
		case 32 :
			printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
			break;
	}
	
	
	
	
	
	
	
	
	
	
	
			break;
		}
	return 0;
}
