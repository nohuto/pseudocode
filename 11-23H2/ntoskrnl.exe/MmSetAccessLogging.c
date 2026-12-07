/*
 * XREFs of MmSetAccessLogging
 * Callers:
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 *     PfTSetTracingPriority
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireInStackQueuedSpinLock
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MmSetAccessLogging(int a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int64 v9; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  bool v13; // zf
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  dword_140C680A8 = a1;
  dword_140C680AC = a2;
  if ( a1 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
    result = (unsigned int)KiIrqlFlags;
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
        result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v13 = ((unsigned int)result & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= result;
        if ( v13 )
        {
          result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( !ListEntry )
    {
      return KiInsertQueueDpc((ULONG_PTR)&dword_140C68360, 0LL, 0LL, 0LL, 0);
    }
  }
  else
  {
    if ( stru_140C68088.Parameter )
    {
      if ( stru_140C68088.Parameter == (void *)2 )
      {
        stru_140C68088.Parameter = (void *)3;
      }
    }
    else
    {
      stru_140C68088.List.Flink = 0LL;
      stru_140C68088.WorkerRoutine = (void (__fastcall *)(void *))MiEmptyAccessLogs;
      stru_140C68088.Parameter = (void *)1;
      ExQueueWorkItem(&stru_140C68088, DelayedWorkQueue);
    }
    result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
    v9 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      result = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)result <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && (unsigned __int8)result >= 2u )
      {
        v14 = KeGetCurrentPrcb();
        v15 = v14->SchedulerAssist;
        result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v13 = ((unsigned int)result & v15[5]) == 0;
        v15[5] &= result;
        if ( v13 )
        {
          result = KiRemoveSystemWorkPriorityKick(v14);
        }
      }
    }
    __writecr8(v9);
  }
  return result;
}
