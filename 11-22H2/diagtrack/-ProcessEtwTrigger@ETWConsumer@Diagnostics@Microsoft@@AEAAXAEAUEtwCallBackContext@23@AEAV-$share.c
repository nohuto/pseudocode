/*
 * XREFs of ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180005010 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800385DC (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800396E0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180047050 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A2A8 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x180062F34 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x180062F8C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008B370 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1800919D4 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B06BC (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1800B1020 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BDEA4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C0B78 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C29E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800C5EDC (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C6BE0 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800C8124 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800CAB74 (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800CC608 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800CF430 (-IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@.c)
 *     ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800DC0A8 (-GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_traits@.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x1800E2C64 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800EA6B0 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18010FDB0 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180119310 (-AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_G.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18012655C (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180133B70 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x1801394B0 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x18017FCEC (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018B5E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerInst@23@@Z @ 0x1801EA27C (-ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerI.c)
 *     ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1802813A0 (-HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028B438 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18028E0A0 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802927DC (-IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B15E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B1BE4 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E8138 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E81DC (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::ETWTriggerInst **a3,
        const char *a4,
        _BYTE *a5,
        char a6)
{
  char v9; // si
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager *v11; // rax
  RTL_SRWLOCK *ScenarioManager; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v13; // rcx
  __int64 v14; // rax
  char v15; // di
  char IsAnalyticsEvent; // bl
  const char *v17; // r9
  const struct Microsoft::Diagnostics::ETWTriggerInst *v18; // r8
  const struct Microsoft::Diagnostics::ETWTriggerInst *v19; // rdx
  char v20; // r12
  Microsoft::Diagnostics::ScenarioManager *v21; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v22; // rdx
  Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  Microsoft::Diagnostics::RemoteAggregatorManager *v27; // rax
  const struct _GUID *v28; // rax
  unsigned __int8 v29; // r9
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v31; // rcx
  bool IsWindowsDiagnosticData; // al
  __int64 v33; // rdx
  Microsoft::Diagnostics::ETWConsumer *v34; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v35; // r8
  __int64 v36; // r9
  char v37; // di
  struct Microsoft::Diagnostics::ScenarioManager *v38; // rax
  double v39; // xmm0_8
  __int16 v40; // r8
  __int64 v41; // rbx
  __int64 v42; // r8
  __int64 v43; // r9
  const struct Microsoft::Diagnostics::ETWTriggerInst *v44; // rcx
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rbx
  char IsAggregatedEvent; // al
  char v47; // bl
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // r8
  const char *v52; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v54; // rcx
  Microsoft::Diagnostics::EventRateMonitor *v55; // rcx
  Microsoft::Diagnostics::ThrottleMonitor *v56; // rcx
  char v57; // al
  const char *v58; // r9
  Microsoft::Diagnostics::ETWTriggerInst *v59; // rcx
  const struct _GUID *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  struct Microsoft::Diagnostics::UsageAnalyzer *v63; // rdi
  __int64 v64; // rdx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  const char *v68; // r9
  Microsoft::Diagnostics::ScenarioManager *v69; // rbx
  struct _GUID *v70; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v71; // r8
  unsigned __int64 v72; // rdx
  unsigned __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rax
  int v76; // r9d
  int v77; // r8d
  ULONGLONG UbiTime; // rax
  __int64 v79; // r8
  const char *v80; // r9
  __int64 v81; // rcx
  unsigned __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // r8
  const char *v85; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  const char *v89; // r9
  struct Microsoft::Diagnostics::TriggerListener *v90; // rax
  char v91; // [rsp+41h] [rbp-BFh]
  _BYTE v92[5]; // [rsp+43h] [rbp-BDh] BYREF
  __int64 v93; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v94; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v95; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v96; // [rsp+68h] [rbp-98h]
  __int64 v97; // [rsp+78h] [rbp-88h] BYREF
  __int16 v98; // [rsp+80h] [rbp-80h]
  __int64 v99; // [rsp+88h] [rbp-78h] BYREF
  __int16 v100; // [rsp+90h] [rbp-70h]
  __m128i v101; // [rsp+A0h] [rbp-60h] BYREF
  char *v102; // [rsp+B0h] [rbp-50h]
  __m128i v103; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v104; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v105; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v106; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v107[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v108; // [rsp+120h] [rbp+20h] BYREF
  __int64 v109; // [rsp+130h] [rbp+30h] BYREF
  __int64 v110; // [rsp+140h] [rbp+40h] BYREF
  __int64 v111; // [rsp+150h] [rbp+50h] BYREF
  __int64 v112; // [rsp+160h] [rbp+60h] BYREF
  __int64 v113; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v114[8]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]
  char IsTriggerApplicable; // [rsp+1D8h] [rbp+D8h]
  char IsTriggerApplicableToMetadata; // [rsp+1E0h] [rbp+E0h]
  char v119; // [rsp+1F8h] [rbp+F8h]

  v9 = 0;
  IsTriggerApplicable = 0;
  if ( !a6 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459250, 0LL, 0LL) )
    {
      RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  a2,
                                  (__int64)a3,
                                  a4);
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
                              RemoteAggregatorManager,
                              *a3);
      if ( IsTriggerApplicable )
      {
        v11 = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                a2,
                (__int64)a3,
                a4);
        Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionIfApplicable(v11, *a3);
      }
    }
  }
  ScenarioManager = (RTL_SRWLOCK *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     a2,
                                     (__int64)a3,
                                     a4);
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(ScenarioManager, (__int64)&v95, (__int64)*a3, 2u, 0);
  v13 = *a3;
  v14 = *(_QWORD *)*a3;
  v107[0] = v95;
  v107[1] = v96;
  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _OWORD *))(v14 + 200))(v13, v107);
  if ( (*((_BYTE *)*a3 + 1064) & 2) == 0 || (v15 = 1, BYTE8(v96)) )
    v15 = 0;
  v103 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v108);
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent((__int64)this, &v103);
  v91 = IsAnalyticsEvent;
  v18 = *a3;
  LOBYTE(v19) = *((_BYTE *)*a3 + 698) & 0xEF | (*(_WORD *)a2 != 2 ? 0 : 0x10);
  *((_BYTE *)*a3 + 698) = (_BYTE)v19;
  if ( v15 )
  {
    v19 = *a3;
    if ( (*((_QWORD *)*a3 + 126) & 0x800000000000LL) == 0 )
    {
      Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
        (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2168),
        v19);
      return;
    }
  }
  v20 = 0;
  IsTriggerApplicableToMetadata = 0;
  if ( !a6 )
  {
    if ( *((char *)*a3 + 697) >= 0
      && ((*(_BYTE *)(a2 + 32) & 0x10) != 0 || *(char *)(a2 + 32) < 0 || (*(_DWORD *)(a2 + 32) & 0x800) != 0) )
    {
      v21 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              (__int64)v19,
              (__int64)v18,
              v17);
      if ( Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(v21, *a3) )
        v20 = 1;
    }
    v22 = *a3;
    *((_BYTE *)v22 + 697) = *((_BYTE *)*a3 + 697) & 0xBF | (v20 << 6);
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       (__int64)v22,
                       (__int64)v18,
                       v17);
    IsTriggerApplicableToMetadata = Microsoft::Diagnostics::MetadataEngine::IsTriggerApplicableToMetadata(
                                      MetadataEngine,
                                      *a3);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459250, 0LL, 0LL) )
    {
      v27 = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v24,
              v25,
              v26);
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(v27, *a3);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v28 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 128LL))(*a3);
    if ( InlineIsEqualGUID(v28, &s_windowsExtendedDiagnosticDataGroupId) )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        *a3,
        *(const struct _EVENT_RECORD **)(a2 + 24),
        *(const struct UtcJsonEtwReader **)(a2 + 8),
        v29);
      *a5 = 1;
      Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        *a3,
        *(const struct _EVENT_RECORD **)(a2 + 24),
        (const struct Performance::TdhTools::CEventInformation *)a4,
        *(struct UtcJsonEtwReader **)(a2 + 8),
        *(_DWORD *)(a2 + 36),
        *((_BYTE *)this + 72),
        1);
      *a5 = 0;
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v31 = *a3;
  if ( IsEnabled )
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v31);
  else
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v31);
  if ( !IsWindowsDiagnosticData
    || (*(_BYTE *)(a2 + 32) & 8) != 0
    || (*(_DWORD *)(a2 + 32) & 0x400) != 0 && IsAnalyticsEvent
    || (*(_BYTE *)(a2 + 32) & 4) != 0 && v15 )
  {
    v38 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v33,
            (__int64)v35,
            (const char *)v36);
    v39 = *(double *)&v95 + *((double *)v38 + 78);
    if ( *((_BYTE *)this + 2192) )
    {
      if ( v39 <= 100.0 && (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x400000200LL) )
      {
        v93 = v95;
        v94 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 96LL))(*a3);
        Microsoft::Diagnostics::ETWTriggerInst::GetGroupName((__int64)*a3, &v109);
        v97 = *Microsoft::Diagnostics::ETWTriggerInst::GetGroupName((__int64)*a3, &v110);
        v98 = 2 * v40;
        v41 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v111)[1];
        v99 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v112);
        v100 = 2 * v41;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v99,
          (int)&unk_1803F677D,
          v42,
          v43,
          &v99,
          &v97,
          (__int64)&v94,
          (__int64)&v93);
        IsAnalyticsEvent = v91;
      }
    }
    else if ( v39 <= 100.0 )
    {
LABEL_40:
      v37 = 0;
      goto LABEL_41;
    }
    v44 = *a3;
    *((_BYTE *)v44 + 697) |= 0x10u;
    *((_BYTE *)v44 + 696) = (v15 << 6) | *((_BYTE *)v44 + 696) & 0xBF;
    v34 = *a3;
    *((_BYTE *)*a3 + 696) = (IsAnalyticsEvent << 7) | *((_BYTE *)*a3 + 696) & 0x7F;
    goto LABEL_40;
  }
  v37 = 1;
  *((_QWORD *)*a3 + 37) = 0LL;
  *((_BYTE *)*a3 + 698) |= 0x80u;
LABEL_41:
  if ( *((char *)*a3 + 697) < 0
    || !_InterlockedCompareExchange64(&qword_180459280, 0LL, 0LL)
    || (AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager),
        v104 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v113),
        IsAggregatedEvent = Microsoft::Diagnostics::AggregatedEventManager::IsAggregatedEvent(
                              AggregatedEventManager,
                              &v104),
        v47 = 1,
        !IsAggregatedEvent) )
  {
    v47 = 0;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459270, 0LL, 0LL) )
  {
    ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(ExporterManager, *a3) )
      *((_BYTE *)*a3 + 699) |= 2u;
  }
  if ( v20
    || IsTriggerApplicableToMetadata
    || (v49 = *a3, (*((_BYTE *)*a3 + 697) & 0x10) != 0)
    || IsTriggerApplicable
    || (*((_BYTE *)v49 + 699) & 2) != 0
    || v47 )
  {
    v119 = 1;
  }
  else
  {
    v119 = 0;
    if ( !v37 )
    {
      Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        (Microsoft::Diagnostics::HeartBeat **)this,
        v49,
        *(_QWORD *)(*(_QWORD *)(a2 + 24) + 48LL));
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v50,
                        v51,
                        v52);
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v54,
        (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 848),
        (_DWORD *)UsageAnalyzer + 232);
    }
    if ( !BYTE12(v95) )
    {
LABEL_85:
      if ( !*((_BYTE *)this + 72) )
      {
        if ( Microsoft::Diagnostics::ETWConsumer::ShouldProviderBeDisallowed(v34, *a3, (__int64)v35, (const char *)v36) )
        {
          v69 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v66,
                  v67,
                  v68);
          v70 = (struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 80LL))(*a3);
          if ( Microsoft::Diagnostics::ScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(v69, v70) )
            (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
        }
      }
      return;
    }
  }
  if ( v20 && (*((_BYTE *)*a3 + 697) & 0x10) == 0 )
  {
    *((_QWORD *)*a3 + 37) = 0x4059000000000000LL;
    *(_WORD *)((char *)*a3 + 289) = 1;
  }
  if ( *(_WORD *)a2 != 1 && !*((_BYTE *)this + 72) )
  {
    if ( *((_BYTE *)this + 617) )
    {
      v102 = (char *)this + 1872;
      std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1872));
      v55 = (Microsoft::Diagnostics::EventRateMonitor *)*((_QWORD *)this + 244);
      if ( v55 )
        Microsoft::Diagnostics::EventRateMonitor::AddTrigger(v55, *a3);
      _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1872));
    }
    if ( v20 || (*((_BYTE *)*a3 + 697) & 0x10) != 0 )
    {
      v56 = (Microsoft::Diagnostics::ThrottleMonitor *)*((_QWORD *)this + 233);
      if ( v56 )
      {
        if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
               v56,
               (const struct _GUID *)(*(_QWORD *)(a2 + 24) + 24LL)) )
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                + 2));
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)*a3 + 72LL))(
                           *a3,
                           v92) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                          + 2));
          return;
        }
      }
    }
  }
  v57 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v59 = *a3;
  if ( !v57 )
    goto LABEL_76;
  v60 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v59
                                                                                                  + 128LL))(v59);
  if ( !InlineIsEqualGUID(v60, &s_windowsExtendedDiagnosticDataGroupId) )
  {
    v59 = *a3;
LABEL_76:
    Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
      v59,
      *(const struct _EVENT_RECORD **)(a2 + 24),
      *(const struct UtcJsonEtwReader **)(a2 + 8),
      (unsigned __int8)v58);
    *a5 = 1;
    Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
      *a3,
      *(const struct _EVENT_RECORD **)(a2 + 24),
      (const struct Performance::TdhTools::CEventInformation *)a4,
      *(struct UtcJsonEtwReader **)(a2 + 8),
      *(_DWORD *)(a2 + 36),
      *((_BYTE *)this + 72),
      1);
    *a5 = 0;
  }
  v63 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v61,
          v62,
          v58);
  std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v63 + 1176));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)v63 + 179, 1LL);
  _Mtx_unlock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v63 + 1176));
  if ( *(_WORD *)a2 == 1 && *((_QWORD *)this + 249) )
  {
    v105 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 247, v114);
    Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(*a3, &v105);
  }
  std::wstring::operator std::wstring_view((_QWORD *)*a3 + 42, &v101);
  if ( v101.m128i_i64[1] )
  {
    if ( !Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v34, v35) )
      return;
    if ( !*((_BYTE *)this + 72) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v64,
                          (__int64)v35,
                          (const char *)v36);
      v106 = v101;
      Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)SettingsManager, &v106, 1);
    }
  }
  if ( !v119 )
    goto LABEL_85;
  v71 = *a3;
  v72 = *((_QWORD *)*a3 + 84);
  if ( v72 )
  {
    v73 = HIWORD(v72);
    if ( (_WORD)v73 != 0xFFFF )
    {
      v36 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( *(_WORD *)(v36 + 36) == 0xFFFF )
        *(_WORD *)(v36 + 36) = v73;
      goto LABEL_98;
    }
  }
  if ( (*((_BYTE *)v71 + 696) & 0x20) != 0 )
  {
    v36 = 36LL;
    v75 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_WORD *)(v75 + 36) == 0xFFFF )
      goto LABEL_98;
    v74 = *(__int16 *)(v75 + 36);
  }
  else
  {
    v74 = (__int16)MEMORY[0x7FFE02C4];
  }
  *((_QWORD *)v71 + 84) = v74 << 48;
LABEL_98:
  if ( v20 || (*((_BYTE *)*a3 + 697) & 0x10) != 0 )
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
      *a3,
      *(_WORD *)a2 != 1,
      *((_QWORD *)*a3 + 34),
      (const char *)v36);
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 128LL))(*a3) == s_DevHealthMonGroupId )
    Microsoft::Diagnostics::ITriggerInst::HandlePrivacyTagging(*a3, 0x1000000uLL);
  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(*a3);
  LOBYTE(v76) = IsTriggerApplicableToMetadata;
  LOBYTE(v77) = v20;
  Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
    (_DWORD)this,
    (_DWORD)a3,
    v77,
    v76,
    IsTriggerApplicable,
    v47,
    *(_QWORD *)(a2 + 16));
  if ( !*(_WORD *)a2 )
  {
    if ( *((_BYTE *)this + 616) )
    {
      UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
      v81 = *((_QWORD *)this + 78);
      v82 = UbiTime / 0x2710 - v81;
      if ( v82 > *((unsigned int *)this + 549) )
      {
        if ( !v81 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x4D3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            v80);
        *((_BYTE *)this + 617) = 1;
        *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v82,
                     v79,
                     v80)
        + 256) = 1;
        TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v83,
                            v84,
                            v85);
        if ( !Microsoft::Diagnostics::TriggerBuffer::ForceResize((struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 264))
          || (v90 = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v87,
                      v88,
                      v89),
              !Microsoft::Diagnostics::TriggerBuffer::ForceResize((struct Microsoft::Diagnostics::TriggerListener *)((char *)v90 + 104))) )
        {
          v9 = 1;
        }
        *((_BYTE *)this + 616) = v9;
      }
    }
  }
}
