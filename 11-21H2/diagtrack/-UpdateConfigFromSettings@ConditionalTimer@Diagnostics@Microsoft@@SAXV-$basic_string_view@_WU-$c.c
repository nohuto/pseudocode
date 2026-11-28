/*
 * XREFs of ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1801154E0
 * Callers:
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FF858 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180115174 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180116300 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FD40 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FDD4 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FF88 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x18026DD3C (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800B1CF4 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

char __fastcall Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
        __m128i *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __m128i v7; // xmm1
  __int64 v8; // r12
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm1
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i v20; // [rsp+20h] [rbp-20h] BYREF
  __m128i v21; // [rsp+30h] [rbp-10h] BYREF

  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v7 = *a1;
  v8 = (__int64)SettingsManager;
  v20.m128i_i64[1] = 13LL;
  v21 = v7;
  v20.m128i_i64[0] = (__int64)L"OnAcTimeoutMs";
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)SettingsManager, &v21, &v20, a2);
  v9 = *a1;
  v20.m128i_i64[0] = (__int64)L"OnBatteryMs";
  v20.m128i_i64[1] = 11LL;
  v21 = v20;
  v20 = v9;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2 + 4);
  v10 = *a1;
  v20.m128i_i64[0] = (__int64)L"OnConnectedStandby";
  v20.m128i_i64[1] = 18LL;
  v21 = v20;
  v20 = v10;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2 + 12);
  v11 = *a1;
  v20.m128i_i64[0] = (__int64)L"FuzzWindowMillis";
  v20.m128i_i64[1] = 16LL;
  v21 = v20;
  v20 = v11;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2 + 24);
  v12 = *a1;
  v20.m128i_i64[0] = (__int64)L"DefaultMillis";
  v20.m128i_i64[1] = 13LL;
  v21 = v20;
  v20 = v12;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2);
  v13 = *a1;
  v20.m128i_i64[0] = (__int64)L"OnBatteryMillis";
  v20.m128i_i64[1] = 15LL;
  v21 = v20;
  v20 = v13;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2 + 4);
  v20.m128i_i64[1] = 21LL;
  v20.m128i_i64[0] = (__int64)L"OnCostedNetworkMillis";
  v14 = v20;
  v20 = *a1;
  v21 = v14;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2 + 8);
  v15 = *a1;
  v20.m128i_i64[0] = (__int64)L"InConnectedStandbyMillis";
  v20.m128i_i64[1] = 24LL;
  v21 = v20;
  v20 = v15;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2 + 12);
  v16 = *a1;
  v20.m128i_i64[0] = (__int64)L"InGeneralQuietMillis";
  v20.m128i_i64[1] = 20LL;
  v21 = v20;
  v20 = v16;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2 + 16);
  v17 = *a1;
  v20.m128i_i64[0] = (__int64)L"NoInternetAvailableMillis";
  v20.m128i_i64[1] = 25LL;
  v21 = v20;
  v20 = v17;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2 + 20);
  v18 = *a1;
  v20.m128i_i64[0] = (__int64)L"FuzzWindowMillis";
  v20.m128i_i64[1] = 16LL;
  v21 = v20;
  v20 = v18;
  return Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v8, &v20, &v21, a2 + 24);
}
