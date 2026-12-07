/*
 * XREFs of AudioSessionManagerAddVolumeDuckNotification
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioSessionManagerAddVolumeDuckNotification(__int64 a1, __int64 a2, __int64 a3)
{
  _TP_TIMER **v5; // rax
  _TP_TIMER **v6; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  RPC_STATUS v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  void *v16[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int Pid; // [rsp+78h] [rbp+20h] BYREF

  v16[0] = 0LL;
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
           (_TP_TIMER *)L"AudioSessionManagerAddVolumeDuckNotification",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v16, v5);
  Pid = 0;
  v10 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  v11 = v10 != 0 ? v10 | 0x80010000 : 0;
  if ( (v11 & 0x80000000) == 0 )
  {
    if ( !g_DuckingManager
      || (v14 = (*(__int64 (__fastcall **)(struct IAudioDuckingManager *, __int64, _QWORD, __int64))(*(_QWORD *)g_DuckingManager + 32LL))(
                  g_DuckingManager,
                  a3,
                  Pid,
                  a2),
          v11 = v14,
          v14 >= 0) )
    {
      v11 = 0;
      goto LABEL_10;
    }
    v12 = (unsigned int)v14;
    v13 = 1594LL;
  }
  else
  {
    v12 = v11;
    v13 = 1590LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
    (const char *)v12);
LABEL_10:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v16);
  return v11;
}
