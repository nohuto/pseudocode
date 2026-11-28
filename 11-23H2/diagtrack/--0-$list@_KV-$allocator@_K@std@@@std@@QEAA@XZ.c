/*
 * XREFs of ??0?$list@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x18029E0AC
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A2A28 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ??0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1802B2520 (--0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x1801131C8 (-_Alloc_sentinel_and_proxy@-$list@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 */

_QWORD *__fastcall std::list<unsigned __int64>::list<unsigned __int64>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::list<unsigned __int64>::_Alloc_sentinel_and_proxy(a1);
  return a1;
}
