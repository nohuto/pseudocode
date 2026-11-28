/*
 * XREFs of ??1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180113B90
 * Callers:
 *     ??_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180113B50 (--_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180310300 (--_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::~GetProcessDumpActionDef(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::GetProcessDumpActionDef *)((char *)this + 168));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::GetProcessDumpActionDef *)((char *)this + 136));
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
