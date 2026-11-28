/*
 * XREFs of ??$bytes_to_value@G@gslp@@YAAEBGV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029EDC8
 * Callers:
 *     ??$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029B16C (--$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ @ 0x18010FBD8 (-terminate@details@gsl@@YAXXZ.c)
 */

__int64 __fastcall gslp::bytes_to_value<unsigned short>(gsl::details *a1, __int64 a2)
{
  if ( *(_QWORD *)a1 != 2LL )
  {
    gsl::details::terminate(a1, a2);
    JUMPOUT(0x18029EDE1LL);
  }
  return *((_QWORD *)a1 + 1);
}
