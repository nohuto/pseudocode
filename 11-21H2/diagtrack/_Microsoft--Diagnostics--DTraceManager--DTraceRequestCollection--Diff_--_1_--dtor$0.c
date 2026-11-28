/*
 * XREFs of _Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_1_::dtor$0 @ 0x180323B84
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x180228F74 (--1-$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>::~pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>(*(Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection **)(a2 + 96));
  }
}
