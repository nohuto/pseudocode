/*
 * XREFs of SignalManagerSetSignal
 * Callers:
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_l
 *     WPP_SF_LL
 */

__int64 __fastcall SignalManagerSetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 v6; // r13
  unsigned int v8; // edi
  __int64 v9; // r8
  __int128 *v10; // rsi
  __int64 v11; // rcx
  char *LockSemaphore; // rax
  char *v13; // r14
  DWORD LastError; // eax
  CUser *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // r9d
  _QWORD *v18; // rax
  __int64 v20; // [rsp+20h] [rbp-68h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  __int128 v22; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+50h] [rbp-38h]

  v6 = a2;
  v8 = 0;
  v22 = 0LL;
  v23 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  if ( !SetEvent(CriticalSection[1].DebugInfo) )
  {
    LastError = GetLastError();
    v8 = LastError;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v16 = 17;
    v17 = LastError;
    goto LABEL_25;
  }
  v9 = 4 * v6;
  v21 = v9;
  *(_DWORD *)((char *)CriticalSection[1].OwningThread + v9) = *((_DWORD *)CriticalSection[1].OwningThread + v6) + 1;
  v10 = &v22;
  if ( a4 )
  {
    v10 = a4;
  }
  if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_LL(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
        v6,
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
      {
        v13 = (char *)*((_QWORD *)v13 + 2);
      }
    }
    else
    {
      v13 = 0LL;
    }
    v18 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
    if ( v18 )
    {
      *(_OWORD *)v18 = *v10;
      v18[2] = 0LL;
      *((_QWORD *)v13 + 2) = v18;
      v8 = 0;
      v9 = v21;
      goto LABEL_11;
    }
    v8 = 14;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v16 = 19;
    v17 = 14;
LABEL_25:
    WPP_SF_l(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v17);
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
    LODWORD(v20) = *(_DWORD *)((char *)CriticalSection[1].OwningThread + v9);
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
      v6,
      v20);
  }
LABEL_36:
  RtlLeaveCriticalSection(CriticalSection);
  return v8;
}
