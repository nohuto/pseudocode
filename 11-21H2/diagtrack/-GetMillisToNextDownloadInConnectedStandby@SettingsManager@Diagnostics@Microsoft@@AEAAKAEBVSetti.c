/*
 * XREFs of ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180117A64
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801177CC (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800B1CF4 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadInConnectedStandby(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __m128i v7; // [rsp+20h] [rbp-20h] BYREF
  __m128i v8; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF

  v2 = (unsigned int)*((__int16 *)a2 + 4);
  v3 = v2;
  v7.m128i_i64[1] = 18LL;
  v9 = dword_18036C840[v2];
  v7.m128i_i64[0] = (__int64)L"OnConnectedStandby";
  v8 = *(__m128i *)&(&off_18033FEB0)[2 * (unsigned int)v2];
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v8, &v7, (__int64)&v9);
  v7.m128i_i64[1] = 24LL;
  v7.m128i_i64[0] = (__int64)L"InConnectedStandbyMillis";
  v8 = v7;
  v7 = *(__m128i *)&(&off_18033FEB0)[2 * v3];
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v7, &v8, (__int64)&v9);
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(a2, v9);
}
