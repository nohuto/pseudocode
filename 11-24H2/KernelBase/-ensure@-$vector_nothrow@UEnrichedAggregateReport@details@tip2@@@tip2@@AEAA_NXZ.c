/*
 * XREFs of ?ensure@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NXZ @ 0x180177360
 * Callers:
 *     ??$insert_impl@AEBUEnrichedAggregateReport@details@tip2@@@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NPEAUEnrichedAggregateReport@details@1@AEBU231@@Z @ 0x1801718E0 (--$insert_impl@AEBUEnrichedAggregateReport@details@tip2@@@-$vector_nothrow@UEnrichedAggregateRep.c)
 *     ?push_back@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggregateReport@details@2@@Z @ 0x18017743C (-push_back@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggr.c)
 * Callees:
 *     <none>
 */

char __fastcall tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::ensure(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) < v1 )
    return 1;
  v2 = 2 * v1;
  if ( !v1 )
    v2 = 10LL;
  return tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::reserve(a1, v2);
}
