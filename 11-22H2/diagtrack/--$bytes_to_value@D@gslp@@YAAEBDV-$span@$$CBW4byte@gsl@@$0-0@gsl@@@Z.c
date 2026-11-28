/*
 * XREFs of ??$bytes_to_value@D@gslp@@YAAEBDV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029ED88
 * Callers:
 *     ??$GetRangeBucketToUpdate@D@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029A294 (--$GetRangeBucketToUpdate@D@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 *     ??$GetRangeBucketToUpdate@E@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029A780 (--$GetRangeBucketToUpdate@E@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ @ 0x18010FBD8 (-terminate@details@gsl@@YAXXZ.c)
 */

__int64 __fastcall gslp::bytes_to_value<char>(gsl::details *a1, __int64 a2)
{
  if ( *(_QWORD *)a1 != 1LL )
  {
    gsl::details::terminate(a1, a2);
    JUMPOUT(0x18029EDA1LL);
  }
  return *((_QWORD *)a1 + 1);
}
