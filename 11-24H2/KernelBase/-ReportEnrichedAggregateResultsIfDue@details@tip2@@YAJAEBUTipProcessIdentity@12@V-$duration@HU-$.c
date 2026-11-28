/*
 * XREFs of ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175D4C
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180175358 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Xtime_get_ticks @ 0x18010CC38 (_Xtime_get_ticks.c)
 *     ??0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z @ 0x180172228 (--0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z.c)
 *     ??1TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x180172544 (--1TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?GetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJAEAV?$optional@_J@std@@@Z @ 0x1801733A8 (-GetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJAEAV-$optiona.c)
 *     ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017437C (-PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017510C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z @ 0x180176600 (-SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176844 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::ReportEnrichedAggregateResultsIfDue(
        struct tip2::details::TipProcessIdentity *a1,
        int a2,
        int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rdi
  int NextRunTimestamp; // eax
  unsigned int RunTimestamp; // ebx
  __int64 v8; // rdx
  __int64 ticks; // rax
  void *v10; // rdx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // edi
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-1D8h] BYREF
  char v17; // [rsp+28h] [rbp-1D0h]
  wil::details *v18[54]; // [rsp+30h] [rbp-1C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v3 = a3;
  v5 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  tip2::details::TipRegistryEnrichedAggregateResultsStorage::TipRegistryEnrichedAggregateResultsStorage(
    (tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v18,
    a1);
  v17 = 0;
  NextRunTimestamp = tip2::details::TipRegistryEnrichedAggregateResultsStorage::GetNextRunTimestamp(
                       (unsigned int *)v18,
                       (__int64)&v16);
  RunTimestamp = NextRunTimestamp;
  if ( NextRunTimestamp < 0 )
  {
    v8 = 574LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)(unsigned int)NextRunTimestamp);
    goto LABEL_14;
  }
  ticks = Xtime_get_ticks();
  v11 = ticks;
  if ( v17 )
  {
    if ( ticks >= 10000000 * v16 )
    {
      v12 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::ReportAndClearBins((tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v18);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24A,
          (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
          (const char *)(unsigned int)v12);
        RunTimestamp = v13;
        goto LABEL_14;
      }
      v14 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::PruneBins((tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v18);
      if ( v14 < 0 )
        tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo("PruneBins hr = 0x%08X", v14);
      tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
        "ReportEnrichedAggregateResultsIfDue: completed for SID=%ws",
        a1);
      NextRunTimestamp = tip2::details::TipRegistryEnrichedAggregateResultsStorage::SetNextRunTimestamp(
                           (tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v18,
                           (v11 + 36000000000LL * v3) / 10000000);
      RunTimestamp = NextRunTimestamp;
      if ( NextRunTimestamp < 0 )
      {
        v8 = 597LL;
        goto LABEL_12;
      }
    }
    RunTimestamp = 0;
    goto LABEL_14;
  }
  RunTimestamp = tip2::details::TipRegistryEnrichedAggregateResultsStorage::SetNextRunTimestamp(
                   (tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v18,
                   (ticks + 600000000 * v5) / 10000000);
LABEL_14:
  tip2::details::TipRegistryEnrichedAggregateResultsStorage::~TipRegistryEnrichedAggregateResultsStorage(v18, v10);
  return RunTimestamp;
}
