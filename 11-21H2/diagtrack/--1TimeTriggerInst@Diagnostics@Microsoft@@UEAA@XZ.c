/*
 * XREFs of ??1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180165AA0
 * Callers:
 *     ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180165A60 (--_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::~TimeTriggerInst(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  *((_QWORD *)this + 114) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TimeTriggerInst *)((char *)this + 928));
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this, v2, v3, v4);
}
