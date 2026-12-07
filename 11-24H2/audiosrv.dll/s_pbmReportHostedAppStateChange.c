/*
 * XREFs of s_pbmReportHostedAppStateChange
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 */

__int64 __fastcall s_pbmReportHostedAppStateChange(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  _TP_TIMER **v9; // rax
  _TP_TIMER **v10; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v12; // edi
  struct AudioSrvTelemetryProvider *v13; // rax
  unsigned int v14; // ebx
  void *v16[5]; // [rsp+30h] [rbp-28h] BYREF

  v16[0] = 0LL;
  v9 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v12 = g_AudioSrvWatchDogTimerInMs;
    v13 = AudioSrvTelemetryProvider::Instance();
    v9 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v10,
           *((_TP_TIMER **)v13 + 1),
           v12,
           (_TP_TIMER *)L"s_pbmReportHostedAppStateChange",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v16, v9);
  if ( (unsigned int)IsPbmReportHostedAppStateChangeSupported() )
  {
    v14 = PbmReportHostedAppStateChange(a1, a2, a3, a4, a5);
  }
  else
  {
    v14 = 0;
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v16);
  return v14;
}
