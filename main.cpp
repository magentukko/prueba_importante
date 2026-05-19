#include <iostream>

using namespace std;


int main() {
    int opcion;
    int decision;
    bool salirJuego = false;
    bool gameover;
    
enum MENU {
  JUGAR = 1,
  INSTRUCCIONES = 2,
  SALIR = 3
};

while(!salirJuego){
do
{
  //titulo juego+ arte ascii
  system("clear");
  cout << "==============================" << endl;
  
  cout << "==============================" << endl;
    cout << "\n=== MENU PRINCIPAL ===\n";
    cout << "1. COMENZAR EL JUEGO\n";
    cout << "2. INSTRUCCIONES\n";
    cout << "3. SALIR\n";
    cout << "Seleccione una opción: ";
    cin >> opcion;

    switch (opcion) {
        case JUGAR:
        system("clear");
            cout << "Comenzando..." << endl;
            cin.ignore(); // Limpiar el buffer de entrada
            cin.get(); // Esperar a que el usuario presione Enter
            break;

        case INSTRUCCIONES:
        system("clear");
            cout << "INSTRUCCIONES" << endl;
            cout << "==============================" << endl;
             cout << "Bienvenidx a Alguien quiere contarte algo, un juego basado en como tus decisiones afectan el resultado de la historia." << endl;
  cout << "Para avanzar con la historia, elige una de las opciones disponibles al momento, simplemente tecleando el numero de la opcion deseada." << endl;
  cout << "Si ingresas un numero cuya opcion no existe, se tomara como invalido y te redirigira devuelta a las opciones." << endl;
  cout << "Cada decision tiene su consecuencia, el futuro de la historia esta en tus manos." << endl;
  cout << endl;
cout << "Presione enter para volver al menú" << endl; // Esperar a que el usuario presione Enter
              break;

            case SALIR:
            system("clear");
            cout << "Cerrando el juego..." << endl;
            cin.ignore(); // Limpiar el buffer de entrada
            cin.get(); // Esperar a que el usuario presione Enter
            break;

          default:
          system("clear");
            cout << "Opcion invalida. Elija una opcion disponible. " << endl;
            cin.ignore().get();
    }
  } while (opcion != 1 && opcion != 2 && opcion != 3);

if (opcion == 1){ //todo el juego
  gameover = false;

  while (!gameover) {
    //-----etapa 1, pantalla 1-----//
    do
    {
      //intro y opciones pantalla 1
      system("clear");
      cout << R"(▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓█▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓██▓▓▓▓▓▓▓▓▓▓█▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓█▓▓▓▓▓▓▓▓▓█▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▓▓▓▓▒▒▓█████████████████████▓▒▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▓▓▒█████████████████████████████▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▒█████▒░░░░▒▒░░░░░░▒▓░░░░░░░▓████▓▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▒████▒░░░▒▒░░░░░░░▒▒░░░░░░░░░▒███▓▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▒███▒░░░░▓░░░░░░░▓░░░░░░░░░░░░▓██▓▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▒███▒░░░░▒▒▒▒▓░░░░▒▒▒▒▓░░░░░░░▓██▓▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▒███▒░░░░░░░█░░░░░░░▒▒░░░░░░░░▓██▓▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▒███▒░░░░░░▓░░░░░░▒▓░░░░░░░░░░▓██▓▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▒███▒░░░░▒▒░░░░░░░█░░░░░░░░░░░▓██▓▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▒███▒░░░▒▓░░░░░░▒▒░░░░░░░░░░░░▓██▓▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▒████▓░▒▒░░░░░░░█░░░░░░░░░░░░████▓▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
▓▓▓▓▓▓▓▓▒█████████████████████████████▒▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
░░░░░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░░░░░░░░▒▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
░░░░░░░░░░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░░░░░░░░░░░░░░▒▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░▒░░░░░░░▒▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░▒▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░▒░░░░░░░░░░░░▒▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░▒░░░░░▒▓░░▒▓░░░▒▓▓▓▓▓▓▓▓▓▓▓░▒▒▒
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░▒▓▒░░░░░░▒▓▓▓▓▓▓▓▓▓░▒▒▒
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░▒░░░░▓▒░▒▓▒░░░░░░░░░░░░░░░░░░
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░▒░░░░░░░░░▒▒▒▒▒▒▒▒▒▒░▒▒▒▒▒▒
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░█▒░░░░░▒░░██████████▒░▒▒▒
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░▓██░░▒░░░░░░▒▓▓▓███████░▒
░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░▓░░▓░░░▒▒████████
░░░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░███▓░░░▒░░▒▒░░▒████████
▒░░░░▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░▒▓█▒░░▒▒░▒░░░▓▒██████
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▓░░░░░░▒░░░░▒▒▒▒█
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░▒███▒░░░░░░░░░░░███
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░▓░░░░░░░░▓████
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░░░░▓██████
▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒▒░███
)" << endl;
       cout << "Año 2011. " << endl;
 cout << "Es fin de semana, y después de una dura semana de trabajo, por fin vas a pasar mas tiempo con tu hija haciendo lo que mas te gusta: mirar televisión." << endl;
 cout << "Es un buen pasatiempo, te ayuda a despejar y tu hija siempre te acompaña. En estos momentos, escuchas un canal de debate mediatico: " << endl;
 cout << "<<(...) ¿Nuevo fenómeno en los shows televisivos? Así es, estamos hablando de las trabas que estuvieron apareciendo en Bailando por un sueño (...)>>" << endl;
 cout << "Notas como tu hija mira con una expresión de confusión. " << endl;
cout << "1) Cambias de canal, no es algo apto para una niña." << endl;
cout << "2) Ugh, te molesta mucho que se hable de esos hombres. Cambias de canal" << endl;
cout << "3) Dejas el canal" << endl;
cout << endl;
cout << "Tome una decisión para continuar: " << endl;
      cin >> decision;
    } while (decision != 1 && decision != 2 && decision != 3);

    if(decision == 1 || decision == 2) {
      do
      {
        //pantalla 2.2
        system("clear");
        cout << "Cambias de canal. El siguiente es algo sobre futbol, pero no logras entender mucho por que enseguida, sin voltear a verte, tu hija pregunta:<<Pa, ¿por que cambiaste?>>" << endl;
  cout << "1) decir la verdad. " << endl;
  cout << "2) mentir. " << endl;
cout << endl;
cout << "Seleccione una opcion para continuar: " << endl;
cin >> decision;
      } while (decision != 1 && decision != 2);

      if(decision == 1 || decision == 2 ) {
        //pantalla 4
        system("clear");
         cout << "<<Ah...bueno pa.>>" << endl;
  cout << "Escuchas su voz mas apagada, como si le pusiera mal tu respuesta." << endl;
  cout << "Pero solo es una niña curiosa, normal que le disguste no entender, y total es algo muy dificil de entender, despues se le va a olvidar. Ella nuevamente se gira y sigue mirando la television." << endl;
 cin.ignore();
 cin.get();   
 cout << "Fin de la primer etapa. Presione 1 para continuar..." << endl;
  cin >> decision;
  //--------etapa 2 ruta bad---------//
  if (decision == 1)
  {
  system("clear");
      cout << "Año 2016" << endl;
      cout << "Son alrededor de las seis de la tarde, terminaste de preparar la merienda y la estás sirviendo en la mesita de comedor donde tu hija se encuentra sentada. Chocolate caliente para ella, y para ti, un buen café amargo. Después de hacerle la cotidiana pregunta de su día en el colegio, te recuerda que hoy tocaban las charlas ESI. Lo habías olvidado por completo." << endl;
      cout << "Mientras le da un sorbo a su taza, ves que tiene muchas ganas de contarte más al respecto." << endl;
    cin.ignore().get();
  }
    }
    
}

else if (decision == 3){
  //pantalla 2.1
  system("clear");
  cout << "<<(...)Han recibido muchas criticas. ¿Vos que opinas? ¡Deberian cambiarlos de categoria, no son mujeres! Nos sacan oportunidades a nosotras de participar (...) >>" << endl;
  cout << " Apenas termina de hablar la conductora, notas como tu hija murmura y se gira a verte." << endl;
  cin.ignore();
  cin.get();

  }
}
}
else if (opcion == 2){
  cin.ignore().get();
}
  //----salir del juego
else {
  salirJuego = true;
}
}
system("clear");
  cout << "Hasta la próxima!" << endl;

return 0;
}
