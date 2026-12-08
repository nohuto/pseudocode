/*
 * XREFs of KeSetSchedulingGroupWeights
 * Callers:
 *     NtSetInformationJobObject
 *     PsSetCpuQuotaInformation
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiAssignSchedulingGroupWeights
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateMinimumWeight
 *     KxReleaseQueuedSpinLock
 */

void __fastcall KeSetSchedulingGroupWeights(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // eax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE v17; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1;
  memset(&v17, 0, sizeof(v17));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &v17);
  if ( (_DWORD)v3 )
  {
    v6 = a2;
    v7 = a3 - a2;
    do
    {
      v8 = *(_DWORD *)(*(_QWORD *)v6 + 4LL);
      if ( (v8 & 1) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)v6 + 4LL) = v8 & 0xFFFFFFFE;
        if ( KiUpdateMinimumWeight(1, 0, *(_DWORD **)(*(_QWORD *)v6 + 96LL)) )
        {
          KiAssignSchedulingGroupWeights(1, 0, *(_QWORD *)(*(_QWORD *)v6 + 96LL));
        }
      }
      v9 = *(_QWORD **)v6;
      v10 = *(_QWORD *)(v7 + v6);
      v6 += 8LL;
      *v9 = v10;
      --v3;
    }
    while ( v3 );
  }
  KiUpdateMinimumWeight(0, 1, *(_DWORD **)(*(_QWORD *)a2 + 96LL));
  KiAssignSchedulingGroupWeights(0, 1, *(_QWORD *)(*(_QWORD *)a2 + 96LL));
  KxReleaseQueuedSpinLock((signed __int64)&v17);
  OldIrql = v17.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v17.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (v17.OldIrql + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
