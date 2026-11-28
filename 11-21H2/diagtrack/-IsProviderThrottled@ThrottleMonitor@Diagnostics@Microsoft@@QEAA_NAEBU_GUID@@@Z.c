/*
 * XREFs of ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18011C300
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180051400 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CA280 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

char __fastcall Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
        Microsoft::Diagnostics::ThrottleMonitor *this,
        const struct _GUID *a2)
{
  int v4; // eax
  char v5; // bl
  __int64 *v6; // rsi
  __int64 *v7; // rbp
  __int64 *v8; // rdi

  v4 = _Mtx_lock((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8));
  v5 = 0;
  if ( v4 )
  {
    std::_Throw_C_error(v4);
    __debugbreak();
    JUMPOUT(0x18011C3DBLL);
  }
  v6 = (__int64 *)*((_QWORD *)this + 11);
  v7 = v6;
  v8 = (__int64 *)v6[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      if ( memcmp_0((char *)v8 + 28, a2, 0x10uLL) >= 0 )
      {
        v6 = v8;
        v8 = (__int64 *)*v8;
      }
      else
      {
        v8 = (__int64 *)v8[2];
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v7 = (__int64 *)*((_QWORD *)this + 11);
  }
  if ( !*((_BYTE *)v6 + 25) && memcmp_0(a2, (char *)v6 + 28, 0x10uLL) >= 0 && v6 != v7 )
    v5 = 1;
  _Mtx_unlock((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8));
  return v5;
}
