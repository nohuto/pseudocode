/*
 * XREFs of ??1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E2748
 * Callers:
 *     ??_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E2970 (--_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SetRegKeyActionDef::~SetRegKeyActionDef(
        Microsoft::Diagnostics::SetRegKeyActionDef *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::SetRegKeyActionDef *)((char *)this + 224));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::SetRegKeyActionDef *)((char *)this + 192));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::SetRegKeyActionDef *)((char *)this + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::SetRegKeyActionDef *)((char *)this + 128));
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
