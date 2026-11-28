/*
 * XREFs of ??$?0UCacheTraceInfo@Diagnostics@Microsoft@@$0A@@?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x180254DA0
 * Callers:
 *     ?GetReadOnlyTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180256824 (-GetReadOnlyTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$CBUCacheT.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = a2[1];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}
