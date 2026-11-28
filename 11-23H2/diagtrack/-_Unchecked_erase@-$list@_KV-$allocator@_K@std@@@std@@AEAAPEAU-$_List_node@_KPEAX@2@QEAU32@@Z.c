/*
 * XREFs of ?_Unchecked_erase@?$list@_KV?$allocator@_K@std@@@std@@AEAAPEAU?$_List_node@_KPEAX@2@QEAU32@@Z @ 0x1802A5F50
 * Callers:
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180138D80 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A2A28 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::list<unsigned __int64>::_Unchecked_erase(__int64 a1, char *a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)a2;
  --*(_QWORD *)(a1 + 8);
  **((_QWORD **)a2 + 1) = v2;
  *(_QWORD *)(v2 + 8) = *((_QWORD *)a2 + 1);
  std::_Deallocate<16,0>(a2, 0x18uLL);
  return v2;
}
