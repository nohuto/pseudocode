/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000149C
 * Callers:
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18000FBA0 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z @ 0x18001DAC0 (-CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800221C8 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z @ 0x1800222DC (-OnRemoteConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z @ 0x1800223C0 (-OnSessionLogoff@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800224DC (-OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022C24 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180023E9C (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x1800261AC (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ @ 0x180026AD0 (-StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ.c)
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x1800286AC (-_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z.c)
 *     ?_IsComposableSession@CServiceModule@@MEAA_NK@Z @ 0x180028C70 (-_IsComposableSession@CServiceModule@@MEAA_NK@Z.c)
 *     ?_IsRailSession@CServiceModule@@MEAA_NK@Z @ 0x180028D00 (-_IsRailSession@CServiceModule@@MEAA_NK@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x1800295A8 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002A5D8 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002ADBC (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z @ 0x18002B6B8 (-_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z.c)
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x180032130 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x180034430 (-Initialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180001150 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180037370 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v9 = 0;
  v7 = a5;
  v8 = 4;
  return tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_18004B1C8, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
