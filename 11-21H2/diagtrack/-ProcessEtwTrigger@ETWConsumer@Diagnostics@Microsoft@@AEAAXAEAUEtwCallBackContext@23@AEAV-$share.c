/*
 * XREFs of ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180006504 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x180028C34 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180042BC0 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1800669B0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18007FEB0 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x180080170 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180090658 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009BA94 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B0EC0 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B7988 (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7AF0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800DCCC4 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800DED9C (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180104E1C (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180108228 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801083B4 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18011C300 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x180120B7C (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180120DE8 (-IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@.c)
 *     ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180129918 (-GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_traits@.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x18012F188 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18015AE08 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180163D24 (-AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_G.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18016991C (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180173A10 (-HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801C0648 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerInst@23@@Z @ 0x1801DDB2C (-ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerI.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180276418 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA79C (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA938 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802C9B10 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  char v13; // di
  char IsAnalyticsEvent; // bl
  const char *v15; // r9
  const struct Microsoft::Diagnostics::ETWTriggerInst *v16; // r8
  const struct Microsoft::Diagnostics::ETWTriggerInst *v17; // rdx
  char v18; // r12
  Microsoft::Diagnostics::ScenarioManager *v19; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v20; // rcx
  Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::RemoteAggregatorManager *v25; // rax
  __int64 v26; // rdx
  Microsoft::Diagnostics::ETWConsumer *v27; // rcx
  __int64 v28; // r8
  const char *v29; // r9
  struct Microsoft::Diagnostics::ScenarioManager *v30; // rax
  double v31; // xmm0_8
  __int16 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // r8
  __int64 v35; // r9
  const struct Microsoft::Diagnostics::ETWTriggerInst *v36; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v42; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v43; // rcx
  Microsoft::Diagnostics::EventRateMonitor *v44; // rcx
  Microsoft::Diagnostics::ThrottleMonitor *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  const char *v48; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *v49; // rdi
  _QWORD *v50; // rax
  __int64 v51; // rcx
  _QWORD *v52; // rbx
  __int64 v53; // rdi
  __int64 v54; // rdx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  const char *v58; // r9
  Microsoft::Diagnostics::ScenarioManager *v59; // rbx
  struct _GUID *v60; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v61; // r8
  unsigned __int64 v62; // rdx
  unsigned __int64 v63; // rdx
  __int64 v64; // r9
  __int64 v65; // rax
  __int64 v66; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v67; // rcx
  Microsoft::Diagnostics::IAsimovEvent *v68; // rbx
  ULONGLONG TickCount64; // rax
  const char *v70; // r9
  __int64 *v71; // rax
  int v72; // r9d
  int v73; // r8d
  ULONGLONG UbiTime; // rax
  __int64 v75; // r8
  const char *v76; // r9
  __int64 v77; // rcx
  unsigned __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // r8
  const char *v81; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v83; // rdx
  __int64 v84; // r8
  const char *v85; // r9
  struct Microsoft::Diagnostics::TriggerListener *v86; // rax
  char v87; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v88; // [rsp+41h] [rbp-BFh]
  double v89; // [rsp+48h] [rbp-B8h] BYREF
  char v90; // [rsp+51h] [rbp-AFh]
  char v91; // [rsp+53h] [rbp-ADh]
  char v92; // [rsp+54h] [rbp-ACh]
  __int64 v93; // [rsp+58h] [rbp-A8h]
  char v94; // [rsp+60h] [rbp-A0h]
  double v95; // [rsp+68h] [rbp-98h] BYREF
  __int64 v96; // [rsp+70h] [rbp-90h] BYREF
  __int64 v97; // [rsp+78h] [rbp-88h] BYREF
  __int16 v98; // [rsp+80h] [rbp-80h]
  __int64 v99; // [rsp+88h] [rbp-78h] BYREF
  __int16 v100; // [rsp+90h] [rbp-70h]
  __int128 v101; // [rsp+A0h] [rbp-60h]
  __m128i v102; // [rsp+B0h] [rbp-50h] BYREF
  char *v103; // [rsp+C0h] [rbp-40h]
  __m128i v104; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v105; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v106; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v107; // [rsp+100h] [rbp+0h] BYREF
  __int64 v108; // [rsp+110h] [rbp+10h] BYREF
  __int64 v109; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v110[8]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]
  char IsTriggerApplicable; // [rsp+188h] [rbp+88h]
  __int16 v113; // [rsp+190h] [rbp+90h]
  bool IsTriggerApplicableToMetadata; // [rsp+190h] [rbp+90h]
  char v116; // [rsp+1A8h] [rbp+A8h]

  v9 = 0;
  IsTriggerApplicable = 0;
  if ( !a6 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404B30 + 1, 0LL, 0LL) )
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
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(ScenarioManager, (__int64)&v89, (__int64)*a3, 2u, 0);
  *((double *)*a3 + 35) = v89;
  LOBYTE(v113) = 1;
  HIBYTE(v113) = v90;
  *((_WORD *)*a3 + 135) = v113;
  LOBYTE(v113) = 1;
  HIBYTE(v113) = v91;
  *((_WORD *)*a3 + 134) = v113;
  *((_QWORD *)*a3 + 132) = v93;
  if ( (*((_BYTE *)*a3 + 1048) & 2) == 0 || (v13 = 1, v94) )
    v13 = 0;
  v104 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v106);
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent((__int64)this, &v104);
  LOBYTE(v88) = IsAnalyticsEvent;
  v16 = *a3;
  LOBYTE(v17) = *((_BYTE *)*a3 + 642) & 0xF7 | (*(_WORD *)a2 != 2 ? 0 : 8);
  *((_BYTE *)*a3 + 642) = (_BYTE)v17;
  if ( v13 )
  {
    v17 = *a3;
    if ( (*((_QWORD *)*a3 + 124) & 0x800000000000LL) == 0 )
    {
      Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
        (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 3400),
        v17);
      return;
    }
  }
  v18 = 0;
  IsTriggerApplicableToMetadata = 0;
  if ( !a6 )
  {
    if ( *((char *)*a3 + 641) >= 0
      && ((*(_BYTE *)(a2 + 32) & 0x10) != 0 || *(char *)(a2 + 32) < 0 || (*(_DWORD *)(a2 + 32) & 0x800) != 0) )
    {
      v19 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              (__int64)v17,
              (__int64)v16,
              v15);
      if ( Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(v19, *a3) )
        v18 = 1;
    }
    v20 = *a3;
    *((_BYTE *)v20 + 641) &= ~0x40u;
    *((_BYTE *)v20 + 641) |= v18 << 6;
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       (__int64)v17,
                       (__int64)v16,
                       v15);
    IsTriggerApplicableToMetadata = Microsoft::Diagnostics::MetadataEngine::IsTriggerApplicableToMetadata(
                                      MetadataEngine,
                                      *a3);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404B30 + 1, 0LL, 0LL) )
    {
      v25 = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v22,
              v23,
              v24);
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(v25, *a3);
    }
  }
  if ( !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(*a3)
    || (*(_BYTE *)(a2 + 32) & 8) != 0
    || (*(_DWORD *)(a2 + 32) & 0x400) != 0 && IsAnalyticsEvent
    || (*(_BYTE *)(a2 + 32) & 4) != 0 && v13 )
  {
    v30 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v26,
            v28,
            v29);
    v31 = v89 + *((double *)v30 + 78);
    if ( *((_BYTE *)this + 3424) )
    {
      if ( v31 <= 100.0 && (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x400000200LL) )
      {
        v95 = v89;
        v96 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 32LL))(*a3);
        Microsoft::Diagnostics::ETWTriggerInst::GetGroupName((__int64)*a3, &v107);
        v97 = *Microsoft::Diagnostics::ETWTriggerInst::GetGroupName((__int64)*a3, &v108);
        v98 = 2 * v32;
        v33 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v109)[1];
        v99 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, v110);
        v100 = 2 * v33;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v99,
          byte_1803ABAD3,
          v34,
          v35,
          &v99,
          &v97,
          (__int64)&v96,
          (__int64)&v95);
        IsAnalyticsEvent = v88;
      }
    }
    else if ( v31 <= 100.0 )
    {
LABEL_34:
      LOBYTE(v27) = 0;
      goto LABEL_35;
    }
    v36 = *a3;
    *((_BYTE *)v36 + 641) |= 0x10u;
    *((_BYTE *)v36 + 640) &= ~0x40u;
    *((_BYTE *)v36 + 640) |= v13 << 6;
    v37 = *a3;
    *((_BYTE *)v37 + 640) &= ~0x80u;
    *((_BYTE *)v37 + 640) |= IsAnalyticsEvent << 7;
    goto LABEL_34;
  }
  LOBYTE(v27) = 1;
  *((_QWORD *)*a3 + 35) = 0LL;
  *((_BYTE *)*a3 + 642) |= 0x40u;
LABEL_35:
  if ( v18 || IsTriggerApplicableToMetadata || (*((_BYTE *)*a3 + 641) & 0x10) != 0 || IsTriggerApplicable )
  {
    v116 = 1;
  }
  else
  {
    v116 = 0;
    if ( !(_BYTE)v27 )
    {
      Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        (Microsoft::Diagnostics::HeartBeat **)this,
        *a3,
        *(_QWORD *)(*(_QWORD *)(a2 + 24) + 48LL));
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v38,
                        v39,
                        v40);
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v42,
        (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 608),
        (_DWORD *)UsageAnalyzer + 172);
    }
    if ( !v92 )
    {
LABEL_71:
      if ( !*((_BYTE *)this + 80) )
      {
        if ( Microsoft::Diagnostics::ETWConsumer::ShouldProviderBeDisallowed(v27, *a3, v28, v29) )
        {
          v59 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v56,
                  v57,
                  v58);
          v60 = (struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 16LL))(*a3);
          if ( Microsoft::Diagnostics::ScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(v59, v60) )
            (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
        }
      }
      return;
    }
  }
  if ( v18 && (*((_BYTE *)*a3 + 641) & 0x10) == 0 )
  {
    *((_QWORD *)*a3 + 35) = 0x4059000000000000LL;
    v43 = *a3;
    v88 = 1;
    *(_WORD *)((char *)v43 + 273) = 1;
  }
  if ( *(_WORD *)a2 != 1 && !*((_BYTE *)this + 80) )
  {
    if ( *((_BYTE *)this + 625) )
    {
      v103 = (char *)this + 1800;
      std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1800));
      v44 = (Microsoft::Diagnostics::EventRateMonitor *)*((_QWORD *)this + 235);
      if ( v44 )
        Microsoft::Diagnostics::EventRateMonitor::AddTrigger(v44, *a3);
      _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1800));
    }
    if ( v18 || (*((_BYTE *)*a3 + 641) & 0x10) != 0 )
    {
      v45 = (Microsoft::Diagnostics::ThrottleMonitor *)*((_QWORD *)this + 224);
      if ( v45 )
      {
        if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
               v45,
               (const struct _GUID *)(*(_QWORD *)(a2 + 24) + 24LL)) )
        {
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                + 3));
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, char *))(*(_QWORD *)*a3 + 8LL))(
                           *a3,
                           &v87) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                          + 3));
          return;
        }
      }
    }
  }
  Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
    *a3,
    *(const struct _EVENT_RECORD **)(a2 + 24),
    *(const struct UtcJsonEtwReader **)(a2 + 8),
    (unsigned __int8)v29);
  *a5 = 1;
  Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
    *a3,
    *(const struct _EVENT_RECORD **)(a2 + 24),
    (const struct Performance::TdhTools::CEventInformation *)a4,
    *(struct UtcJsonEtwReader **)(a2 + 8),
    *(_DWORD *)(a2 + 36),
    1);
  *a5 = 0;
  v49 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v46,
          v47,
          v48);
  std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v49 + 936));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)v49 + 149, 1LL);
  _Mtx_unlock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v49 + 936));
  if ( *(_WORD *)a2 == 1 && *((_QWORD *)this + 240) )
  {
    v50 = (_QWORD *)((char *)this + 1904);
    v51 = *((_QWORD *)this + 240);
    if ( *((_QWORD *)this + 241) >= 8uLL )
      v50 = (_QWORD *)*v50;
    *(_QWORD *)&v101 = v50;
    *((_QWORD *)&v101 + 1) = v51;
    v105 = v101;
    Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(*a3, &v105);
  }
  v52 = (_QWORD *)((char *)*a3 + 320);
  v53 = *((_QWORD *)*a3 + 42);
  if ( *((_QWORD *)*a3 + 43) >= 8uLL )
    v52 = (_QWORD *)*v52;
  if ( v53 )
  {
    if ( !Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v27, *a3) )
      return;
    if ( !*((_BYTE *)this + 80) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v54,
                          v28,
                          v29);
      v102.m128i_i64[0] = (__int64)v52;
      v102.m128i_i64[1] = v53;
      Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)SettingsManager, &v102, 1);
    }
  }
  if ( !v116 )
    goto LABEL_71;
  v61 = *a3;
  v62 = *((_QWORD *)*a3 + 77);
  if ( v62 )
  {
    v63 = HIWORD(v62);
    if ( (_WORD)v63 != 0xFFFF )
    {
      v64 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( *(_WORD *)(v64 + 36) == 0xFFFF )
        *(_WORD *)(v64 + 36) = v63;
      goto LABEL_84;
    }
  }
  if ( (*((_BYTE *)v61 + 640) & 0x20) != 0 )
  {
    v66 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_WORD *)(v66 + 36) == 0xFFFF )
      goto LABEL_84;
    v65 = *(__int16 *)(v66 + 36);
  }
  else
  {
    v65 = (__int16)MEMORY[0x7FFE02C4];
  }
  *((_QWORD *)v61 + 77) = v65 << 48;
LABEL_84:
  if ( v18 || (v67 = *a3, (*((_BYTE *)*a3 + 641) & 0x10) != 0) )
  {
    v68 = *a3;
    TickCount64 = GetTickCount64();
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v68, *(_WORD *)a2 != 1, TickCount64, v70);
    v67 = *a3;
  }
  v71 = (__int64 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v67 + 64LL))(v67);
  if ( *(_OWORD *)v71 == s_DevHealthMonGroupId )
    Microsoft::Diagnostics::ETWConsumer::HandleDevHealthMonEventPrivacyTagging(*v71, (__int64 *)a3);
  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(*a3);
  LOBYTE(v72) = IsTriggerApplicableToMetadata;
  LOBYTE(v73) = v18;
  Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
    (_DWORD)this,
    (_DWORD)a3,
    v73,
    v72,
    IsTriggerApplicable,
    *(_QWORD *)(a2 + 16));
  if ( !*(_WORD *)a2 )
  {
    if ( *((_BYTE *)this + 624) )
    {
      UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
      v77 = *((_QWORD *)this + 79);
      v78 = UbiTime / 0x2710 - v77;
      if ( v78 > *((unsigned int *)this + 857) )
      {
        if ( !v77 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x499,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            v76);
        *((_BYTE *)this + 625) = 1;
        *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v78,
                     v75,
                     v76)
        + 256) = 1;
        TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v79,
                            v80,
                            v81);
        if ( !Microsoft::Diagnostics::TriggerBuffer::ForceResize((struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 264))
          || (v86 = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v83,
                      v84,
                      v85),
              !Microsoft::Diagnostics::TriggerBuffer::ForceResize((struct Microsoft::Diagnostics::TriggerListener *)((char *)v86 + 104))) )
        {
          v9 = 1;
        }
        *((_BYTE *)this + 624) = v9;
      }
    }
  }
}
