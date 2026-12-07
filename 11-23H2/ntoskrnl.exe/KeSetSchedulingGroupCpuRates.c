/*
 * XREFs of KeSetSchedulingGroupCpuRates
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiAssignSchedulingGroupWeights
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateCpuTargetByRate
 *     KiUpdateMinimumWeight
 *     KxReleaseQueuedSpinLock
 */

void __fastcall KeSetSchedulingGroupCpuRates(__int64 a1, unsigned __int16 **a2, _QWORD *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  v5 = *((_DWORD *)*a2 + 1);
  if ( (v5 & 1) == 0 )
  {
    *((_DWORD *)*a2 + 1) = v5 | 1;
    KiUpdateMinimumWeight(0, 1, *((_DWORD **)*a2 + 12));
    KiAssignSchedulingGroupWeights(0, 0, *((_QWORD *)*a2 + 12));
  }
  *(_QWORD *)*a2 = *a3;
  KiUpdateCpuTargetByRate(*a2, 1);
  if ( KiUpdateMinimumWeight(1, 1, *((_DWORD **)*a2 + 12)) )
  {
    KiAssignSchedulingGroupWeights(1, 0, *((_QWORD *)*a2 + 12));
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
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
      v13 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
