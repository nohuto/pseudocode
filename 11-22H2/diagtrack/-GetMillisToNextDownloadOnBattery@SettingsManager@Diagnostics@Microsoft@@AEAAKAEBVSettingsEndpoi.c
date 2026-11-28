/*
 * XREFs of ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F3928
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800F35BC (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120978 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180041CD4 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  __m128i v6; // xmm1
  __m128i v8; // [rsp+20h] [rbp-20h] BYREF
  __m128i v9; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+28h] BYREF

  v2 = (unsigned int)*((__int16 *)a2 + 4);
  v8.m128i_i64[1] = 11LL;
  v4 = 2 * v2;
  v10 = dword_1803AE668[v2];
  v8.m128i_i64[0] = (__int64)L"OnBatteryMs";
  v9 = *(__m128i *)&(&off_18037FAC0)[2 * v2];
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v9, &v8, (__int64)&v10);
  v6 = *(__m128i *)&(&off_18037FAC0)[v4];
  v8.m128i_i64[1] = 15LL;
  v8.m128i_i64[0] = (__int64)L"OnBatteryMillis";
  v9 = v8;
  v8 = v6;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v8, &v9, (__int64)&v10);
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(a2, v10);
}
