/*
 * XREFs of ?GetEventToTagCache@InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@XZ @ 0x180119830
 * Callers:
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802F714C (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAU?$pair@KK@std@@AEBQEAU12@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@KK@1@1@Z @ 0x180145484 (--$_Construct_n@AEBQEAU-$pair@KK@std@@AEBQEAU12@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@K.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::GetEventToTagCache(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  std::vector<std::pair<unsigned long,unsigned long>>::_Construct_n<std::pair<unsigned long,unsigned long> * const &,std::pair<unsigned long,unsigned long> * const &>(
    a2,
    (__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32)) >> 3);
  return a2;
}
