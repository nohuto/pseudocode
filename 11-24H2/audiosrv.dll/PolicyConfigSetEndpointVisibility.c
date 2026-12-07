/*
 * XREFs of PolicyConfigSetEndpointVisibility
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?SetEndpointVisibilityImpl@CPolicyConfig@@QEAAJPEBGHK@Z
 */

__int64 __fastcall PolicyConfigSetEndpointVisibility(
        RPC_BINDING_HANDLE Binding,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  _TP_TIMER **v6; // rax
  _TP_TIMER **v7; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  RPC_STATUS v11; // eax
  CPolicyConfig *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  void *v16[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int Pid; // [rsp+78h] [rbp+20h] BYREF

  v16[0] = 0LL;
  v6 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v9 = g_AudioSrvWatchDogTimerInMs;
    v10 = AudioSrvTelemetryProvider::Instance();
    v6 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v7,
           *((_TP_TIMER **)v10 + 1),
           v9,
           (_TP_TIMER *)L"PolicyConfigSetEndpointVisibility",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v16, v6);
  Pid = 0;
  v11 = I_RpcBindingInqLocalClientPID(Binding, &Pid);
  v12 = (CPolicyConfig *)(v11 | 0x80010000);
  v13 = -v11;
  if ( ((v13 != 0 ? (unsigned int)v12 : 0) & 0x80000000) != 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2574LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      v13 != 0 ? (const char *)(unsigned int)v12 : 0);
  }
  v14 = CPolicyConfig::SetEndpointVisibilityImpl(v12, a2, a3, Pid);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v16);
  return v14;
}
