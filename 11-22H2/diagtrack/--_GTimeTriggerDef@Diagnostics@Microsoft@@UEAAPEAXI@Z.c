/*
 * XREFs of ??_GTimeTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011A3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::TimeTriggerDef *__fastcall Microsoft::Diagnostics::TimeTriggerDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TimeTriggerDef *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x60uLL);
  return this;
}
