/*
 * XREFs of ??$bytes_to_value@_J@gslp@@YAAEB_JV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029DC68
 * Callers:
 *     ??$GetRangeBucketToUpdate@_J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029B8AC (--$GetRangeBucketToUpdate@_J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@A.c)
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ @ 0x180110298 (-terminate@details@gsl@@YAXXZ.c)
 */

__int64 __fastcall gslp::bytes_to_value<__int64>(gsl::details *a1, __int64 a2)
{
  if ( *(_QWORD *)a1 != 8LL )
  {
    gsl::details::terminate(a1, a2);
    JUMPOUT(0x18029DC81LL);
  }
  return *((_QWORD *)a1 + 1);
}
