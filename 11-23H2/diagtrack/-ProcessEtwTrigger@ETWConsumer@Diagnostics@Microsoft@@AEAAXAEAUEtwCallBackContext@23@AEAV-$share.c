/*
 * XREFs of ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128084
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
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A278 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18005F544 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18005F59C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087980 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18008DFD4 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1800B5BB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800C17F4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C61F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800C96EC (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CA3F0 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800CB574 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800CDFF4 (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800CF858 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800D2680 (-IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@.c)
 *     ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800DC578 (-GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_traits@.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x1800E30A4 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800EAAF0 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180110470 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801197C0 (-AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_G.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801267BC (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180133440 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180138D80 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x18017F1A4 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180189FBC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerInst@23@@Z @ 0x1801E915C (-ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerI.c)
 *     ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180280200 (-HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18028CEC0 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802915FC (-IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B0944 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E6F14 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E6FB8 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v30; // rdx
  Microsoft::Diagnostics::ETWConsumer *v31; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v32; // r8
  __int64 v33; // r9
  char v34; // di
  struct Microsoft::Diagnostics::ScenarioManager *v35; // rax
  double v36; // xmm0_8
  __int16 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // r8
  __int64 v40; // r9
  const struct Microsoft::Diagnostics::ETWTriggerInst *v41; // rcx
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rbx
  char IsAggregatedEvent; // al
  char v44; // bl
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // r8
  const char *v49; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v51; // rcx
  Microsoft::Diagnostics::EventRateMonitor *v52; // rcx
  Microsoft::Diagnostics::ThrottleMonitor *v53; // rcx
  const struct _GUID *v54; // rax
  __int64 v55; // rdx
  __int64 v56; // r8
  const char *v57; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *v58; // rdi
  __int64 v59; // rdx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  const char *v63; // r9
  Microsoft::Diagnostics::ScenarioManager *v64; // rbx
  struct _GUID *v65; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v66; // r8
  unsigned __int64 v67; // rdx
  unsigned __int64 v68; // rdx
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // r9d
  int v72; // r8d
  ULONGLONG UbiTime; // rax
  __int64 v74; // r8
  const char *v75; // r9
  __int64 v76; // rcx
  unsigned __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // r8
  const char *v80; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v82; // rdx
  __int64 v83; // r8
  const char *v84; // r9
  struct Microsoft::Diagnostics::TriggerListener *v85; // rax
  char v86; // [rsp+41h] [rbp-BFh]
  _BYTE v87[5]; // [rsp+43h] [rbp-BDh] BYREF
  __int64 v88; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v89; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v90; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v91; // [rsp+68h] [rbp-98h]
  __int64 v92; // [rsp+78h] [rbp-88h] BYREF
  __int16 v93; // [rsp+80h] [rbp-80h]
  __int64 v94; // [rsp+88h] [rbp-78h] BYREF
  __int16 v95; // [rsp+90h] [rbp-70h]
  __m128i v96; // [rsp+A0h] [rbp-60h] BYREF
  char *v97; // [rsp+B0h] [rbp-50h]
  __m128i v98; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v99; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v100; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v101; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v102[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v103; // [rsp+120h] [rbp+20h] BYREF
  __int64 v104; // [rsp+130h] [rbp+30h] BYREF
  __int64 v105; // [rsp+140h] [rbp+40h] BYREF
  __int64 v106; // [rsp+150h] [rbp+50h] BYREF
  __int64 v107; // [rsp+160h] [rbp+60h] BYREF
  __int64 v108; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v109[8]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]
  char IsTriggerApplicable; // [rsp+1D8h] [rbp+D8h]
  char IsTriggerApplicableToMetadata; // [rsp+1E0h] [rbp+E0h]
  char v114; // [rsp+1F8h] [rbp+F8h]

  v9 = 0;
  IsTriggerApplicable = 0;
  if ( !a6 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456220, 0LL, 0LL) )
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
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(ScenarioManager, (__int64)&v90, (__int64)*a3, 2u, 0);
  v13 = *a3;
  v14 = *(_QWORD *)*a3;
  v102[0] = v90;
  v102[1] = v91;
  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _OWORD *))(v14 + 200))(v13, v102);
  if ( (*((_BYTE *)*a3 + 1064) & 2) == 0 || (v15 = 1, BYTE8(v91)) )
    v15 = 0;
  v98 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v103);
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent((__int64)this, &v98);
  v86 = IsAnalyticsEvent;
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
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456220, 0LL, 0LL) )
    {
      v27 = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v24,
              v25,
              v26);
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(v27, *a3);
    }
  }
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
  if ( !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(*a3)
    || (*(_BYTE *)(a2 + 32) & 8) != 0
    || (*(_DWORD *)(a2 + 32) & 0x400) != 0 && IsAnalyticsEvent
    || (*(_BYTE *)(a2 + 32) & 4) != 0 && v15 )
  {
    v35 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v30,
            (__int64)v32,
            (const char *)v33);
    v36 = *(double *)&v90 + *((double *)v35 + 78);
    if ( *((_BYTE *)this + 2192) )
    {
      if ( v36 <= 100.0 && (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x400000200LL) )
      {
        v88 = v90;
        v89 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 96LL))(*a3);
        Microsoft::Diagnostics::ETWTriggerInst::GetGroupName((__int64)*a3, &v104);
        v92 = *Microsoft::Diagnostics::ETWTriggerInst::GetGroupName((__int64)*a3, &v105);
        v93 = 2 * v37;
        v38 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v106)[1];
        v94 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v107);
        v95 = 2 * v38;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v94,
          (int)&unk_1803F36C5,
          v39,
          v40,
          &v94,
          &v92,
          (__int64)&v89,
          (__int64)&v88);
        IsAnalyticsEvent = v86;
      }
    }
    else if ( v36 <= 100.0 )
    {
LABEL_36:
      v34 = 0;
      goto LABEL_37;
    }
    v41 = *a3;
    *((_BYTE *)v41 + 697) |= 0x10u;
    *((_BYTE *)v41 + 696) = (v15 << 6) | *((_BYTE *)v41 + 696) & 0xBF;
    v31 = *a3;
    *((_BYTE *)*a3 + 696) = (IsAnalyticsEvent << 7) | *((_BYTE *)*a3 + 696) & 0x7F;
    goto LABEL_36;
  }
  v34 = 1;
  *((_QWORD *)*a3 + 37) = 0LL;
  *((_BYTE *)*a3 + 698) |= 0x80u;
LABEL_37:
  if ( *((char *)*a3 + 697) < 0
    || !_InterlockedCompareExchange64(&qword_180456250, 0LL, 0LL)
    || (AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager),
        v99 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v108),
        IsAggregatedEvent = Microsoft::Diagnostics::AggregatedEventManager::IsAggregatedEvent(
                              AggregatedEventManager,
                              &v99),
        v44 = 1,
        !IsAggregatedEvent) )
  {
    v44 = 0;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456240, 0LL, 0LL) )
  {
    ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(ExporterManager, *a3) )
      *((_BYTE *)*a3 + 699) |= 2u;
  }
  if ( v20
    || IsTriggerApplicableToMetadata
    || (v46 = *a3, (*((_BYTE *)*a3 + 697) & 0x10) != 0)
    || IsTriggerApplicable
    || (*((_BYTE *)v46 + 699) & 2) != 0
    || v44 )
  {
    v114 = 1;
  }
  else
  {
    v114 = 0;
    if ( !v34 )
    {
      Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        (Microsoft::Diagnostics::HeartBeat **)this,
        v46,
        *(_QWORD *)(*(_QWORD *)(a2 + 24) + 48LL));
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v47,
                        v48,
                        v49);
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v51,
        (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 848),
        (_DWORD *)UsageAnalyzer + 232);
    }
    if ( !BYTE12(v90) )
    {
LABEL_79:
      if ( !*((_BYTE *)this + 72) )
      {
        if ( Microsoft::Diagnostics::ETWConsumer::ShouldProviderBeDisallowed(v31, *a3, (__int64)v32, (const char *)v33) )
        {
          v64 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v61,
                  v62,
                  v63);
          v65 = (struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 80LL))(*a3);
          if ( Microsoft::Diagnostics::ScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(v64, v65) )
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
      v97 = (char *)this + 1872;
      std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1872));
      v52 = (Microsoft::Diagnostics::EventRateMonitor *)*((_QWORD *)this + 244);
      if ( v52 )
        Microsoft::Diagnostics::EventRateMonitor::AddTrigger(v52, *a3);
      _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1872));
    }
    if ( v20 || (*((_BYTE *)*a3 + 697) & 0x10) != 0 )
    {
      v53 = (Microsoft::Diagnostics::ThrottleMonitor *)*((_QWORD *)this + 233);
      if ( v53 )
      {
        if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
               v53,
               (const struct _GUID *)(*(_QWORD *)(a2 + 24) + 24LL)) )
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                + 2));
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)*a3 + 72LL))(
                           *a3,
                           v87) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                          + 2));
          return;
        }
      }
    }
  }
  v54 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 128LL))(*a3);
  if ( !InlineIsEqualGUID(v54, &s_windowsExtendedDiagnosticDataGroupId) )
  {
    Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
      *a3,
      *(const struct _EVENT_RECORD **)(a2 + 24),
      *(const struct UtcJsonEtwReader **)(a2 + 8),
      (unsigned __int8)v57);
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
  v58 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v55,
          v56,
          v57);
  std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v58 + 1176));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)v58 + 179, 1LL);
  _Mtx_unlock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v58 + 1176));
  if ( *(_WORD *)a2 == 1 && *((_QWORD *)this + 249) )
  {
    v100 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 247, v109);
    Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(*a3, &v100);
  }
  std::wstring::operator std::wstring_view((_QWORD *)*a3 + 42, &v96);
  if ( v96.m128i_i64[1] )
  {
    if ( !Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v31, v32) )
      return;
    if ( !*((_BYTE *)this + 72) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v59,
                          (__int64)v32,
                          (const char *)v33);
      v101 = v96;
      Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)SettingsManager, &v101, 1);
    }
  }
  if ( !v114 )
    goto LABEL_79;
  v66 = *a3;
  v67 = *((_QWORD *)*a3 + 84);
  if ( v67 )
  {
    v68 = HIWORD(v67);
    if ( (_WORD)v68 != 0xFFFF )
    {
      v33 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( *(_WORD *)(v33 + 36) == 0xFFFF )
        *(_WORD *)(v33 + 36) = v68;
      goto LABEL_92;
    }
  }
  if ( (*((_BYTE *)v66 + 696) & 0x20) != 0 )
  {
    v33 = 36LL;
    v70 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_WORD *)(v70 + 36) == 0xFFFF )
      goto LABEL_92;
    v69 = *(__int16 *)(v70 + 36);
  }
  else
  {
    v69 = (__int16)MEMORY[0x7FFE02C4];
  }
  *((_QWORD *)v66 + 84) = v69 << 48;
LABEL_92:
  if ( v20 || (*((_BYTE *)*a3 + 697) & 0x10) != 0 )
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
      *a3,
      *(_WORD *)a2 != 1,
      *((_QWORD *)*a3 + 34),
      (const char *)v33);
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 128LL))(*a3) == s_DevHealthMonGroupId )
    Microsoft::Diagnostics::ITriggerInst::HandlePrivacyTagging(*a3, 0x1000000uLL);
  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(*a3);
  LOBYTE(v71) = IsTriggerApplicableToMetadata;
  LOBYTE(v72) = v20;
  Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
    (_DWORD)this,
    (_DWORD)a3,
    v72,
    v71,
    IsTriggerApplicable,
    v44,
    *(_QWORD *)(a2 + 16));
  if ( !*(_WORD *)a2 )
  {
    if ( *((_BYTE *)this + 616) )
    {
      UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
      v76 = *((_QWORD *)this + 78);
      v77 = UbiTime / 0x2710 - v76;
      if ( v77 > *((unsigned int *)this + 549) )
      {
        if ( !v76 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x4B8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            v75);
        *((_BYTE *)this + 617) = 1;
        *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v77,
                     v74,
                     v75)
        + 256) = 1;
        TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v78,
                            v79,
                            v80);
        if ( !Microsoft::Diagnostics::TriggerBuffer::ForceResize((struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 264))
          || (v85 = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v82,
                      v83,
                      v84),
              !Microsoft::Diagnostics::TriggerBuffer::ForceResize((struct Microsoft::Diagnostics::TriggerListener *)((char *)v85 + 104))) )
        {
          v9 = 1;
        }
        *((_BYTE *)this + 616) = v9;
      }
    }
  }
}
