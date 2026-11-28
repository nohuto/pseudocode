/*
 * XREFs of ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x18026DD3C
 * Callers:
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026E0BC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026F380 (-ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1801154E0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF

  a1[6] = -1;
  *a1 = 3600000;
  a1[1] = 3600000;
  a1[2] = 3600000;
  a1[3] = 3600000;
  a1[4] = 3600000;
  a1[5] = 3600000;
  v6.m128i_i64[0] = (__int64)L"ProducerThrottleTimer";
  v6.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v6, (__int64)a1, a3, a4);
  return a1;
}
