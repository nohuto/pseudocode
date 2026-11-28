/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801D0A84
 * Callers:
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x18011B3BC (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801CF738 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180042AB0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180042AB0.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateOneSettingsValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r9
  char result; // al
  __m128i v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(a1 + 232);
  Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    a2,
    a3,
    a4);
  v7 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 192), v8);
  result = Microsoft::Diagnostics::SettingsManager::GetSetting(v5, &v7, (__int64)&v9);
  if ( result )
  {
    *(_QWORD *)(a1 + 232) = v9;
    return 1;
  }
  return result;
}
