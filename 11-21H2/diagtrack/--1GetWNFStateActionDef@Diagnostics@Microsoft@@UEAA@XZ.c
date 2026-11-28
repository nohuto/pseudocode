/*
 * XREFs of ??1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802DEB88
 * Callers:
 *     ??_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802DEBC0 (--_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::~GetWNFStateActionDef(
        Microsoft::Diagnostics::GetWNFStateActionDef *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::GetWNFStateActionDef *)((char *)this + 192));
  std::vector<unsigned int>::_Tidy((__int64)this + 136);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
