/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D150 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x180172984 (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 *     ?EnsureAppSession@details@tip2@@YAJAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEBU_GUID@@PEAPEAUAppSessionEnrichedAggregate@12@@Z @ 0x180172BFC (-EnsureAppSession@details@tip2@@YAJAEAV-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggrega.c)
 *     ?GetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJAEAV?$optional@_J@std@@@Z @ 0x1801733A8 (-GetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJAEAV-$optiona.c)
 *     ?GetProcessIdentity@TestReportingCache@details@tip2@@QEAA?AUTipProcessIdentity@23@XZ @ 0x1801734E4 (-GetProcessIdentity@TestReportingCache@details@tip2@@QEAA-AUTipProcessIdentity@23@XZ.c)
 *     ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z @ 0x1801736D8 (-HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z.c)
 *     ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z @ 0x1801744D4 (-ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV-$vector_nothrow@I@2@@Z.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017510C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@PEBIPEBEPEBG2222PEB_KG@Z @ 0x180175668 (-ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@.c)
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x1801757DC (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175D4C (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 *     ?SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@AEBUTipProcessIdentity@12@@Z @ 0x180176434 (-SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV-$vector_nothrow@UEnrichedAggregateRepo.c)
 *     ?SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEAV?$vector_nothrow@E@2@@Z @ 0x1801764C0 (-SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV-$vector_nothrow@V-$unique_ptr@UAppSessionEn.c)
 *     ?SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z @ 0x180176600 (-SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z.c)
 *     ?TryValueNameToHourBin@details@tip2@@YA_NPEBG_KAEAI@Z @ 0x18017688C (-TryValueNameToHourBin@details@tip2@@YA_NPEBG_KAEAI@Z.c)
 *     ?ValidateEnrichedAggregateAppSession@details@tip2@@YAJPEBE_K1AEAUEnrichedAggregateAppSessionHeader@12@AEA_K@Z @ 0x1801769B0 (-ValidateEnrichedAggregateAppSession@details@tip2@@YAJPEBE_K1AEAUEnrichedAggregateAppSessionHead.c)
 *     ?ValidateEnrichedAggregateBinHeader@details@tip2@@YAJPEBE_KAEAUEnrichedAggregateBinHeader@12@@Z @ 0x180176A64 (-ValidateEnrichedAggregateBinHeader@details@tip2@@YAJPEBE_KAEAUEnrichedAggregateBinHeader@12@@Z.c)
 *     ?capture@TipProcessIdentityProvider@details@tip2@@SA?AUTipProcessIdentity@23@PEAX@Z @ 0x180177224 (-capture@TipProcessIdentityProvider@details@tip2@@SA-AUTipProcessIdentity@23@PEAX@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180172FAC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@deta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180176308 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAAX_NW.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_TIPCsiIntegration__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
