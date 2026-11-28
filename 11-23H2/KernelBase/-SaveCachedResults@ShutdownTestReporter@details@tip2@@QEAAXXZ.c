/*
 * XREFs of ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800DB3FC
 * Callers:
 *     TestControlReporting @ 0x18008B250 (TestControlReporting.c)
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip2@@@Z @ 0x1800BC4C8 (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitialize.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1800CE9CC (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x1800D21B0 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 */

void __fastcall tip2::details::ShutdownTestReporter::SaveCachedResults(tip2::details::ShutdownTestReporter *this)
{
  __int64 v1[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+30h] [rbp-18h]

  v1[0] = 0LL;
  v1[1] = 0LL;
  v2 = 0LL;
  if ( tip2::details::TestReportingCache::ConsumeReportingData((__int64)this, v1) && v2 )
    tip2::details::SaveLatestAggregateResults<tip2::details::TipRegistryAggregateResultsStorage>((__int64)v1);
  fc::vector_nothrow<fc::change_sequence>::clear(v1);
}
