/*
 * XREFs of ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EDB7C
 * Callers:
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802EDD28 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x180044900 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmResetReportTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v9; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v11; // [rsp+70h] [rbp-90h] BYREF
  __m128i v12; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v13[224]; // [rsp+90h] [rbp-70h] BYREF

  if ( *((_BYTE *)this + 576) )
  {
    v9.m128i_i64[0] = (__int64)L"UsageAnalyzerTimer_ResetReportState";
    v9.m128i_i64[1] = 35LL;
    v8 = 86400000;
    v11 = *(__m128i *)&off_180388030;
    v12 = *(__m128i *)&off_180372478;
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
           (__int64)v13,
           &v8,
           &v12,
           &v11,
           &v9,
           0,
           0);
    v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v13,
      v4,
      v5,
      v6);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_QWORD *)&SystemTimeAsFileTime += 10000 * v3;
    pftDueTime = SystemTimeAsFileTime;
    SetThreadpoolTimer(this[22], &pftDueTime, 0, 0x2710u);
  }
}
