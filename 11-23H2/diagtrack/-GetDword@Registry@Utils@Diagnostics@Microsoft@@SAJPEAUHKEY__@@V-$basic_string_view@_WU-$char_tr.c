/*
 * XREFs of ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00
 * Callers:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18001FB28 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18001FBEC (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001FC50 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800443F0 (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052958 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008CEE8 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800C7918 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800C7918.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF9BC (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x1800F09A0 (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1801072A0 (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180122014 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x180125428 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x18014C938 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180154C84 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18015EAFC (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18015EB54 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     UtcSysprepGeneralize @ 0x18017B9B0 (UtcSysprepGeneralize.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18017C688 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x18017FFF4 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180183D54 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetWcosProductId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180186AA4 (-GetWcosProductId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180194CB4 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180196CF0 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ?GetUtcDefaultEventStoreSize@LifetimeManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801A32E0 (-GetUtcDefaultEventStoreSize@LifetimeManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecordDirtyShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAAXAEAK0@Z @ 0x1801A7B44 (-RecordDirtyShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAAXAEAK0@Z.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1801AA7B4 (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 *     ?WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801AB284 (-WasCleanServiceShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B45E4 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B5DDC (-RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801BA208 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801BD86C (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801D0AF0 (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801D0B70 (-UpdateRegistryValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E9294 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x180203740 (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18020D508 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021DB44 (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021F62C (-LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180226550 (-CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180226964 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x180279A30 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802876C4 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180289884 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028AD3C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1802BBC80 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ??R_lambda_2af23f4a62ef48ef415b4a45918ccec2_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E66B4 (--R_lambda_2af23f4a62ef48ef415b4a45918ccec2_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802E6A70 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E7914 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180300DB0 (-LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1803026AC (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@Pri_ea_1803026AC.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18002041C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??R_lambda_586ae77c522e50491a71baafea8d2dae_@@QEBA@XZ @ 0x1800208D8 (--R_lambda_586ae77c522e50491a71baafea8d2dae_@@QEBA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z @ 0x180155864 (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY a1, _OWORD *a2, _OWORD *a3, void *a4)
{
  unsigned __int64 v4; // rsi
  const wchar_t *v5; // r13
  unsigned __int64 v8; // xmm0_8
  WCHAR *v9; // rdi
  LPCWSTR *v10; // r8
  const WCHAR *v11; // rdx
  LSTATUS ValueW; // eax
  signed int v13; // ebx
  unsigned __int64 v14; // rdx
  WCHAR *v15; // rcx
  WCHAR *v16; // r11
  WCHAR *v17; // r10
  __int64 v18; // rax
  WCHAR *v19; // rcx
  WCHAR *v20; // r10
  __int64 v21; // rcx
  const wchar_t *i; // rax
  wchar_t v23; // dx
  __int64 v24; // r10
  unsigned __int64 v25; // rdx
  WCHAR *v26; // rcx
  LPCWSTR v27; // rax
  const char *v28; // r9
  __int64 result; // rax
  size_t v30; // rcx
  __int64 v31; // rax
  const WCHAR *v32; // rdx
  int v33; // eax
  signed int v34; // [rsp+40h] [rbp-E8h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-E4h] BYREF
  unsigned int v36; // [rsp+48h] [rbp-E0h]
  HKEY hkey; // [rsp+50h] [rbp-D8h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-C8h]
  _QWORD v39[5]; // [rsp+70h] [rbp-B8h] BYREF
  char v40; // [rsp+98h] [rbp-90h]
  LPCWSTR lpSubKey[2]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v42; // [rsp+B0h] [rbp-78h]
  unsigned __int64 v43; // [rsp+B8h] [rbp-70h]
  LPCWSTR lpValue[2]; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v45; // [rsp+D0h] [rbp-58h]
  unsigned __int64 v46; // [rsp+D8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    hkey = a1;
    v34 = 0;
    pcbData = 4;
    v39[0] = &hkey;
    v39[1] = a2;
    v39[2] = a3;
    v39[3] = a4;
    v39[4] = &v34;
    v40 = 1;
    *(_OWORD *)Src = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey);
    lpValue[0] = 0LL;
    v46 = 7LL;
    *(_OWORD *)Src = *a3;
    v8 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
    if ( v8 <= 7 )
    {
      v45 = v8;
      memmove_0(lpValue, Src[0], 2 * v8);
      *((_WORD *)lpValue + v8) = 0;
      v9 = (WCHAR *)lpValue[0];
      goto LABEL_4;
    }
    v4 = 0x7FFFFFFFFFFFFFFELL;
    if ( v8 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( (v8 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v30 = -2LL;
    }
    else
    {
      v4 = v8 | 7;
      if ( (v8 | 7) < 0xA )
        v4 = 10LL;
      if ( v4 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      v30 = 2 * (v4 + 1);
      if ( v30 < 0x1000 )
      {
        if ( v30 )
          v9 = (WCHAR *)operator new(v30);
        else
          v9 = 0LL;
        goto LABEL_42;
      }
    }
    v9 = (WCHAR *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v30);
LABEL_42:
    v45 = v8;
    v46 = v4;
    memcpy_0(v9, Src[0], 2 * v8);
    v9[v8] = 0;
    lpValue[0] = v9;
LABEL_4:
    v10 = lpValue;
    if ( v46 >= 8 )
      v10 = (LPCWSTR *)v9;
    v11 = (const WCHAR *)lpSubKey;
    if ( v43 >= 8 )
      v11 = lpSubKey[0];
    ValueW = RegGetValueW(hkey, v11, (LPCWSTR)v10, 0x18u, 0LL, a4, &pcbData);
    v13 = ValueW;
    if ( ValueW > 0 )
      v13 = (unsigned __int16)ValueW | 0x80070000;
    v34 = v13;
    if ( v46 >= 8 )
    {
      v14 = 2 * v46 + 2;
      v15 = (WCHAR *)lpValue[0];
      if ( v14 >= 0x1000 )
      {
        v14 = 2 * v46 + 41;
        v15 = (WCHAR *)*((_QWORD *)lpValue[0] - 1);
        if ( (unsigned __int64)((char *)lpValue[0] - (char *)v15 - 8) > 0x1F )
        {
          v27 = (LPCWSTR)_o__invalid_parameter_noinfo_noreturn(v15, v14);
          while ( 1 )
          {
            v25 += 39LL;
            v26 = (WCHAR *)*((_QWORD *)v26 - 1);
            if ( (unsigned __int64)((char *)v27 - (char *)v26 - 8) <= 0x1F )
            {
LABEL_29:
              operator delete(v26, v25);
LABEL_30:
              v42 = 0LL;
              v43 = 7LL;
              LOWORD(lpSubKey[0]) = 0;
              v40 = 0;
              _lambda_586ae77c522e50491a71baafea8d2dae_::operator()(v39);
              return (unsigned int)v13;
            }
            _o__invalid_parameter_noinfo_noreturn(v26, v25);
            while ( 1 )
            {
              v17 = v20 + 1;
LABEL_18:
              v18 = v16 - v17;
              v19 = v17;
              v20 = 0LL;
              if ( v18 )
              {
                while ( *v19 != 79 )
                {
                  if ( v18 == 1 )
                    goto LABEL_19;
                  --v18;
                  ++v19;
                }
                v20 = v19;
              }
LABEL_19:
              if ( !v20 )
                break;
              v21 = 7LL;
              for ( i = v5; ; ++i )
              {
                v23 = *(const wchar_t *)((char *)i + (char *)v20 - (char *)v5);
                if ( v23 > *i || v23 < *i )
                  break;
                if ( v21 == 1 )
                {
                  v24 = v20 - v9;
                  if ( v24 != -1 )
                  {
                    std::wstring::erase(lpSubKey, v24, 7LL);
                    v31 = std::wstring::wstring(lpValue, a3);
                    if ( *(_QWORD *)(v31 + 24) >= 8uLL )
                      v31 = *(_QWORD *)v31;
                    v32 = (const WCHAR *)lpSubKey;
                    if ( v43 >= 8 )
                      v32 = lpSubKey[0];
                    v33 = RegGetValueW(hkey, v32, (LPCWSTR)v31, 0x18u, 0LL, a4, &pcbData);
                    if ( v33 > 0 )
                      v33 = (unsigned __int16)v33 | 0x80070000;
                    v34 = v33;
                    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValue);
                    v13 = v34;
                    v4 = v43;
                  }
                  goto LABEL_26;
                }
                --v21;
              }
            }
LABEL_26:
            if ( v13 >= 0 )
              break;
            if ( v4 < 8 )
              goto LABEL_30;
            v25 = 2 * v4 + 2;
            v26 = (WCHAR *)lpSubKey[0];
            v27 = lpSubKey[0];
            if ( v25 < 0x1000 )
              goto LABEL_29;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpSubKey);
          v40 = 0;
          _lambda_586ae77c522e50491a71baafea8d2dae_::operator()(v39);
          return 0LL;
        }
      }
      operator delete(v15, v14);
      v13 = v34;
    }
    v4 = v43;
    if ( v13 < 0 )
    {
      v9 = (WCHAR *)lpSubKey;
      if ( v43 >= 8 )
        v9 = (WCHAR *)lpSubKey[0];
      if ( v42 >= 7 )
      {
        v16 = &v9[v42 - 6];
        v17 = v9;
        v5 = L"OSDATA\\";
        goto LABEL_18;
      }
    }
    goto LABEL_26;
  }
  catch ( ... )
  {
    v36 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x460,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            v28);
    if ( v40 )
    {
      v40 = 0;
      _lambda_586ae77c522e50491a71baafea8d2dae_::operator()(v39);
    }
    return v36;
  }
  return result;
}
