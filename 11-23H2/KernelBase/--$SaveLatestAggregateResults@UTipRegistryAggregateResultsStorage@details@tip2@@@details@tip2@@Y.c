/*
 * XREFs of ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1800CE9CC
 * Callers:
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800D8DB4 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800DB3FC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800D15E8 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ??1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800D1CB8 (--1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x1800D7DB8 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 *     ?get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800DE660 (-get_reports@TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x1800DF408 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 */

void __fastcall tip2::details::SaveLatestAggregateResults<tip2::details::TipRegistryAggregateResultsStorage>(
        __int64 a1)
{
  __int64 reports; // rax
  _BYTE v3[56]; // [rsp+20h] [rbp-38h] BYREF

  tip2::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip2::details::TipRegistryAggregateResultsStorage *)v3);
  reports = tip2::details::TipRegistryAggregateResultsStorage::get_reports((tip2::details::TipRegistryAggregateResultsStorage *)v3);
  tip2::details::MergeCachedResults(reports, a1);
  tip2::details::TipRegistryAggregateResultsStorage::save((tip2::details::TipRegistryAggregateResultsStorage *)v3);
  tip2::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage((tip2::details::TipRegistryAggregateResultsStorage *)v3);
}
