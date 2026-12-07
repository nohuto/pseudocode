/*
 * XREFs of AudioServerDestroyStream
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?DestroyStream@CVADServer@@UEAAJ_K@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerDestroyStream(CVADServer *this, __int64 a2)
{
  _TP_TIMER **v4; // rax
  _TP_TIMER **v5; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  struct AudioSrvTelemetryProvider *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  void *v12; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-40h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-30h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v13, this);
  v12 = 0LL;
  v4 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v7 = g_AudioSrvWatchDogTimerInMs;
    v8 = AudioSrvTelemetryProvider::Instance();
    v4 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v5,
           *((_TP_TIMER **)v8 + 1),
           v7,
           (_TP_TIMER *)L"AudioServerDestroyStream",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v12, v4);
  v9 = CVADServer::DestroyStream(this, a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerDestroyStream", 3139, v9);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v12);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v10;
}
