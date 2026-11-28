/*
 * XREFs of ??1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803352B0
 * Callers:
 *     ??_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803352E0 (--_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::~NotifyActionDef(char **this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 17);
  Microsoft::Diagnostics::IActionDef::~IActionDef((Microsoft::Diagnostics::IActionDef *)this);
}
