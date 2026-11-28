/*
 * XREFs of SignalManagerSetSignal @ 0x140007180
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008900 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140021010 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023D10 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_dd @ 0x140016578 (WPP_SF_dd.c)
 *     WPP_SF_LL @ 0x140094D80 (WPP_SF_LL_ea_140094D80.c)
 */

__int64 __fastcall SignalManagerSetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 v6; // r13
  unsigned int v8; // edi
  __int128 *v9; // rsi
  __int64 v10; // rcx
  char *v11; // rax
  char *LockSemaphore; // rdx
  DWORD LastError; // eax
  CUser *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  char *v17; // r15
  _QWORD *v18; // rax
  __int128 v20; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-30h]

  v6 = a2;
  v8 = 0;
  v20 = 0LL;
  v21 = 0LL;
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
    v8 = LastError;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v15 = 17LL;
    v16 = LastError;
    goto LABEL_25;
  }
  ++*((_DWORD *)CriticalSection[1].OwningThread + v6);
  v9 = &v20;
  if ( a4 )
    v9 = a4;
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
    }
    v10 = 24 * v6;
    LockSemaphore = (char *)CriticalSection[1].LockSemaphore;
    if ( *((_DWORD *)CriticalSection[1].OwningThread + v6) == 1 )
    {
      *(_OWORD *)&LockSemaphore[v10] = *v9;
      *(_QWORD *)&LockSemaphore[v10 + 16] = *((_QWORD *)v9 + 2);
      goto LABEL_10;
    }
    v17 = &LockSemaphore[v10];
    if ( &LockSemaphore[v10] )
    {
      while ( *((_QWORD *)v17 + 2) )
        v17 = (char *)*((_QWORD *)v17 + 2);
    }
    else
    {
      v17 = 0LL;
    }
    v18 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
    if ( v18 )
    {
      *(_OWORD *)v18 = *v9;
      v18[2] = 0LL;
      *((_QWORD *)v17 + 2) = v18;
      v8 = 0;
      goto LABEL_11;
    }
    v8 = 14;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v15 = 19LL;
    v16 = 14LL;
LABEL_25:
    WPP_SF_l(*((_QWORD *)v14 + 2), v15, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v16);
    goto LABEL_36;
  }
  v10 = 24 * v6;
  v11 = (char *)CriticalSection[1].LockSemaphore;
  *(_OWORD *)&v11[v10] = *v9;
  *(_QWORD *)&v11[v10 + 16] = *((_QWORD *)v9 + 2);
LABEL_10:
  *(_QWORD *)((char *)CriticalSection[1].LockSemaphore + v10 + 16) = 0LL;
LABEL_11:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20LL,
      &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
      (unsigned int)v6,
      *((_DWORD *)CriticalSection[1].OwningThread + v6));
  }
LABEL_36:
  RtlLeaveCriticalSection(CriticalSection);
  return v8;
}
