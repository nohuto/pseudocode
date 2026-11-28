/*
 * XREFs of ?_Tidy@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEAAXXZ @ 0x1800612B0
 * Callers:
 *     ??1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x18005FE84 (--1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x180060070 (-_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ.c)
 *     ??__Fempty@?1??get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@XZ@YAXXZ @ 0x1800C9B00 (--__Fempty@-1--get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV-$vector@UAgg.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Tidy(
        __int64 a1,
        void *a2)
{
  void *v3; // rcx

  v3 = *(void **)a1;
  if ( v3 )
  {
    tip::details_abi::RtlFreeFastFailOnErr(v3, a2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
