/*
 * XREFs of _Microsoft::Diagnostics::FileRulesManager::PopulateRules_::_1_::dtor$31 @ 0x180351568
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FileRulesManager::PopulateRules_::_1_::dtor_31(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~0x40u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 632));
  }
}
