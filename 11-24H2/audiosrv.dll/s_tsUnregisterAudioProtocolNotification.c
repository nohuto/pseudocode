/*
 * XREFs of s_tsUnregisterAudioProtocolNotification
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 */

__int64 __fastcall s_tsUnregisterAudioProtocolNotification(__int64 a1, __int64 a2)
{
  _TP_TIMER **v4; // rbx
  _TP_TIMER **v5; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  struct AudioSrvTelemetryProvider *v8; // rax
  unsigned int v9; // ebx
  void *v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( !(unsigned int)IsTSUnregisterAudioProtocolNotificationSupported() )
  {
    return 2147500033LL;
  }
  v11 = 0LL;
  v5 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v7 = g_AudioSrvWatchDogTimerInMs;
    v8 = AudioSrvTelemetryProvider::Instance();
    v4 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v5,
           *((_TP_TIMER **)v8 + 1),
           v7,
           (_TP_TIMER *)L"s_tsUnregisterAudioProtocolNotification",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v11, v4);
  v9 = TS_UnregisterAudioProtocolNotification(a1, a2);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v11);
  return v9;
}
