/*
 * XREFs of ??$_Emplace@AEB_K@?$list@_KV?$allocator@_K@std@@@std@@QEAAPEAU?$_List_node@_KPEAX@1@QEAU21@AEB_K@Z @ 0x180138F60
 * Callers:
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180138D80 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A2A28 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<unsigned __int64>::_Emplace<unsigned __int64 const &>(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *v7; // rcx

  if ( *(_QWORD *)(a1 + 8) == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("list too long");
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
  result[2] = *a3;
  ++*(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a2 + 8);
  *result = a2;
  result[1] = v7;
  *(_QWORD *)(a2 + 8) = result;
  *v7 = result;
  return result;
}
