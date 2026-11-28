/*
 * XREFs of ?DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA?AVPiiScrubbingMode@23@XZ @ 0x1802AF37C
 * Callers:
 *     ?NotifySettingUpdate@PiiScrubberManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802AF4D0 (-NotifySettingUpdate@PiiScrubberManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x180017234 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::PiiScrubberManager::DeterminePiiScrubbingMode(_BYTE *a1)
{
  __int64 v2; // rdx
  int v3; // esi
  __int64 v4; // r8
  const char *v5; // r9
  char v6; // bl
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _BYTE *result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v3 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v10, 0) & 8;
  v6 = v3 == 0;
  if ( _InterlockedCompareExchange64(&qword_180459118, 0LL, 0LL) )
  {
    LOBYTE(v10) = 0;
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v2,
                        v4,
                        v5);
    *((_QWORD *)&v9 + 1) = 26LL;
    *(_QWORD *)&v9 = L"PiiScrubbingReportsEnabled";
    if ( Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v9, (__int64)&v10) )
      v6 = (_BYTE)v10 != 0;
  }
  result = a1;
  if ( !v3 )
    v6 += 2;
  *a1 = v6;
  return result;
}
