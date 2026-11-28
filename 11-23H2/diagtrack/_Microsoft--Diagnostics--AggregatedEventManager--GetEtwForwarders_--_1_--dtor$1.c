/*
 * XREFs of _Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders_::_1_::dtor$1 @ 0x18036420E
 * Callers:
 *     <none>
 * Callees:
 *     ??1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DB548 (--1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::Diagnostics::ForwarderMap::~ForwarderMap(*(char ***)(a2 + 64));
  }
}
