/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$14 @ 0x1803589A1
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 108) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 108) &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 1392));
  }
}
