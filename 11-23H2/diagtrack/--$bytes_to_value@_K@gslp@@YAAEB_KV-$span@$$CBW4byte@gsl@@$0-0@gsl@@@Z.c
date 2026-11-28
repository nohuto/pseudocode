/*
 * XREFs of ??$bytes_to_value@_K@gslp@@YAAEB_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E7D00
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x1801899B4 (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 *     ??$GetRangeBucketToUpdate@_K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029BD9C (--$GetRangeBucketToUpdate@_K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@A.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gslp::bytes_to_value<unsigned __int64>(_QWORD *a1, __int64 a2)
{
  if ( *a1 != 8LL )
  {
    _o_terminate(a1, a2);
    __debugbreak();
    JUMPOUT(0x1800E7D21LL);
  }
  return a1[1];
}
