/*
 * XREFs of ?SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@AEBUTipProcessIdentity@12@@Z @ 0x180176434
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073310 (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ??0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z @ 0x180172228 (--0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z.c)
 *     ??1TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x180172544 (--1TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x180173914 (-MergeAndSave@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAAJAEBV-$vector_nothrow.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176844 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall tip2::details::SaveLatestEnrichedAggregateResults(
        __int64 *a1,
        const struct tip2::details::TipProcessIdentity *a2)
{
  int v4; // eax
  void *v5; // rdx
  wil::details *v6[54]; // [rsp+20h] [rbp-1C8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  tip2::details::TipRegistryEnrichedAggregateResultsStorage::TipRegistryEnrichedAggregateResultsStorage(
    (tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v6,
    a2);
  v4 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::MergeAndSave((unsigned int *)v6, a1);
  tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo("MergeAndSave hr = 0x%08X", v4);
  tip2::details::TipRegistryEnrichedAggregateResultsStorage::~TipRegistryEnrichedAggregateResultsStorage(v6, v5);
}
