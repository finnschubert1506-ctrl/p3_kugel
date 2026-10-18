// ******************************************************************************************
// * Volumen und Oberfläche einer Kugel berechnen
// *
// * Autor: Finn Schubert
// * Datei: main.cpp
// * Datum: 18.10.2026
// *
// *******************************************************************************************

#include "fhswf_service.h"

//initialation der Variablen
float pi = 3.141592, radius, volumen, oberflaeche,durchmesser;

int main() {

	//Eingabe des Durchmessers
	printf("Bitte geben Sie den Durchmesser der Kugel ein (in cm): ");
	scanf("%f", &durchmesser);
	tastaturpuffer_leeren();
	//Berechnung des Radius
	radius = durchmesser / 2.0;
	// Berechnung des Volumens
	volumen = (4.0/3.0) * pi * radius * radius * radius;
	// Berechnung der Oberfläche
	oberflaeche = 4 * pi * radius * radius;
	// Ausgabe des Volumens
	printf("Volumen: %.2fcm^3\n", volumen);
	// Ausgabe der Oberfläche
	printf("Oberflaeche: %.2fcm^2\n", oberflaeche);

	getchar();
	return 0;
}