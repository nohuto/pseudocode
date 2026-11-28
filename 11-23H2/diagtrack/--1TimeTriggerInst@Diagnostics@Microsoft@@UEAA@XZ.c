/*
 * XREFs of ??1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180164E88
 * Callers:
 *     ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011B0C0 (--_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::~TimeTriggerInst(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  *((_QWORD *)this + 116) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TimeTriggerInst *)((char *)this + 944));
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((__int64 (__fastcall ****)())this);
}
