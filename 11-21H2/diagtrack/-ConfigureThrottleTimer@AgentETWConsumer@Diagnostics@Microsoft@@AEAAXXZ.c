/*
 * XREFs of ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026F380
 * Callers:
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18026EBD4 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802705E8 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x18026DD3C (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::ConfigureThrottleTimer(
        PTP_TIMER *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  DWORD *ProducerThrottleTimerConfig; // rax
  DWORD v6; // r8d
  DWORD v7; // r9d
  _DWORD v8[18]; // [rsp+20h] [rbp-48h] BYREF
  _FILETIME pftDueTime; // [rsp+70h] [rbp+8h] BYREF

  ProducerThrottleTimerConfig = Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(v8, a2, a3, a4);
  v6 = *ProducerThrottleTimerConfig;
  v7 = ProducerThrottleTimerConfig[6];
  pftDueTime = (_FILETIME)(-10000LL * *ProducerThrottleTimerConfig);
  SetThreadpoolTimer(this[185], &pftDueTime, v6, v7);
}
