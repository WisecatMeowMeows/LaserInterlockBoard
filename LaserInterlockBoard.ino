/* interlock board
for laser projector
for client: Photon7, Denver, CO
author: Jason 'Wisecat' Willis

including:
  Impact detector
  Tilt detector / shutoff
  Diagnostic output -- flash an LED with a error code
  Interlock signal via ethernet


inputs (to monitor):
	--case switch
	--key switch
	--interlock signal on ethernet
	--RESET signal on ethernet (add 8 second delay)
	--continuous STAY ALIVE signal  -- if this is gone, recovery will be quick without delay as long as it was 
  absent less than X seconds (6 to 8 or so)
	--ILDA signal, if used, must shutoff laser (RGB) if pins 1 and 25 are disconnected (runs current through them
   and monitors). This is also how it selects ILDA as an input source, if pins 1 and 25 are connected.  
  Upon disconnection, the computer looks for another input source, and then checks the other interlock conditions.

*/
#define CASESW 5
#define KEYSW  6

//#include "~/gitrepo/QNEthernet/src/QNEthernet.h"
#include <Ethernet.h>

// Enter a MAC address and IP address for your controller below.
// The IP address will be dependent on your local network:
byte mac[] = {
  0xDE, 0xAD, 0xBE, 0xEF, 0xFE, 0xED
};
IPAddress ip(192, 168, 1, 177);

// Enter the IP address of the server you're connecting to:
IPAddress server(192, 168, 1, 101);  //set this on laser projector
void setup() {

//pin configuration
 // You can use Ethernet.init(pin) to configure the CS pin
  Ethernet.init(20);  // Teensy++ 2.0
 
  // start the Ethernet connection:
  Ethernet.begin(mac, ip);

  // Open serial communications and wait for port to open:
  Serial.begin(9600);
  while (!Serial) {
    ; // wait for serial port to connect. Needed for native USB port only
  }


//INPUTS

//OUPTUTS



}

void loop() {
  // put your main code here, to run repeatedly:

//ping

//return



}
