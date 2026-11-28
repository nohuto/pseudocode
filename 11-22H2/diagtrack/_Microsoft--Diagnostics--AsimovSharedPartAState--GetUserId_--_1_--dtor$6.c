/*
 * XREFs of _Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId_::_1_::dtor$6 @ 0x180348BE6
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(*(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 56));
  }
}
