#include "labeldef.h"
//  This file is a definition file for the ESPAtherma.
//  uncomment each value you want to query for your installation.

LabelDef PROGMEM labelDefs[] = {

{0x10,0,217,1,-1,"Operation Mode"},

{0x20,0,105,2,1,"Outdoor air temp.(R1T) [°C]"},

{0x21,0,105,2,-1,"INV Primary Current [A]"},


{0x60,11,300,1,-1,"Bivalent Operation"},
{0x60,7,105,2,1,"DHW setpoint [°C]"},  //ok
{0x60,2,300,1,-1,"Freeze Protection for water piping"},
{0x60,2,301,1,-1,"Silent Mode"},
{0x60,12,301,1,-1,"Water pump operation"},
{0x60,2,302,1,-1,"Freeze Protection"},
{0x60,2,303,1,-1,"Thermostat ON/OFF"},
{0x60,12,306,1,-1,"3way valve(On:DHW_Off:Space)"},
{0x60,12,307,1,-1,"2way valve(On:Heat_Off:Cool)"},
{0x60,11,307,1,-1,"Water flow switch"},
{0x60,2,315,1,-1,"I/U operation mode"},

{0x61,2,105,2,1,"Leaving Water Temperature PWT [°C]"},      //ok
{0x61,4,105,2,1,"Leaving Water Temperature [°C]"},  //ok
{0x61,6,105,2,1,"Refrig. Temp. liquid side (R3T)"},
{0x61,8,105,2,1,"Return Water Temperature [°C]"},       //ok
{0x61,10,105,2,1,"DHW tank temp. (R5T) [°C]"},          //ok
{0x61,12,105,2,1,"Indoor ambient temp. (R1T)"},
//{0x61,14,105,2,1,"Ext. indoor ambient sensor (R6T)"},


//{0x62,2,307,1,-1,"Reheat ON/OFF"},
//{0x62,2,306,1,-1,"Storage eco ON/OFF"},
//{0x62,2,305,1,-1,"Storage comfort ON/OFF"},
{0x62,9,105,2,-1,"Flow Sensor [l/min]"},                //ok
{0x62,3,105,2,1,"LW setpoint (add)"},
{0x62,5,105,2,1,"RT setpoint"},
{0x62,8,302,1,-1,"Circulation pump operation"},
{0x62,2,303,1,-1,"Heating Operation [ON/OFF]"},         //ok
{0x62,2,304,1,-1,"DHW Powerful Operation [ON/OFF]"},    //ok
{0x62,7,304,1,-1,"Main RT Heating"},
//{0x62,2,302,1,-1,"System OFF (ON:System off)"},
{0x62,7,305,1,-1,"Main RT Cooling"},
{0x62,11,105,1,2,"Water pressure [bar]"},               //ok
{0x62,12,152,1,-1,"Water pump signal [0:max-100:stop]"},//ok


{0x64,5,105,2,1,"Hybrid Heating Target Temp."},
{0x64,7,105,2,1,"Heating Target Temp [°C]"},            //ok


// ok - Flowrate
// ok - Vorlauf
// ok - Rücklauf
// ok - Temp Soll
// Elektrische Leistung
// Warmwassertemp
// Warmwassertemp Soll
// Brauchwassermodus
// Abtauvorgang
// Außentemperatur
// Zusatzheizung ein
// ok - Leitungsdruck
// ok - Heizung ein
// ok - Zusatzheizung Warmwasser ein
// ok - Pumpensollwert %

//{0x21,4,101,2,-1,"Voltage (N-phase) (V)"},
//{0x21,4,101,2,-1,"Voltage (N-phase) (V)"},



};