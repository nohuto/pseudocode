/*
 * XREFs of ??1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015D600
 * Callers:
 *     ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015D5C0 (--_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CreateSifActionDef::~CreateSifActionDef(char **this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 16);
  Microsoft::Diagnostics::IActionDef::~IActionDef((Microsoft::Diagnostics::IActionDef *)this);
}
