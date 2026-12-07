/*
 * XREFs of KeRemoveSchedulingGroup
 * Callers:
 *     MiSessionObjectDelete
 *     PspEstablishDfssHierarchy
 *     PspEstablishJobHierarchy
 *     PspRemoveCpuRateControl
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeYieldProcessorEx
 *     KiAssignSchedulingGroupWeights
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateMinimumWeight
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall KeRemoveSchedulingGroup(unsigned __int16 *a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rbp
  unsigned int v8; // r15d
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 *v12; // rax
  __int64 *v13; // rcx
  _DWORD *v14; // r8
  unsigned __int64 OldIrql; // rbx
  int v17; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // edx
  bool v22; // zf
  _KLOCK_QUEUE_HANDLE v23; // [rsp+20h] [rbp-48h] BYREF
  int v24; // [rsp+70h] [rbp+8h] BYREF

  memset(&v23, 0, sizeof(v23));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &v23);
  v4 = *((_QWORD *)a1 + 7);
  v5 = (__int64 *)*((_QWORD *)a1 + 8);
  if ( *(unsigned __int16 **)(v4 + 8) != a1 + 28 || (unsigned __int16 *)*v5 != a1 + 28 )
  {
    goto LABEL_33;
  }
  *v5 = v4;
  v6 = 0LL;
  *(_QWORD *)(v4 + 8) = v5;
  v7 = 0LL;
  v8 = KeNumberProcessors_0;
  v9 = *((_QWORD *)a1 + 12);
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    while ( 1 )
    {
      v10 = KiProcessorBlock[v7];
      v11 = 212LL * (unsigned int)v7;
      v24 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v24);
        }
        while ( *(_QWORD *)(v10 + 48) );
      }
      v12 = (__int64 *)&a1[v11 + 100];
      v4 = *v12;
      v13 = (__int64 *)v12[1];
      if ( *(__int64 **)(*v12 + 8) != v12 || (__int64 *)*v13 != v12 )
      {
        break;
      }
      *v13 = v4;
      *(_QWORD *)(v4 + 8) = v13;
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 48), 0LL);
      v6 += *(_QWORD *)&a1[v11 + 92];
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= v8 )
      {
        goto LABEL_9;
      }
    }
LABEL_33:
    __fastfail(3u);
  }
LABEL_9:
  if ( (*((_DWORD *)a1 + 1) & 1) != 0 )
  {
    if ( !v9 )
    {
LABEL_11:
      if ( (__int64 *)KiSchedulingGroupList == &KiSchedulingGroupList )
      {
        KiGroupSchedulingMinimumWeight = 0;
        KiGroupSchedulingMinimumRate = 0;
        goto LABEL_15;
      }
      v14 = 0LL;
      goto LABEL_13;
    }
  }
  else
  {
    v17 = *a1;
    if ( !v9 )
    {
      KiGroupSchedulingTotalWeight -= v17;
      goto LABEL_11;
    }
    *(_DWORD *)(v9 + 20) -= v17;
  }
  if ( *(_QWORD *)(v9 + 80) == v9 + 80 )
  {
    *(_DWORD *)(v9 + 16) = 0;
    *(_DWORD *)(v9 + 12) = 0;
    goto LABEL_15;
  }
  v14 = (_DWORD *)v9;
LABEL_13:
  if ( KiUpdateMinimumWeight(*((_DWORD *)a1 + 1) & 1, 0, v14) || (*((_DWORD *)a1 + 1) & 1) == 0 )
  {
    KiAssignSchedulingGroupWeights(*((_DWORD *)a1 + 1) & 1, 0, v2);
  }
LABEL_15:
  KxReleaseQueuedSpinLock((signed __int64)&v23, v4, v2, v3);
  OldIrql = v23.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v23.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v21 = ~(unsigned __int16)(-1LL << (v23.OldIrql + 1));
      v22 = (v21 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v21;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v6;
}
