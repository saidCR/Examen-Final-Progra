#include <iostream>
#include <stdio.h>
#include <string>

class Empleado {
	private:
	 int numeroCarnet;
	 std::string nombre;
	 std::string categoria;
	 double salario;
	 std::string fechaNacimiento;
	 std::string direccion;
	 int telefono;
	 std::string correo;
	 
	 public:
	 	Empleado(int, std::string, std::string, double, std::string, std::string, int, std::string);
	 	void validacionEmpleado();
	 	void consultarEmpleado();
	 	void modificarEmpleado();
	 	void informacionCompleta();
	 	
	 	
	 	
	 	
	public void setNumeroCarnet(int numeroCarnet){
		this.numeroCarnet = numeroCarnet;
	}
	public int getNumeroCarnet(){
		return numeroCarnet;
	}
	
	public void setNombre(std::string nombre){
		this.nombre = nombre;
	}
	public string getNombre(){
		return nombre;
	}
	
	public void setCategoria(std::string categoria){
		this.categoria = categoria;
	}
	public string getCategoria(){
		return categoria;
	}
	
	public void setSalario(double salario){
		this.salario = salario;
	}
	public double getSalario(){
		return salario;
	}
	
	public void setFechaNacimiento(std::string fechaNacimiento){
		this.fechaNacimiento = fechaNacimiento;
	}
	public string getFechaNacimiento(){
		return fechaNacimiento;
	}
	
	public void setDireccion(std::string direccion){
		this.direccion = direccion;
	}
	public string getDireccion(){
		return direccion;
	}
	
	public void setTelefono(int telefono){
		this.telefono = telefono;
	}
	public int getTelefono(){
		return telefono;
	}
	
	public void setCorreo(std::string correo){
		this.correo = correo;
	}
	public string getCorreo(){
		return correo;
	}
	 	
};

Empleado::Empleado(int _numeroCarnet, std::string _nombre, std::string _categoria, double _salario, std::string _fechaNacimiento, std::string _direccion, int _telefono, std::string _correo){
	numeroCarnet = _numeroCarnet;
	nombre = _nombre;
	categoria = _categoria;
	salario = _salario;
	fechaNacimiento = _fechaNacimiento;
	direccion = _direccion;
	telefono = _telefono;
	correo = _correo;
}

void Empleado::validacionEmpleado(){
	
	//validacion salario
	if(salario < 250000 || salario > 500000){
		salario = 250000;
	} else {
		salario = salario;
	}
	
	if(categoria == ""){
	}
}

void Empleado::ConsultarEmpleado(){
	
}

void Empleado::modificarEmpleado(){
	
}

void Empleado::informacionCompleta(){
	
}


class Proyecto(){
	
	private:
		int codigo;
		std::string nombreProyecto;
		std::string fechaInicio;
		std::string fechaFinalizacion;
		
	public:
		Proyecto(int, std::string, std::string, std::string);
		void validacionProyecto();
		void consultarProyecto();
		void modificarProyeto();
		void informacionCompletaProyecto();
		
	public void setCodigo(int codigo){
		this.codigo = codigo;
	}
	public int getCodigo(){
		return codigo;
	}
	
	public void setNombreProyecto(std::string nombreProyecto){
		this.nombreProyecto = nombreProyecto;
	}
	public string getNombreProyecto(){
		return nombreProyecto;
	}
	
	public void setFechaInicio(std::string fechaInicio){
		this.fechaInicio = fechaInicio;
	}
	public string getFechaInicio(){
		return fechaInicio;
	}
	
	public void setFechaFinalizacion(std::string fechaFinalizacion){
		this.fechaFinalizacion = fechaFinalizacion;
	}
	public string getFechaFinalizacion(){
		return fechaFinalizacion;
	}
		
};

Proyecto::Proyecto(int _codigo, std::string _nombreProyecto, std::string _fechaInicio, std::string _fechaFinalizacion){
	 codigo = _codigo;
	 nombreProyecto = _nombreProyecto;
	 fechaInicio  = _fechaInicio;
	 fechaFinalizacion = _fechaFinalizacion;
	
}

void Proyecto::validacionProyecto(){
	
}

void Proyecto::consultarProyecto(){
	
}

void Proyecto::modificarProyecto(){
	
}

void Proyecto::informacionCompletaProyecto(){
	
}


void menu(){
	int opcion = 0;
	do {
		printf(" \n Digite la opcion deseada: \n 1) Sistema de Empleados. \n 2) Sistema de Proyectos. \n 3) Salir. \n");
		scanf("%i", &opcion);
		switch(opcion){
			case 1: 
				
				break;
			case 2: 
				
				break;
			case 3: 
				printf("saliendo... \n");				
				break;
		}
	} while(opcion != 3);
}


int main(){
	menu();
	return 0;
}
