/*
 * XREFs of ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800330B4
 * Callers:
 *     TestReport @ 0x180032840 (TestReport.c)
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip@@@Z @ 0x180032DC0 (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeC.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@@Z @ 0x1800331B4 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBUAggregateReportId@details@tip@@UAggregate.c)
 *     ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800334BC (-Record@TestReportingCache@details@tip@@QEAA-AV-$map@UAggregateReportId@details@tip@@UAggregateR.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x18005FE34 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::ShutdownTestReporter::SaveCachedResults(tip::details::ShutdownTestReporter *this)
{
  void *v1; // rdx
  PVOID P[3]; // [rsp+20h] [rbp-18h] BYREF

  tip::details::TestReportingCache::Record(this, P);
  if ( P[1] )
    tip::details::SaveLatestAggregateResults<tip::details::TipRegistryAggregateResultsStorage>(P);
  std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>(
    P,
    P,
    *((_QWORD *)P[0] + 1));
  tip::details_abi::RtlFreeFastFailOnErr(P[0], v1);
}
