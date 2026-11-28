/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@_KAEBV?$allocator@E@1@@Z @ 0x18027F0D0
 * Callers:
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180284520 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1802A0B10 (-ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITrigge.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x180120620 (--1-$_Tidy_guard@V-$vector@EV-$allocator@E@std@@@std@@@std@@QEAA@XZ.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ?_Buy_nonzero@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180192B48 (-_Buy_nonzero@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 */

void **__fastcall std::vector<unsigned char>::vector<unsigned char>(void **a1, size_t a2, __int64 a3)
{
  char *v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    std::vector<unsigned char>::_Buy_nonzero(a1, a2);
    v5 = (char *)*a1;
    memset_0(*a1, 0, a2);
    v7 = 0LL;
    a1[1] = &v5[a2];
    std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>(&v7);
  }
  return a1;
}
