/*
 * XREFs of USBPORTRTPM_RunStateMachine @ 0x1C0042B6C
 * Callers:
 *     USBPORTRTPM_AddEvent @ 0x1C0042428 (USBPORTRTPM_AddEvent.c)
 *     USBPORTRTPM_EvtSmWorkItem @ 0x1C00424F0 (USBPORTRTPM_EvtSmWorkItem.c)
 * Callees:
 *     USBPORT_QueueWorkItem @ 0x1C00187C0 (USBPORT_QueueWorkItem.c)
 *     USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0042560 (USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     USBPORTRTPM_FindAndSetTargetState @ 0x1C0042830 (USBPORTRTPM_FindAndSetTargetState.c)
 *     USBPORTRTPM_GetNextEvent @ 0x1C00429A8 (USBPORTRTPM_GetNextEvent.c)
 */

char __fastcall USBPORTRTPM_RunStateMachine(char *Context, int a2, KIRQL *a3)
{
  __int64 v3; // r15
  KSPIN_LOCK *v4; // rbp
  int v5; // r12d
  int NextEvent; // eax
  int v10; // edi

  v3 = *((_QWORD *)Context + 117);
  v4 = (KSPIN_LOCK *)(Context + 840);
  v5 = *((_DWORD *)Context + 236);
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      NextEvent = USBPORTRTPM_GetNextEvent((__int64)Context);
      v10 = NextEvent;
      if ( NextEvent == 1000 )
      {
        Context[848] = 0;
        return NextEvent;
      }
    }
    else
    {
      v10 = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock(v4, *a3);
    if ( !USBPORTRTPM_FindAndSetTargetState((__int64)Context, v10) )
      goto LABEL_10;
    if ( (*(_DWORD *)(*(_QWORD *)(v3
                                + 8LL
                                * (unsigned int)(*(_DWORD *)&Context[4 * *((unsigned int *)Context + 214) + 852] - v5))
                    + 8LL) & 0x10) != 0
      && KeGetCurrentIrql() )
    {
      break;
    }
    a2 = USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState((unsigned int *)Context);
    if ( a2 == 1002 )
      goto LABEL_12;
LABEL_10:
    *a3 = KeAcquireSpinLockRaiseToDpc(v4);
  }
  USBPORT_QueueWorkItem(
    *((_LIST_ENTRY **)Context + 121),
    *((PIO_WORKITEM *)Context + 123),
    (PIO_WORKITEM_ROUTINE_EX)USBPORTRTPM_EvtSmWorkItem,
    DelayedWorkQueue,
    (_LIST_ENTRY *)Context,
    Context[948]);
LABEL_12:
  LOBYTE(NextEvent) = KeAcquireSpinLockRaiseToDpc(v4);
  *a3 = NextEvent;
  return NextEvent;
}
