/*
 * XREFs of ??1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801020A0
 * Callers:
 *     ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180102060 (--_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18010C280 (--_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180313F80 (--_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::StartImpersonationActionDef::~StartImpersonationActionDef(
        Microsoft::Diagnostics::StartImpersonationActionDef *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::StartImpersonationActionDef *)((char *)this + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::StartImpersonationActionDef *)((char *)this + 128));
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
