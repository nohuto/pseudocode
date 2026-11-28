/*
 * XREFs of _Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor$51 @ 0x180351650
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor_51(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 160) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 160) &= ~0x40u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 256));
  }
}
