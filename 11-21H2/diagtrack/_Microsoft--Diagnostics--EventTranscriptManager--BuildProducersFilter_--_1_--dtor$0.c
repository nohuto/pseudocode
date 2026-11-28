/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter_::_1_::dtor$0 @ 0x18032B861
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@XZ @ 0x180178C54 (--1-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::set<long>::~set<long>(*(char ***)(a2 + 48));
  }
}
