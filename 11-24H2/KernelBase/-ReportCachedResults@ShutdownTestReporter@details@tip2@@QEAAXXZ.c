/*
 * XREFs of ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180175358
 * Callers:
 *     ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x18010A8A0 (-TestExpirationTimerCallback@details@tip2@@YA_NI@Z.c)
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x18010B270 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 * Callees:
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x180046720 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073310 (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800879D0 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     RegGetValueA @ 0x1800887C0 (RegGetValueA.c)
 *     atexit @ 0x1800AF5E0 (atexit.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18010665C (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1801066DC (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 *     ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x18010A8E4 (--0ExpiredTestContext@details@tip2@@QEAA@XZ.c)
 *     ??1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x18010AA28 (--1TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     _Xtime_get_ticks @ 0x18010CC38 (_Xtime_get_ticks.c)
 *     ?GetAggregateMetricsHourlyCadence@TipTelemetryReporter@details@tip2@@SAHXZ @ 0x18010D3F0 (-GetAggregateMetricsHourlyCadence@TipTelemetryReporter@details@tip2@@SAHXZ.c)
 *     ?GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip2@@SAHXZ @ 0x18010D41C (-GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip2@@SAHXZ.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z @ 0x18011D654 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip2@@SA_N_J@Z.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_N@Z @ 0x18011F708 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 *     _Init_thread_footer @ 0x180129188 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801291F4 (_Init_thread_header.c)
 *     ?GetProcessIdentity@TestReportingCache@details@tip2@@QEAA?AUTipProcessIdentity@23@XZ @ 0x1801734E4 (-GetProcessIdentity@TestReportingCache@details@tip2@@QEAA-AUTipProcessIdentity@23@XZ.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180174C68 (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 *     ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175D4C (-ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V-$duration@HU-$.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176844 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NXZ @ 0x180177078 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@_ea_180177078.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall tip2::details::ShutdownTestReporter::ReportCachedResults(tip2::details::ShutdownTestReporter *this)
{
  __int64 v1; // rdx
  bool v2; // r8
  __int64 v3; // rdi
  __int64 ticks; // rbx
  bool v5; // cl
  __int128 *v6; // rcx
  __int64 v7; // rcx
  int AggregateMetricsHourlyCadence; // eax
  int v9; // ebx
  void *v10; // rdx
  _RTL_SRWLOCK *v11; // rcx
  int v12; // eax
  DWORD pdwType[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 pvData; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+58h] [rbp-B0h] BYREF
  wil::details *v16; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h]
  PVOID P[2]; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  _BYTE v22[48]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v23[400]; // [rsp+D8h] [rbp-30h] BYREF

  tip2::details::ShutdownTestReporter::SaveCachedResults(this);
  tip2::details::TipRegistryAggregateResultsStorage::_get_root_key(&hkey, v1, v2);
  pvData = -1LL;
  pdwType[1] = 3;
  pdwType[0] = 8;
  RegGetValueA(hkey, 0LL, "timestamp", 8u, &pdwType[1], &pvData, pdwType);
  v3 = pvData;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  ticks = Xtime_get_ticks();
  if ( v3 == -1 )
  {
    v3 = (ticks + 600000000LL * (int)tip2::details::TipTelemetryReporter::GetFirstBootAggregateMetricsMinuteCadence())
       / 10000000;
    tip2::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(v3);
  }
  if ( ticks >= 10000000 * v3 )
  {
    tip2::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip2::details::TipRegistryAggregateResultsStorage *)&v16);
    if ( v17 )
      v5 = v19 != v18;
    else
      v5 = 0;
    if ( v5 )
    {
      v22[32] = 0;
      *(_OWORD *)P = 0LL;
      LOWORD(P[0]) = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      if ( v17 )
      {
        v6 = (__int128 *)&v18;
      }
      else
      {
        if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
        {
          Init_thread_header(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA);
          if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA == -1 )
          {
            qword_1803B3920 = 0LL;
            `tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty = 0LL;
            atexit(`tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::`dynamic atexit destructor for 'empty'');
            Init_thread_footer(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA);
          }
        }
        v6 = &`tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty;
      }
      if ( tip2::details::TipTelemetryReporter::ReportAggregateResults(v6, (__int64 **)P, (__int64)v22) && v17 )
      {
        v7 = v19;
        if ( v18 != v19 )
          v7 = v18;
        v19 = v7;
        tip2::details::TipRegistryAggregateResultsStorage::save((tip2::details::TipRegistryAggregateResultsStorage *)&v16);
      }
    }
    AggregateMetricsHourlyCadence = tip2::details::TipTelemetryReporter::GetAggregateMetricsHourlyCadence();
    tip2::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(
      (ticks + 36000000000LL * AggregateMetricsHourlyCadence) / 10000000
    + ticks
    + 36000000000LL * AggregateMetricsHourlyCadence);
    if ( tip2::details::g_ptestsMachine )
    {
      tip2::details::ExpiredTestContext::ExpiredTestContext((tip2::details::ExpiredTestContext *)v22);
      v9 = (int)tip2::details::g_ptestsMachine;
      tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        (__int64)tip2::details::g_ptestsMachine,
        P,
        (__int64)v22);
      tip2::details::FailTests<tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>>(
        v9,
        16406,
        (__int64)P);
      if ( P[0] )
        tip2::details_abi::RtlFreeFastFailOnErr(P[0], v10);
    }
    tip2::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage(&v16);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl) )
  {
    tip2::details::TestReportingCache::GetProcessIdentity(v11, (__int64)v23);
    if ( v23[392] )
    {
      tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
        "ReportCachedResults: attempt enriched aggregate reporting for SID=%ws",
        v23);
      tip2::details::TipTelemetryReporter::GetAggregateMetricsHourlyCadence();
      tip2::details::TipTelemetryReporter::GetFirstBootAggregateMetricsMinuteCadence();
      v12 = tip2::details::ReportEnrichedAggregateResultsIfDue((struct tip2::details::TipProcessIdentity *)v23);
      if ( v12 < 0 )
        tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
          "ReportCachedResults: Enriched aggregate reporting hr = 0x%08X, SID=%ws",
          (unsigned int)v12,
          v23);
    }
  }
}
