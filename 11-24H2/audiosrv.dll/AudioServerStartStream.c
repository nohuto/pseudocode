/*
 * XREFs of AudioServerStartStream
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
 *     ?StartStream@CVADServer@@UEAAJ_KW4__MIDL___MIDL_itf_virtualaudiorpc_0000_0000_0002@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerStartStream(_OWORD *a1, __int64 a2, int a3)
{
  unsigned int v6; // esi
  _TP_TIMER **v7; // r14
  __int64 pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  _TP_TIMER **v11; // rax
  int started; // eax
  unsigned int v13; // ebx
  void *v15; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-50h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v16, a1);
  v6 = 0;
  v15 = 0LL;
  v7 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v9 = g_AudioSrvWatchDogTimerInMs;
    v10 = AudioSrvTelemetryProvider::Instance();
    v11 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v7,
            *((_TP_TIMER **)v10 + 1),
            v9,
            (_TP_TIMER *)L"AudioServerStartStream",
            pftDueTime);
  }
  else
  {
    v11 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v15, v11);
  started = CVADServer::StartStream((__int64)a1, a2, a3);
  v13 = started;
  if ( started < 0 )
  {
    v6 = -2005139336;
    if ( started != -2005139336 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3036LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)started);
      v6 = v13;
    }
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v15);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v6;
}
