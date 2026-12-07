/*
 * XREFs of s_apmSetLayoutGainForId
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall s_apmSetLayoutGainForId(__int64 a1, unsigned int a2)
{
  _TP_TIMER **v3; // rax
  _TP_TIMER **v4; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v6; // edi
  struct AudioSrvTelemetryProvider *v7; // rax
  unsigned int v8; // ebx
  void *v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  v3 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v6 = g_AudioSrvWatchDogTimerInMs;
    v7 = AudioSrvTelemetryProvider::Instance();
    v3 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v4,
           *((_TP_TIMER **)v7 + 1),
           v6,
           (_TP_TIMER *)L"s_apmSetLayoutGainForId",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v10, v3);
  if ( (unsigned int)IsApmLayoutGainForIdSupported() )
  {
    v8 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD))(*(_QWORD *)g_PolicyManager + 144LL))(
           g_PolicyManager,
           a2);
  }
  else
  {
    v8 = -2147467263;
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v10);
  return v8;
}
