/*
 * XREFs of ??0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180308A00
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802876C4 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x180044900 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18016B290 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ConsumerDropRateMonitor *__fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::ConsumerDropRateMonitor(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  __m128i v3; // [rsp+40h] [rbp-38h] BYREF
  __m128i v4; // [rsp+50h] [rbp-28h] BYREF
  __m128i v5; // [rsp+60h] [rbp-18h] BYREF

  `eh vector constructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (*)(void *))Microsoft::Diagnostics::ConsumerEventRateInfo::ConsumerEventRateInfo);
  v3.m128i_i64[0] = (__int64)L"ConsumerDropRatePerProviderKeyword";
  v3.m128i_i64[1] = 34LL;
  v4 = *(__m128i *)&off_180388420;
  v5 = *(__m128i *)&off_180388410;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 120,
    (int *)&Microsoft::Diagnostics::ConsumerDropRateMonitor::k_eventRateThresholdDefault,
    &v5,
    &v4,
    &v3,
    0,
    1);
  *((_QWORD *)this + 43) = 0LL;
  *((_DWORD *)this + 88) = 0;
  return this;
}
