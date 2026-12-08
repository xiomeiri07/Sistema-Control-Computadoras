# Sistema-Control-Computadoras
Sistema de control de computadoras del laboratorio desarrollado en C++.

# Sistema de Control de Computadoras del Laboratorio

**Asignatura:** Lógica de Programación  
**Lenguaje:** C++  
**Entorno de desarrollo:** Microsoft Visual Studio  
**Institución:** Centro Educativo Los Sabios

---

## 1. Descripción del caso

El Centro Educativo Los Sabios necesita llevar un mejor control de las computadoras de su laboratorio de informática. Anteriormente, el registro de los equipos se realizaba en un cuaderno, lo que podía ocasionar confusiones al momento de identificar computadoras disponibles, ocupadas o dañadas.

Para solucionar esta situación, se desarrolló un programa en C++ que permite registrar computadoras, consultar sus datos y controlar su disponibilidad mediante diferentes operaciones.

El programa utiliza una clase llamada `Computadora`, aplicando los conceptos de programación orientada a objetos, como atributos privados, constructor, métodos y encapsulamiento.

## 2. Datos de entrada

Al iniciar el programa, se solicitan los siguientes datos para registrar cada computadora:

- **Código:** identificador de cada equipo.
- **Marca:** fabricante de la computadora.
- **Memoria RAM:** capacidad de memoria expresada en GB.

Para realizar la prueba del programa se registraron tres computadoras:

| Código | Marca | Memoria RAM |
|---|---|---|
| PC001 | HP | 8 GB |
| PC002 | Dell | 16 GB |
| PC003 | Lenovo | 4 GB |

Todas las computadoras comienzan disponibles y sin daños.

## 3. Proceso del programa

El funcionamiento del sistema se desarrolla de la siguiente manera:

1. Solicita al usuario los datos de tres computadoras.
2. Crea los objetos utilizando el constructor de la clase `Computadora`.
3. Almacena los objetos en un vector mediante `push_back()`.
4. Presenta un menú principal con las opciones disponibles.
5. Permite mostrar la información de todos los equipos.
6. Permite seleccionar una computadora específica para realizar diferentes operaciones.
7. Verifica las condiciones necesarias antes de ejecutar cada operación.
8. Muestra mensajes indicando si las operaciones se realizaron correctamente o si no pueden realizarse.
9. Permite salir del sistema cuando el usuario selecciona la opción correspondiente.

## 4. Opciones del sistema

El menú principal presenta tres opciones:

- **Opción 1:** Mostrar todas las computadoras registradas.
- **Opción 2:** Seleccionar y operar una computadora.
- **Opción 3:** Salir del programa.

Dentro de las operaciones de cada computadora se encuentran:

- Asignar.
- Liberar.
- Reportar daño.
- Reparar.
- Mostrar información.

## 5. Capturas de pantalla del funcionamiento

A continuación, se presentan cuatro capturas que muestran las diferentes etapas de ejecución del programa.

### Captura 1. Registro de las computadoras

En esta primera etapa, el programa solicita los datos de las tres computadoras: código, marca y memoria RAM. Una vez introducidos los datos, los equipos quedan registrados y se muestra el menú principal.

<img width="388" height="427" alt="IMAGEN 1" src="https://github.com/user-attachments/assets/d5c91b98-6886-4e6e-96fd-49a156df5000" />


### Captura 2. Visualización de todas las computadoras

Al seleccionar la primera opción del menú, el sistema muestra la información de las tres computadoras registradas, incluyendo sus códigos, marcas, memoria RAM y estado actual.

<img width="350" height="431" alt="IMAGEN 2" src="https://github.com/user-attachments/assets/d84f6ba7-22ac-4023-a67f-dcce634c6ebd" />


### Captura 3. Selección y consulta de una computadora

En esta etapa se selecciona una computadora específica de la lista. En la prueba realizada se eligió el equipo PC002, marca Dell, y se utilizó la opción de mostrar información para consultar sus características y estado.

<img width="319" height="429" alt="IMAGEN 3" src="https://github.com/user-attachments/assets/2eba251a-1011-47ba-96cc-bd05448fee2b" />


### Captura 4. Finalización del programa

Finalmente, se selecciona la opción número tres del menú principal para salir del sistema. El programa muestra un mensaje de despedida y finaliza su ejecución correctamente.

<img width="834" height="167" alt="IMAGEN 4" src="https://github.com/user-attachments/assets/7ef2e12b-4c94-4780-abf5-e6201a79d20d" />

6. Herramientas y recursos utilizados

Para desarrollar este proyecto se utilizaron las siguientes herramientas:

Lenguaje de programación: C++.

Entorno de desarrollo: Microsoft Visual Studio.

Librerías: <iostream>, <vector>, <string> y <limits>.

7. Conclusión

Con la realización de este proyecto se logró desarrollar un sistema sencillo para administrar las computadoras de un laboratorio de informática. Mediante la programación en C++ se aplicaron los conocimientos sobre clases, objetos, atributos privados, constructores, métodos y vectores.

Este ejercicio permitió comprender cómo la programación orientada a objetos puede utilizarse para resolver situaciones de la vida real, facilitando el registro, la consulta y el control de los equipos de un laboratorio.
