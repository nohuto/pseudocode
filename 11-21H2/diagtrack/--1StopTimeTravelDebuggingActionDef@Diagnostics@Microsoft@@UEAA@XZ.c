/*
 * XREFs of ??1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014A85C
 * Callers:
 *     ??1RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180140510 (--1RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014A820 (--_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GGetFileInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014C140 (--_GGetFileInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802D33E0 (--_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802D7B70 (--_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::~StopTimeTravelDebuggingActionDef(
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *)((char *)this + 128));
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
