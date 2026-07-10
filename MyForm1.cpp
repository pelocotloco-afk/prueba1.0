#include "MyForm1.h"
#include "MyForm.h"  // Para poder regresar al formulario anterior

using namespace Clinica;
using namespace System;
using namespace System::Windows::Forms;

// CONSTRUCTOR
MyForm1::MyForm1(void)
{
    InitializeComponent();
}

// DESTRUCTOR
MyForm1::~MyForm1()
{
    if (components)
    {
        delete components;
    }
}

// ============================================================
// DISEÑO DE LA VENTANA (AQUÍ VA TODO EL CÓDIGO VISUAL)
// ============================================================
void MyForm1::InitializeComponent(void)
{
    // CREACIÓN DE CONTROLES
    this->labelTitulo = gcnew System::Windows::Forms::Label();
    this->labelCedula = gcnew System::Windows::Forms::Label();
    this->textBoxCedula = gcnew System::Windows::Forms::TextBox();
    this->labelInfoPaciente = gcnew System::Windows::Forms::Label();
    this->groupBoxPaciente = gcnew System::Windows::Forms::GroupBox();
    this->labelNombres = gcnew System::Windows::Forms::Label();
    this->textBoxNombres = gcnew System::Windows::Forms::TextBox();
    this->labelApellidos = gcnew System::Windows::Forms::Label();
    this->textBoxApellidos = gcnew System::Windows::Forms::TextBox();
    this->labelEdad = gcnew System::Windows::Forms::Label();
    this->textBoxEdad = gcnew System::Windows::Forms::TextBox();
    this->labelFechaIngreso = gcnew System::Windows::Forms::Label();
    this->dateTimePickerFechaIngreso = gcnew System::Windows::Forms::DateTimePicker();
    this->labelSintomas = gcnew System::Windows::Forms::Label();
    this->textBoxSintomas = gcnew System::Windows::Forms::TextBox();
    this->buttonRegresar = gcnew System::Windows::Forms::Button();
    this->buttonIngresar = gcnew System::Windows::Forms::Button();
    this->groupBoxPaciente->SuspendLayout();
    this->SuspendLayout();

    // ============================================================
    // CONFIGURACIÓN DEL TÍTULO
    // ============================================================
    this->labelTitulo->AutoSize = true;
    this->labelTitulo->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16, System::Drawing::FontStyle::Bold);
    this->labelTitulo->Location = System::Drawing::Point(150, 20);
    this->labelTitulo->Name = L"labelTitulo";
    this->labelTitulo->Size = System::Drawing::Size(210, 31);
    this->labelTitulo->TabIndex = 0;
    this->labelTitulo->Text = L"HISTORIA CLINICA";

    // ============================================================
    // CONFIGURACIÓN DE CÉDULA
    // ============================================================
    this->labelCedula->AutoSize = true;
    this->labelCedula->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10);
    this->labelCedula->Location = System::Drawing::Point(30, 80);
    this->labelCedula->Name = L"labelCedula";
    this->labelCedula->Size = System::Drawing::Size(70, 20);
    this->labelCedula->TabIndex = 1;
    this->labelCedula->Text = L"CEDULA:";

    this->textBoxCedula->Location = System::Drawing::Point(130, 78);
    this->textBoxCedula->Name = L"textBoxCedula";
    this->textBoxCedula->Size = System::Drawing::Size(250, 22);
    this->textBoxCedula->TabIndex = 2;

    // ============================================================
    // CONFIGURACIÓN DE "INFORMACION DEL PACIENTE"
    // ============================================================
    this->labelInfoPaciente->AutoSize = true;
    this->labelInfoPaciente->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold);
    this->labelInfoPaciente->Location = System::Drawing::Point(30, 130);
    this->labelInfoPaciente->Name = L"labelInfoPaciente";
    this->labelInfoPaciente->Size = System::Drawing::Size(230, 25);
    this->labelInfoPaciente->TabIndex = 3;
    this->labelInfoPaciente->Text = L"INFORMACION DEL PACIENTE";

    // ============================================================
    // CONFIGURACIÓN DEL GROUPBOX (Recuadro de información)
    // ============================================================
    this->groupBoxPaciente->Controls->Add(this->textBoxEdad);
    this->groupBoxPaciente->Controls->Add(this->labelEdad);
    this->groupBoxPaciente->Controls->Add(this->textBoxApellidos);
    this->groupBoxPaciente->Controls->Add(this->labelApellidos);
    this->groupBoxPaciente->Controls->Add(this->textBoxNombres);
    this->groupBoxPaciente->Controls->Add(this->labelNombres);
    this->groupBoxPaciente->Location = System::Drawing::Point(30, 160);
    this->groupBoxPaciente->Name = L"groupBoxPaciente";
    this->groupBoxPaciente->Size = System::Drawing::Size(400, 150);
    this->groupBoxPaciente->TabIndex = 4;
    this->groupBoxPaciente->TabStop = false;
    this->groupBoxPaciente->Text = L"DATOS DEL PACIENTE";

    // NOMBRES
    this->labelNombres->AutoSize = true;
    this->labelNombres->Location = System::Drawing::Point(20, 30);
    this->labelNombres->Name = L"labelNombres";
    this->labelNombres->Size = System::Drawing::Size(73, 17);
    this->labelNombres->TabIndex = 0;
    this->labelNombres->Text = L"NOMBRES:";

    this->textBoxNombres->Location = System::Drawing::Point(120, 27);
    this->textBoxNombres->Name = L"textBoxNombres";
    this->textBoxNombres->Size = System::Drawing::Size(250, 22);
    this->textBoxNombres->TabIndex = 1;

    // APELLIDOS
    this->labelApellidos->AutoSize = true;
    this->labelApellidos->Location = System::Drawing::Point(20, 65);
    this->labelApellidos->Name = L"labelApellidos";
    this->labelApellidos->Size = System::Drawing::Size(78, 17);
    this->labelApellidos->TabIndex = 2;
    this->labelApellidos->Text = L"APELLIDOS:";

    this->textBoxApellidos->Location = System::Drawing::Point(120, 62);
    this->textBoxApellidos->Name = L"textBoxApellidos";
    this->textBoxApellidos->Size = System::Drawing::Size(250, 22);
    this->textBoxApellidos->TabIndex = 3;

    // EDAD
    this->labelEdad->AutoSize = true;
    this->labelEdad->Location = System::Drawing::Point(20, 100);
    this->labelEdad->Name = L"labelEdad";
    this->labelEdad->Size = System::Drawing::Size(49, 17);
    this->labelEdad->TabIndex = 4;
    this->labelEdad->Text = L"EDAD:";

    this->textBoxEdad->Location = System::Drawing::Point(120, 97);
    this->textBoxEdad->Name = L"textBoxEdad";
    this->textBoxEdad->Size = System::Drawing::Size(100, 22);
    this->textBoxEdad->TabIndex = 5;

    // ============================================================
    // CONFIGURACIÓN DE FECHA DE INGRESO
    // ============================================================
    this->labelFechaIngreso->AutoSize = true;
    this->labelFechaIngreso->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10);
    this->labelFechaIngreso->Location = System::Drawing::Point(30, 330);
    this->labelFechaIngreso->Name = L"labelFechaIngreso";
    this->labelFechaIngreso->Size = System::Drawing::Size(130, 20);
    this->labelFechaIngreso->TabIndex = 5;
    this->labelFechaIngreso->Text = L"FECHA DE INGRESO:";

    this->dateTimePickerFechaIngreso->Format = System::Windows::Forms::DateTimePickerFormat::Short;
    this->dateTimePickerFechaIngreso->Location = System::Drawing::Point(190, 328);
    this->dateTimePickerFechaIngreso->Name = L"dateTimePickerFechaIngreso";
    this->dateTimePickerFechaIngreso->Size = System::Drawing::Size(200, 22);
    this->dateTimePickerFechaIngreso->TabIndex = 6;
    this->dateTimePickerFechaIngreso->Value = System::DateTime::Now;

    // ============================================================
    // CONFIGURACIÓN DE SÍNTOMAS
    // ============================================================
    this->labelSintomas->AutoSize = true;
    this->labelSintomas->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10);
    this->labelSintomas->Location = System::Drawing::Point(30, 380);
    this->labelSintomas->Name = L"labelSintomas";
    this->labelSintomas->Size = System::Drawing::Size(155, 20);
    this->labelSintomas->TabIndex = 7;
    this->labelSintomas->Text = L"DESCRIBIR SINTOMAS:";

    this->textBoxSintomas->Location = System::Drawing::Point(30, 410);
    this->textBoxSintomas->Multiline = true;
    this->textBoxSintomas->Name = L"textBoxSintomas";
    this->textBoxSintomas->Size = System::Drawing::Size(400, 100);
    this->textBoxSintomas->TabIndex = 8;
    this->textBoxSintomas->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;

    // ============================================================
    // CONFIGURACIÓN DEL BOTÓN REGRESAR
    // ============================================================
    this->buttonRegresar->BackColor = System::Drawing::Color::LightGray;
    this->buttonRegresar->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10);
    this->buttonRegresar->Location = System::Drawing::Point(120, 540);
    this->buttonRegresar->Name = L"buttonRegresar";
    this->buttonRegresar->Size = System::Drawing::Size(120, 35);
    this->buttonRegresar->TabIndex = 9;
    this->buttonRegresar->Text = L"REGRESAR";
    this->buttonRegresar->UseVisualStyleBackColor = false;
    // CONEXIÓN DEL EVENTO CLICK
    this->buttonRegresar->Click += gcnew System::EventHandler(this, &MyForm1::buttonRegresar_Click);

    // ============================================================
    // CONFIGURACIÓN DEL BOTÓN INGRESAR
    // ============================================================
    this->buttonIngresar->BackColor = System::Drawing::Color::LightGreen;
    this->buttonIngresar->Font = gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10);
    this->buttonIngresar->Location = System::Drawing::Point(280, 540);
    this->buttonIngresar->Name = L"buttonIngresar";
    this->buttonIngresar->Size = System::Drawing::Size(120, 35);
    this->buttonIngresar->TabIndex = 10;
    this->buttonIngresar->Text = L"INGRESAR";
    this->buttonIngresar->UseVisualStyleBackColor = false;
    // CONEXIÓN DEL EVENTO CLICK
    this->buttonIngresar->Click += gcnew System::EventHandler(this, &MyForm1::buttonIngresar_Click);

    // ============================================================
    // CONFIGURACIÓN DEL FORMULARIO PRINCIPAL
    // ============================================================
    this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
    this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
    this->ClientSize = System::Drawing::Size(500, 620);
    this->Controls->Add(this->buttonIngresar);
    this->Controls->Add(this->buttonRegresar);
    this->Controls->Add(this->textBoxSintomas);
    this->Controls->Add(this->labelSintomas);
    this->Controls->Add(this->dateTimePickerFechaIngreso);
    this->Controls->Add(this->labelFechaIngreso);
    this->Controls->Add(this->groupBoxPaciente);
    this->Controls->Add(this->labelInfoPaciente);
    this->Controls->Add(this->textBoxCedula);
    this->Controls->Add(this->labelCedula);
    this->Controls->Add(this->labelTitulo);
    this->Name = L"MyForm1";
    this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
    this->Text = L"HISTORIA CLINICA";
    this->groupBoxPaciente->ResumeLayout(false);
    this->groupBoxPaciente->PerformLayout();
    this->ResumeLayout(false);
    this->PerformLayout();
}

// ============================================================
// EVENTO DEL BOTÓN REGRESAR
// ============================================================
void MyForm1::buttonRegresar_Click(System::Object^ sender, System::EventArgs^ e)
{
    // Cerrar este formulario y mostrar el anterior
    this->Close();
}

// ============================================================
// EVENTO DEL BOTÓN INGRESAR
// ============================================================
void MyForm1::buttonIngresar_Click(System::Object^ sender, System::EventArgs^ e)
{
    // OBTENER DATOS DE LOS CAMPOS
    String^ cedula = this->textBoxCedula->Text;
    String^ nombres = this->textBoxNombres->Text;
    String^ apellidos = this->textBoxApellidos->Text;
    String^ edad = this->textBoxEdad->Text;
    String^ fechaIngreso = this->dateTimePickerFechaIngreso->Value.ToShortDateString();
    String^ sintomas = this->textBoxSintomas->Text;

    // VALIDAR QUE LOS CAMPOS NO ESTÉN VACÍOS
    if (String::IsNullOrEmpty(cedula))
    {
        MessageBox::Show("Por favor ingrese la cédula", "Campo requerido",
            MessageBoxButtons::OK, MessageBoxIcon::Warning);
        this->textBoxCedula->Focus();
        return;
    }

    if (String::IsNullOrEmpty(nombres))
    {
        MessageBox::Show("Por favor ingrese los nombres", "Campo requerido",
            MessageBoxButtons::OK, MessageBoxIcon::Warning);
        this->textBoxNombres->Focus();
        return;
    }

    if (String::IsNullOrEmpty(apellidos))
    {
        MessageBox::Show("Por favor ingrese los apellidos", "Campo requerido",
            MessageBoxButtons::OK, MessageBoxIcon::Warning);
        this->textBoxApellidos->Focus();
        return;
    }

    if (String::IsNullOrEmpty(edad))
    {
        MessageBox::Show("Por favor ingrese la edad", "Campo requerido",
            MessageBoxButtons::OK, MessageBoxIcon::Warning);
        this->textBoxEdad->Focus();
        return;
    }

    // Validar que edad sea un número
    int edadNum;
    if (!Int32::TryParse(edad, edadNum) || edadNum <= 0 || edadNum > 120)
    {
        MessageBox::Show("Ingrese una edad válida (1-120)", "Dato inválido",
            MessageBoxButtons::OK, MessageBoxIcon::Warning);
        this->textBoxEdad->Clear();
        this->textBoxEdad->Focus();
        return;
    }

    if (String::IsNullOrEmpty(sintomas))
    {
        MessageBox::Show("Por favor describa los síntomas", "Campo requerido",
            MessageBoxButtons::OK, MessageBoxIcon::Warning);
        this->textBoxSintomas->Focus();
        return;
    }


    String^ mensaje = "=== HISTORIA CLINICA ===\n\n" +
        "Cédula: " + cedula + "\n" +
        "Nombres: " + nombres + "\n" +
        "Apellidos: " + apellidos + "\n" +
        "Edad: " + edad + " años\n" +
        "Fecha de Ingreso: " + fechaIngreso + "\n" +
        "Síntomas: " + sintomas + "\n\n" +
        "Paciente registrado exitosamente.";

    MessageBox::Show(mensaje, "Registro Exitoso",
        MessageBoxButtons::OK, MessageBoxIcon::Information);

    this->textBoxCedula->Clear();
    this->textBoxNombres->Clear();
    this->textBoxApellidos->Clear();
    this->textBoxEdad->Clear();
    this->textBoxSintomas->Clear();
    this->dateTimePickerFechaIngreso->Value = System::DateTime::Now;
    this->textBoxCedula->Focus();
}