/*
 * XREFs of ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010B210
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180042AB0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180042AB0.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180117804 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifySettingUpdate(
        Microsoft::Diagnostics::UtcWatchdog *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // ebx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::SettingsManager *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::SettingsManager *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  struct Microsoft::Diagnostics::SettingsManager *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  struct Microsoft::Diagnostics::SettingsManager *v22; // rax
  __m128i v23; // [rsp+20h] [rbp-60h]
  __m128i v24; // [rsp+30h] [rbp-50h]
  __m128i v25; // [rsp+40h] [rbp-40h] BYREF
  __m128i v26; // [rsp+50h] [rbp-30h] BYREF
  __m128i v27; // [rsp+60h] [rbp-20h] BYREF
  __m128i v28; // [rsp+70h] [rbp-10h] BYREF
  __int32 v29; // [rsp+90h] [rbp+10h] BYREF

  v4 = *((_DWORD *)this + 47);
  v29 = 600000;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v23.m128i_i64[1] = 26LL;
  v23.m128i_i64[0] = (__int64)L"Watchdog_TimerPeriodMillis";
  v28 = v23;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v28, (__int64)&v29);
  _InterlockedExchange((volatile __int32 *)this + 47, v29);
  if ( v4 != v29 )
    Microsoft::Diagnostics::UtcWatchdog::RearmTimer(this);
  v29 = 480000;
  v10 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v7,
          v8,
          v9);
  v24.m128i_i64[1] = 33LL;
  v24.m128i_i64[0] = (__int64)L"Watchdog_EventIngestTimeoutMillis";
  v28 = v24;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v10, &v28, (__int64)&v29);
  _InterlockedExchange((volatile __int32 *)this + 48, v29);
  v29 = 0;
  v14 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v11,
          v12,
          v13);
  v25.m128i_i64[1] = 37LL;
  v25.m128i_i64[0] = (__int64)L"Watchdog_ColludingProcessDumpsEnabled";
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v14, &v25, (__int64)&v29);
  *((_BYTE *)this + 184) = v29 != 0;
  v29 = 0;
  v18 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v15,
          v16,
          v17);
  v26.m128i_i64[1] = 36LL;
  v26.m128i_i64[0] = (__int64)L"Watchdog_ColludingKernelDumpsEnabled";
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v18, &v26, (__int64)&v29);
  *((_BYTE *)this + 185) = v29 != 0;
  v29 = 180000;
  v22 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v19,
          v20,
          v21);
  v27.m128i_i64[1] = 27LL;
  v27.m128i_i64[0] = (__int64)L"Watchdog_SecondChanceMillis";
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v22, &v27, (__int64)&v29);
  _InterlockedExchange((volatile __int32 *)this + 49, v29);
}
