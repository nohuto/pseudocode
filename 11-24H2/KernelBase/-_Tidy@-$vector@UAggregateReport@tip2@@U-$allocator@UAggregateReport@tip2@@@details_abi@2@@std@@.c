/*
 * XREFs of ?_Tidy@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAXXZ @ 0x180120394
 * Callers:
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180087C9C (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 *     ??1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x18010AA28 (--1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801202C8 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ??__Fempty@?1??get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ@YAXXZ @ 0x18019E1C0 (--__Fempty@-1--get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ@YAXXZ.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Tidy(
        __int64 a1,
        void *a2)
{
  void *v3; // rcx

  v3 = *(void **)a1;
  if ( v3 )
  {
    tip2::details_abi::RtlFreeFastFailOnErr(v3, a2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
