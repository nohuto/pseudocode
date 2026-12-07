/*
 * XREFs of CcForEachPrivateVolumeCacheMap
 * Callers:
 *     CcExitPartition
 *     CcForEachPartition
 *     CcNotifyWriteBehindInternal
 *     CcPartitionTelemetryCallback
 * Callees:
 *     _guard_dispatch_icall
 *     CcDecrementPrivateVolumeUseCount
 *     CcPostPVCMForDeleteToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcForEachPrivateVolumeCacheMap(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3)
{
  char v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  _QWORD *v10; // rsi
  unsigned __int64 OldIrql; // rdi
  int v12; // eax
  unsigned __int64 v13; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  __int64 v20; // r8
  __int64 *v21; // rdx
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  __int128 v29; // [rsp+38h] [rbp-18h]
  __int64 v30; // [rsp+48h] [rbp-8h]

  v30 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  v29 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  v8 = *(_QWORD **)(a1 + 32);
  do
  {
    if ( v8 == (_QWORD *)(a1 + 32) )
    {
      break;
    }
    v9 = (__int64)(v8 - 72);
    v10 = v8;
    ++*((_DWORD *)v8 - 143);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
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
        v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v19 = (v18 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v18;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v4 = a2(a1, v9, a3);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    v12 = CcDecrementPrivateVolumeUseCount(v9);
    v8 = (_QWORD *)*v10;
    if ( !v12 )
    {
      v20 = *(_QWORD *)(v9 + 592);
      v21 = *(__int64 **)(v9 + 600);
      if ( *(_QWORD *)(v20 + 8) != v9 + 592
        || *v21 != v9 + 592
        || (*v21 = v20,
            *(_QWORD *)(v20 + 8) = v21,
            v22 = (_QWORD *)*v10,
            v23 = (_QWORD *)v10[1],
            *(_QWORD **)(*v10 + 8LL) != v10)
        || (_QWORD *)*v23 != v10 )
      {
        __fastfail(3u);
      }
      *v23 = v22;
      v22[1] = v23;
      CcPostPVCMForDeleteToPartition(v9, 1, v20, v7);
    }
  }
  while ( v4 );
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
  v13 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v24 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && LockHandle.OldIrql <= 0xFu && v24 >= 2u )
    {
      v25 = KeGetCurrentPrcb();
      v26 = v25->SchedulerAssist;
      v27 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v19 = (v27 & v26[5]) == 0;
      v26[5] &= v27;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick(v25);
      }
    }
  }
  __writecr8(v13);
  return v4;
}
