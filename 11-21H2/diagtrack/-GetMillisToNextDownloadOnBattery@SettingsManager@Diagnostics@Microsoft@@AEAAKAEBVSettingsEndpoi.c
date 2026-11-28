/*
 * XREFs of ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800B0A90
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801177CC (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180117D78 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800B1CF4 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF

  v2 = (unsigned int)*((__int16 *)a2 + 4);
  v3 = v2;
  *((_QWORD *)&v7 + 1) = 11LL;
  v9 = dword_18036C840[v2];
  *(_QWORD *)&v7 = L"OnBatteryMs";
  v8 = *(_OWORD *)&(&off_18033FEB0)[2 * (unsigned int)v2];
  ((void (__fastcall *)(Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, unsigned int *))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    this,
    &v8,
    &v7,
    &v9);
  *((_QWORD *)&v7 + 1) = 15LL;
  *(_QWORD *)&v7 = L"OnBatteryMillis";
  v8 = v7;
  v7 = *(_OWORD *)&(&off_18033FEB0)[2 * v3];
  ((void (__fastcall *)(Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, unsigned int *))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    this,
    &v7,
    &v8,
    &v9);
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(a2, v9);
}
