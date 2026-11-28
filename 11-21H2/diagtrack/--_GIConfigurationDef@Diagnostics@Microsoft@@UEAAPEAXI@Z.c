/*
 * XREFs of ??_GIConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180244830
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IConfigurationDef *__fastcall Microsoft::Diagnostics::IConfigurationDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::IConfigurationDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IConfigurationDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IConfigurationDef *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
