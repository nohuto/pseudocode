/*
 * XREFs of ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800CC608
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801519C0 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801526BC (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A8DD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

char __fastcall Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
        Microsoft::Diagnostics::ThrottleMonitor *this,
        const struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v2; // r14
  int v5; // eax
  char v6; // bl
  __int64 *v7; // rbp
  __int64 *v8; // rsi
  __int64 *v9; // rdi

  v2 = (Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8);
  v5 = _Mtx_lock((Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8));
  v6 = 0;
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
    JUMPOUT(0x1800CC6D3LL);
  }
  v7 = (__int64 *)*((_QWORD *)this + 11);
  v8 = v7;
  v9 = (__int64 *)v7[1];
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( memcmp_0((char *)v9 + 28, a2, 0x10uLL) < 0 )
    {
      v9 = (__int64 *)v9[2];
    }
    else
    {
      v8 = v9;
      v9 = (__int64 *)*v9;
    }
  }
  if ( !*((_BYTE *)v8 + 25) && memcmp_0(a2, (char *)v8 + 28, 0x10uLL) >= 0 && v8 != v7 )
    v6 = 1;
  _Mtx_unlock(v2);
  return v6;
}
