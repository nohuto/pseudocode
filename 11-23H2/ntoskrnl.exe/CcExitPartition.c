/*
 * XREFs of CcExitPartition
 * Callers:
 *     MiDeletePartitionResources
 *     MiDrainCrossPartitionUsage
 * Callees:
 *     CcDeletePartition
 *     CcDeleteSectionsForPartition
 *     CcForEachPrivateVolumeCacheMap
 *     CcNotifyWriteBehindInternal
 *     CcPostDeferredWrites
 *     CcWaitForCurrentLazyWriterActivityOnPartition
 *     DbgPrintEx
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall CcExitPartition(_QWORD *a1, int a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int8 v8; // cl
  struct _KPRCB *v9; // r10
  int v10; // eax
  bool v11; // zf
  __int64 v12; // r8
  struct _KPRCB *v13; // r9
  unsigned __int64 v14; // r14
  unsigned __int8 v15; // al
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int64 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 SchedulerAssist; // r9
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v25; // eax
  unsigned __int64 OldIrql; // r14
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // r9
  _DWORD *v29; // r8
  int v30; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  int v32; // [rsp+70h] [rbp+20h] BYREF

  v32 = 0;
  v2 = a1[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    if ( a2 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &LockHandle);
      v19 = KeAcquireSpinLockRaiseToDpc(&CcGlobalPartitionLock);
      *(_BYTE *)(v2 + 1294) = 2;
      KxReleaseSpinLock((volatile signed __int64 *)&CcGlobalPartitionLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v19 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v20 = -1LL << ((unsigned __int8)v19 + 1);
          SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
          v25 = ~(unsigned __int16)v20;
          v11 = (v25 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
          v21 = (unsigned int)v25 & *(_DWORD *)(SchedulerAssist + 20);
          *(_DWORD *)(SchedulerAssist + 20) = v21;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v19);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v20, v21, SchedulerAssist);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v27 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && LockHandle.OldIrql <= 0xFu && v27 >= 2u )
        {
          v28 = KeGetCurrentPrcb();
          v29 = v28->SchedulerAssist;
          v30 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v11 = (v30 & v29[5]) == 0;
          v29[5] &= v30;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v28);
          }
        }
      }
      __writecr8(OldIrql);
      if ( CcEnablePerVolumeLazyWriter )
      {
        CcForEachPrivateVolumeCacheMap(
          v2,
          (__int64 (__fastcall *)(__int64, __int64, __int64))CcPostDeferredWritesOnVolumeHelper,
          0LL);
      }
      else
      {
        CcPostDeferredWrites(v2, 0LL);
      }
      DbgPrintEx(
        0x7Fu,
        2u,
        "CcExitPartition: Partition Exited=%p, PartitionObject=%p now deleting Partition \n",
        (const void *)v2,
        a1);
      CcDeletePartition((char *)v2);
    }
    else
    {
      CcNotifyWriteBehindInternal(v2, 2);
      if ( CcEnablePerVolumeLazyWriter )
      {
        CcForEachPrivateVolumeCacheMap(
          v2,
          (__int64 (__fastcall *)(__int64, __int64, __int64))CcWaitForCurrentLazyWriterActivityHelper,
          (__int64)&v32);
      }
      else
      {
        v32 = CcWaitForCurrentLazyWriterActivityOnPartition(v2, 0LL);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &LockHandle);
      v4 = KeAcquireSpinLockRaiseToDpc(&CcGlobalPartitionLock);
      *(_BYTE *)(v2 + 1294) = 1;
      KxReleaseSpinLock((volatile signed __int64 *)&CcGlobalPartitionLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v8 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v8 <= 0xFu && (unsigned __int8)v4 <= 0xFu && v8 >= 2u )
        {
          v9 = KeGetCurrentPrcb();
          v5 = -1LL << ((unsigned __int8)v4 + 1);
          v7 = (__int64)v9->SchedulerAssist;
          v10 = ~(unsigned __int16)v5;
          v11 = (v10 & *(_DWORD *)(v7 + 20)) == 0;
          v6 = (unsigned int)v10 & *(_DWORD *)(v7 + 20);
          *(_DWORD *)(v7 + 20) = v6;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v9);
          }
        }
      }
      __writecr8(v4);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
      v14 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v15 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && LockHandle.OldIrql <= 0xFu && v15 >= 2u )
        {
          v13 = KeGetCurrentPrcb();
          v12 = (__int64)v13->SchedulerAssist;
          v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v11 = (v16 & *(_DWORD *)(v12 + 20)) == 0;
          *(_DWORD *)(v12 + 20) &= v16;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v13);
          }
        }
      }
      __writecr8(v14);
      while ( *(_QWORD *)(v2 + 624) != v2 + 624
           || *(_QWORD *)(v2 + 656) != v2 + 680
           || *(_QWORD *)(v2 + 664) != v2 + 680 )
      {
        CcDeleteSectionsForPartition((_QWORD **)(v2 + 656), v2, v12, (__int64)v13);
        CcDeleteSectionsForPartition((_QWORD **)(v2 + 624), v2, v17, v18);
      }
    }
  }
}
