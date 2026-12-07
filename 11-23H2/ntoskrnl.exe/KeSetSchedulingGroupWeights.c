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
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  _KLOCK_QUEUE_HANDLE v20; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1;
  memset(&v20, 0, sizeof(v20));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &v20);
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
  KxReleaseQueuedSpinLock((signed __int64)&v20, v11, v12, v13);
  OldIrql = v20.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v20.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << (v20.OldIrql + 1));
      v19 = (v18 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v18;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
