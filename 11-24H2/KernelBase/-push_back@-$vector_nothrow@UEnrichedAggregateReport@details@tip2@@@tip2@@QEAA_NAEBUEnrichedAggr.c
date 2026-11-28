/*
 * XREFs of ?push_back@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggregateReport@details@2@@Z @ 0x18017743C
 * Callers:
 *     ?ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x18017264C (-ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UEnrichedAggreg.c)
 *     ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x180173C6C (-MergeReportsForHourBin@details@tip2@@YAJIAEBV-$vector_nothrow@UEnrichedAggregateReport@details@.c)
 * Callees:
 *     ?ensure@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NXZ @ 0x180177360 (-ensure@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NXZ.c)
 */

char __fastcall tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  char result; // al

  if ( !tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::ensure((__int64)a1) )
    return 0;
  v4 = *a1;
  v5 = 9 * a1[2];
  *(_OWORD *)(v4 + 4 * v5) = *(_OWORD *)a2;
  *(_OWORD *)(v4 + 4 * v5 + 16) = *(_OWORD *)(a2 + 16);
  *(_DWORD *)(v4 + 4 * v5 + 32) = *(_DWORD *)(a2 + 32);
  result = 1;
  ++a1[2];
  return result;
}
