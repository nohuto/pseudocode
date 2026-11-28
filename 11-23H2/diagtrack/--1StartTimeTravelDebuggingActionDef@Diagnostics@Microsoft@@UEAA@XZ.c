/*
 * XREFs of ??1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18030D5DC
 * Callers:
 *     ??_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18030D620 (--_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::~StartTimeTravelDebuggingActionDef(
        char **this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 16));
  Microsoft::Diagnostics::IActionDef::~IActionDef((Microsoft::Diagnostics::IActionDef *)this);
}
