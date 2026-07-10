#include "MyForm.h"
#include <msclr\marshal_cppstd.h>

using namespace Clinica;
using namespace System;
using namespace System::Windows::Forms;

// CONSTRUCTOR
MyForm::MyForm(void)
{
    InitializeComponent();
}

// DESTRUCTOR
MyForm::~MyForm()
{
    if (components)
    {
        delete components;
    }
}

// DÓNDE SE DIBUJA LA VENTANA (DISEÑO)
void MyForm::InitializeComponent(void)
{
    // CREACIÓN DE CONTROLES
    this->labelNombre = gcnew System::Windows::Forms::Label();
    this->textBoxNombre = gcnew System::Windows::Forms::TextBox();
    this->labelApellido = gcnew System::Windows::Forms::Label();
    this->textBoxApellido = gcnew System::Windows::Forms::TextBox();
    this->labelEdad = gcnew System::Windows::Forms::Label();
    this->textBoxEdad = gcnew System::Windows::Forms::TextBox();
    this->labelCedula = gcnew System::Windows::Forms::Label();
    this->textBoxCedula = gcnew System::Windows::Forms::TextBox();
    this->labelFecha = gcnew System::Windows::Forms::Label();
    this->dateTimePickerFecha = gcnew System::Windows::Forms::DateTimePicker();
    this->buttonIngresar = gcnew System::Windows::Forms::Button();
    this->buttonContinuar = gcnew System::Windows::Forms::Button();
    this->SuspendLayout();

    // CONFIGURACIÓN DEL LABEL NOMBRE
    this->labelNombre->AutoSize = true;
    this->labelNombre->Location = System::Drawing::Point(30, 30);
    this->labelNombre->Name = L"labelNombre";
    this->labelNombre->Size = System::Drawing::Size(61, 17);
    this->labelNombre->TabIndex = 0;
    this->labelNombre->Text = L"NOMBRE:";

    // CONFIGURACIÓN DEL TEXTBOX NOMBRE
    this->textBoxNombre->Location = System::Drawing::Point(120, 27);
    this->textBoxNombre->Name = L"textBoxNombre";
    this->textBoxNombre->Size = System::Drawing::Size(200, 22);
    this->textBoxNombre->TabIndex = 1;

    // ... (similar para los demás campos)

    // BOTÓN INGRESAR
    this->buttonIngresar->Location = System::Drawing::Point(120, 250);
    this->buttonIngresar->Name = L"buttonIngresar";
    this->buttonIngresar->Size = System::Drawing::Size(100, 30);
    this->buttonIngresar->TabIndex = 8;
    this->buttonIngresar->Text = L"INGRESAR";
    this->buttonIngresar->UseVisualStyleBackColor = true;
    // AQUÍ SE CONECTA EL EVENTO
    this->buttonIngresar->Click += gcnew System::EventHandler(this, &MyForm::buttonIngresar_Click);

    // BOTÓN CONTINUAR
    this->buttonContinuar->Location = System::Drawing::Point(230, 250);
    this->buttonContinuar->Name = L"buttonContinuar";
    this->buttonContinuar->Size = System::Drawing::Size(100, 30);
    this->buttonContinuar->TabIndex = 9;
    this->buttonContinuar->Text = L"CONTINUAR";
    this->buttonContinuar->UseVisualStyleBackColor = true;
    // AQUÍ SE CONECTA EL EVENTO
    this->buttonContinuar->Click += gcnew System::EventHandler(this, &MyForm::buttonContinuar_Click);

    // CONFIGURACIÓN DEL FORMULARIO
    this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
    this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
    this->ClientSize = System::Drawing::Size(400, 350);
    this->Name = L"MyForm";
    this->Text = L"Ingresar Datos del Paciente";

    // AGREGAR CONTROLES AL FORMULARIO
    this->Controls->Add(this->buttonContinuar);
    this->Controls->Add(this->buttonIngresar);
    this->Controls->Add(this->dateTimePickerFecha);
    this->Controls->Add(this->labelFecha);
    this->Controls->Add(this->textBoxCedula);
    this->Controls->Add(this->labelCedula);
    this->Controls->Add(this->textBoxEdad);
    this->Controls->Add(this->labelEdad);
    this->Controls->Add(this->textBoxApellido);
    this->Controls->Add(this->labelApellido);
    this->Controls->Add(this->textBoxNombre);
    this->Controls->Add(this->labelNombre);

    this->ResumeLayout(false);
    this->PerformLayout();
}

// EVENTO DEL BOTÓN INGRESAR
void MyForm::buttonIngresar_Click(System::Object^ sender, System::EventArgs^ e)
{
    // AQUÍ VA EL CÓDIGO CUANDO PRESIONAS INGRESAR
    String^ nombre = this->textBoxNombre->Text;
    String^ apellido = this->textBoxApellido->Text;
    String^ edad = this->textBoxEdad->Text;
    String^ cedula = this->textBoxCedula->Text;
    DateTime fecha = this->dateTimePickerFecha->Value;

    // Validar que los campos no estén vacíos
    if (String::IsNullOrEmpty(nombre) || String::IsNullOrEmpty(apellido))
    {
        MessageBox::Show("Por favor complete todos los campos");
        return;
    }

    MessageBox::Show("Datos ingresados correctamente:\n" +
        "Nombre: " + nombre + "\n" +
        "Apellido: " + apellido + "\n" +
        "Edad: " + edad + "\n" +
        "Cédula: " + cedula + "\n" +
        "Fecha: " + fecha.ToShortDateString());
}

// EVENTO DEL BOTÓN CONTINUAR
void MyForm::buttonContinuar_Click(System::Object^ sender, System::EventArgs^ e)
{
    // AQUÍ VA EL CÓDIGO CUANDO PRESIONAS CONTINUAR
    MessageBox::Show("Continuando con el proceso...");
    // Puedes abrir otro formulario aquí
}