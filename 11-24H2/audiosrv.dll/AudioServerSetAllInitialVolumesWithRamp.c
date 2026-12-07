/*
 * XREFs of AudioServerSetAllInitialVolumesWithRamp
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAllInitialVolumesWithRamp@CVADServer@@UEAAJIPEBM_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerSetAllInitialVolumesWithRamp(
        _RTL_CRITICAL_SECTION *this,
        unsigned int a2,
        const float *a3,
        __int64 a4)
{
  _TP_TIMER **v8; // rax
  _TP_TIMER **v9; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  void *v16; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v17[16]; // [rsp+38h] [rbp-60h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v17, this);
  v16 = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v11 = g_AudioSrvWatchDogTimerInMs;
    v12 = AudioSrvTelemetryProvider::Instance();
    v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v9,
           *((_TP_TIMER **)v12 + 1),
           v11,
           (_TP_TIMER *)L"AudioServerSetAllInitialVolumesWithRamp",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v16, v8);
  v13 = CVADServer::SetAllInitialVolumesWithRamp(this, a2, a3, a4);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v14 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3380LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v13);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v16);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v14;
}
