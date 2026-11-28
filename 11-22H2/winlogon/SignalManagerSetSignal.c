/*
 * XREFs of SignalManagerSetSignal @ 0x140031AC0
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140007B80 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000B620 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012AF0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140013A40 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ECF0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023ED0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026D40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x1400390A4 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_dd @ 0x140022A18 (WPP_SF_dd.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     WPP_SF_LL @ 0x1400AB540 (WPP_SF_LL_ea_1400AB540.c)
 */

__int64 __fastcall SignalManagerSetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 v6; // r13
  DWORD LastError; // edi
  __int64 v9; // r8
  __int128 *v10; // rsi
  __int64 v11; // rcx
  char *LockSemaphore; // rax
  char *v13; // r14
  CUser *v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int128 v18; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+50h] [rbp-38h]

  v6 = a2;
  LastError = 0;
  v18 = 0LL;
  v19 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  if ( !SetEvent(CriticalSection[1].DebugInfo) )
  {
    LastError = GetLastError();
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v15 = 17LL;
    goto LABEL_25;
  }
  v9 = 4 * v6;
  ++*((_DWORD *)CriticalSection[1].OwningThread + v6);
  v10 = &v18;
  if ( a4 )
    v10 = a4;
  if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_LL(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
        (unsigned int)v6,
        *((_DWORD *)CriticalSection[1].OwningThread + v6));
      v9 = 4 * v6;
    }
    v11 = 24 * v6;
    v13 = (char *)CriticalSection[1].LockSemaphore + 24 * v6;
    if ( *(_DWORD *)((char *)CriticalSection[1].OwningThread + v9) == 1 )
    {
      *(_OWORD *)v13 = *v10;
      *((_QWORD *)v13 + 2) = *((_QWORD *)v10 + 2);
      goto LABEL_10;
    }
    if ( v13 )
    {
      while ( *((_QWORD *)v13 + 2) )
        v13 = (char *)*((_QWORD *)v13 + 2);
    }
    else
    {
      v13 = 0LL;
    }
    v16 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
    if ( v16 )
    {
      *(_OWORD *)v16 = *v10;
      v16[2] = 0LL;
      *((_QWORD *)v13 + 2) = v16;
      LastError = 0;
      goto LABEL_11;
    }
    LastError = 14;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v15 = 19LL;
LABEL_25:
    WPP_SF_l(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
    goto LABEL_36;
  }
  v11 = 24 * v6;
  LockSemaphore = (char *)CriticalSection[1].LockSemaphore;
  *(_OWORD *)&LockSemaphore[v11] = *v10;
  *(_QWORD *)&LockSemaphore[v11 + 16] = *((_QWORD *)v10 + 2);
LABEL_10:
  *(_QWORD *)((char *)CriticalSection[1].LockSemaphore + v11 + 16) = 0LL;
LABEL_11:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
LABEL_36:
  RtlLeaveCriticalSection(CriticalSection);
  return LastError;
}
