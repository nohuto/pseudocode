/*
 * XREFs of ??1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180112E40
 * Callers:
 *     ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180112E00 (--_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CreateSifActionDef::~CreateSifActionDef(char **this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 16);
  Microsoft::Diagnostics::IActionDef::~IActionDef((Microsoft::Diagnostics::IActionDef *)this);
}
