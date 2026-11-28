/*
 * XREFs of _Microsoft::Diagnostics::FileRulesManager::PopulateRules_::_1_::dtor$35 @ 0x180319D44
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FileRulesManager::PopulateRules_::_1_::dtor_35(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~0x40u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 928));
  }
}
