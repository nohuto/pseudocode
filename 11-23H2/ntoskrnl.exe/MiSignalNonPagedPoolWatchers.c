/*
 * XREFs of MiSignalNonPagedPoolWatchers
 * Callers:
 *     MiInitializeMemoryEvents
 *     MiInitializeNonPagedPoolThresholds
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeResetEvent
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 MiSignalNonPagedPoolWatchers()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  unsigned __int8 OldIrql; // bl
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v10; // eax
  bool v11; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C6F300, &LockHandle);
  if ( qword_140C6B628 )
  {
    v3 = MiState[0];
    v4 = qword_140C65548;
    if ( qword_140C65548 >= (unsigned __int64)(MiState[0] - 5120) )
    {
      if ( qword_140C6B628->Header.SignalState )
      {
        KeResetEvent(qword_140C6B628);
      }
    }
    else if ( !qword_140C6B628->Header.SignalState )
    {
      KeSetEvent(qword_140C6B628, 0, 0);
    }
    if ( v4 >= v3 - 2048 )
    {
      if ( !qword_140C6B620->Header.SignalState )
      {
        KeSetEvent(qword_140C6B620, 0, 0);
      }
    }
    else if ( qword_140C6B620->Header.SignalState )
    {
      KeResetEvent(qword_140C6B620);
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v0, v1, v2);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v10 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v11 = (v10 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v10;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  result = OldIrql;
  __writecr8(OldIrql);
  return result;
}
