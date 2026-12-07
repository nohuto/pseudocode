/*
 * XREFs of s_tsSessionGetAudioProtocol
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 */

__int64 __fastcall s_tsSessionGetAudioProtocol(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _TP_TIMER **v8; // r12
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rbx
  unsigned int AudioProtocol; // edi

  if ( !(unsigned int)IsTSSessionGetAudioProtocolSupported() )
  {
    return 2147500033LL;
  }
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v12 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v8,
            *((_TP_TIMER **)v11 + 1),
            v10,
            (_TP_TIMER *)L"s_tsSessionGetAudioProtocol",
            pftDueTime);
    AudioProtocol = TS_SessionGetAudioProtocol(a1, a2, a3, a4);
    if ( v12 )
    {
      CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v12);
      operator delete(v12, (const struct std::nothrow_t *)0x38);
    }
  }
  else
  {
    return (unsigned int)TS_SessionGetAudioProtocol(a1, a2, a3, a4);
  }
  return AudioProtocol;
}
