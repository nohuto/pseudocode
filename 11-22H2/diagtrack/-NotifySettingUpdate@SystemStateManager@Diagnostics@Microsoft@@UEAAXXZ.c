/*
 * XREFs of ?NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801172C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180042AB0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180042AB0.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::NotifySettingUpdate(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  char v6; // cl
  __m128i v7; // [rsp+20h] [rbp-28h]
  __m128i v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v7.m128i_i64[0] = (__int64)L"PowerMonitor.BatteryConsumptionThreshold";
  v7.m128i_i64[1] = 40LL;
  v8 = v7;
  if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v8, (__int64)&v9)
    || (v6 = v9, (unsigned int)(v9 - 1) > 0x63) )
  {
    v6 = 10;
    v9 = 10;
  }
  *((_BYTE *)this + 379) = v6;
}
