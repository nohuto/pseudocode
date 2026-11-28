/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011890
 * Callers:
 *     <none>
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E344 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140032960 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400A18A0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A34BC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // ebx
  __int64 v2; // r14
  unsigned int v3; // esi
  int started; // eax
  HANDLE ProcessHeap; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rdi
  unsigned __int16 *v9; // rsi
  unsigned __int16 *String; // rbx
  int IsBoundToConsole; // eax
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rdx
  HANDLE v14; // rax
  int v16; // [rsp+20h] [rbp-78h]
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  __int64 v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v21; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v23; // [rsp+B0h] [rbp+18h]
  unsigned __int16 *v24; // [rsp+B8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v21 = 0;
  v23 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
  }
  started = CGlobalStore::StartGlobalTraceLoggingActivity(*(_QWORD *)v2, 3LL);
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
      (const char *)(unsigned int)started,
      v16);
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v23 = v8;
  if ( v8
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v7, v6)
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v8, 1216, &v21)
    && *v8 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
    }
    v3 = 19;
  }
  else
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v7, v6) )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids,
          IsSessionPermitted);
      }
      v9 = MyFormatMessage(IsSessionPermitted);
      if ( v9 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v24 = String;
        v19 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v17 = 0LL;
        v18 = 0LL;
        ToSetTimeout(IsBoundToConsole != 0 ? -1 : 30000, (__int64)&v17);
        v12 = (const unsigned __int16 *)&pPassword;
        if ( String )
          v12 = String;
        WlDisplayMessage(v12, v9, 0, &v22);
        ToResetTimeout();
        if ( String )
          UHHeapFree(&v24, v13);
        LocalFree(v9);
      }
      v3 = 1;
    }
    else
    {
      s_xLockoutData = 0;
      dword_1400E2B04 = 0;
    }
  }
  if ( v8 )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v8);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
