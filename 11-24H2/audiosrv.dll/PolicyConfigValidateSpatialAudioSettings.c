/*
 * XREFs of PolicyConfigValidateSpatialAudioSettings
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

__int64 PolicyConfigValidateSpatialAudioSettings()
{
  _TP_TIMER **v0; // rbx
  _TP_TIMER **v1; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v3; // edi
  struct AudioSrvTelemetryProvider *v4; // rax
  unsigned int v5; // ebx
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0LL;
  v7 = 0LL;
  v1 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v1 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v3 = g_AudioSrvWatchDogTimerInMs;
    v4 = AudioSrvTelemetryProvider::Instance();
    v0 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v1,
           *((_TP_TIMER **)v4 + 1),
           v3,
           (_TP_TIMER *)L"PolicyConfigValidateSpatialAudioSettings",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v7, v0);
  v5 = (*(__int64 (__fastcall **)(CPolicyConfig *))(*(_QWORD *)g_PolicyConfig + 200LL))(g_PolicyConfig);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v7);
  return v5;
}
