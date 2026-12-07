/*
 * XREFs of AudioServerSetStreamSampleRate
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?SetStreamSampleRate@CVADServer@@UEAAJ_KM@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerSetStreamSampleRate(CVADServer *this, __int64 a2, float a3)
{
  _TP_TIMER **v5; // rax
  _TP_TIMER **v6; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  void *v13; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-60h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-50h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v14, this);
  v13 = 0LL;
  v5 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v8 = g_AudioSrvWatchDogTimerInMs;
    v9 = AudioSrvTelemetryProvider::Instance();
    v5 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v6,
           *((_TP_TIMER **)v9 + 1),
           v8,
           (_TP_TIMER *)L"AudioServerSetStreamSampleRate",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v13, v5);
  v10 = CVADServer::SetStreamSampleRate(this, a2, a3);
  v11 = v10;
  if ( v10 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerSetStreamSampleRate", 3525, v10);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v13);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v11;
}
