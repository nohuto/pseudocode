/*
 * XREFs of MiReduceCommitLimits
 * Callers:
 *     MiAttemptPageFileReductionApc
 *     MiCreatePagingFile
 *     MiInsertPartitionPages
 *     MiMapNewPfns
 *     MiRemovePhysicalMemory
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiComputeCommitThresholds
 */

__int64 __fastcall MiReduceCommitLimits(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE v17; // [rsp+20h] [rbp-28h] BYREF

  memset(&v17, 0, sizeof(v17));
  KeAcquireInStackQueuedSpinLock(a1 + 2053, &v17);
  if ( a3 )
  {
    a1[2049] -= a3;
  }
  if ( a2 )
  {
    a1[2227] -= a2;
  }
  MiComputeCommitThresholds(a1, v6, v7, v8);
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&v17, v9, v10, v11);
  OldIrql = v17.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && v17.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (v17.OldIrql + 1));
      v16 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v16 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
