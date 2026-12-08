/*
 * XREFs of KiPriQueueThreadPriorityChanged
 * Callers:
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 * Callees:
 *     KiActivateWaiterPriQueue
 *     KiActivateWaiterQueueWithNoLocks
 *     KiProcessThreadWaitList
 */

void __fastcall KiPriQueueThreadPriorityChanged(volatile signed __int32 *a1, PKTHREAD a2)
{
  __int64 BasePriority; // r8
  int QueuePriority; // edx
  bool v5; // r11
  __int64 v6; // rbx
  int v8; // edx
  _DISPATCHER_HEADER *volatile Queue; // rcx
  __int64 v10; // rdx
  signed __int8 v11; // cf
  struct _KPRCB *CurrentPrcb; // rcx

  BasePriority = a2->BasePriority;
  QueuePriority = a2->QueuePriority;
  v5 = 0;
  v6 = (unsigned __int8)QueuePriority;
  if ( (unsigned __int8)QueuePriority == (_DWORD)BasePriority )
  {
    goto LABEL_2;
  }
  v8 = QueuePriority & 0x100;
  if ( !v8 )
  {
    Queue = a2->Queue;
    _InterlockedDecrement((volatile signed __int32 *)&Queue[22].WaitListHead + v6);
    _InterlockedAdd((volatile signed __int32 *)&Queue[22].WaitListHead + BasePriority, 1u);
    v5 = (int)BasePriority < (int)v6;
  }
  v10 = (unsigned __int8)BasePriority | (unsigned int)v8;
  a2->QueuePriority = v10;
  if ( !v5 )
  {
LABEL_2:
    a2->ThreadLock = 0LL;
  }
  else
  {
    v11 = _interlockedbittestandset(a1, 7u);
    a2->ThreadLock = 0LL;
    if ( v11 )
    {
      KiActivateWaiterQueueWithNoLocks((__int64)a2, (unsigned __int64)a1, 0LL);
    }
    else
    {
      KiActivateWaiterPriQueue((ULONG_PTR)a1, v10);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( CurrentPrcb->DeferredReadyListHead.Next )
    {
      KiProcessThreadWaitList(CurrentPrcb, 1, 0, 0);
    }
  }
}
