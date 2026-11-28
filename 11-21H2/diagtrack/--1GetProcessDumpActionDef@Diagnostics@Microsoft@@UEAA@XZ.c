/*
 * XREFs of ??1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015E7E0
 * Callers:
 *     ??_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015E7A0 (--_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802D48B0 (--_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::~GetProcessDumpActionDef(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::GetProcessDumpActionDef *)((char *)this + 168));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::GetProcessDumpActionDef *)((char *)this + 136));
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
