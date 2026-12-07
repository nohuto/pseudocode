/*
 * XREFs of CcIsThereDirtyDataEx
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

BOOLEAN __stdcall CcIsThereDirtyDataEx(PVPB Vpb, PULONG NumberOfDirtyPages)
{
  BOOLEAN v4; // di
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *v7; // rax
  __int64 *v8; // rdx
  struct _DEVICE_OBJECT *DeviceObject; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // edx
  bool v19; // zf
  _KLOCK_QUEUE_HANDLE v21; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  memset(&v21, 0, sizeof(v21));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v21);
  v7 = (__int64 *)CcVolumeCacheMapList;
  v8 = &CcVolumeCacheMapList;
  if ( (__int64 *)CcVolumeCacheMapList != &CcVolumeCacheMapList )
  {
    DeviceObject = Vpb->DeviceObject;
    do
    {
      v10 = v7 - 2;
      if ( (struct _DEVICE_OBJECT *)*(v7 - 1) == DeviceObject )
      {
        break;
      }
      v7 = (__int64 *)*v7;
      v10 = 0LL;
    }
    while ( v7 != &CcVolumeCacheMapList );
    if ( v10 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*((_QWORD *)PspSystemPartition + 1) + 768LL), &LockHandle);
      if ( v10[4] || *((_DWORD *)v10 + 49) )
      {
        if ( NumberOfDirtyPages )
        {
          *NumberOfDirtyPages = *((_DWORD *)v10 + 8) + *((_DWORD *)v10 + 49);
        }
        v4 = 1;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&v21, (__int64)v8, v5, v6);
  OldIrql = v21.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v21.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << (v21.OldIrql + 1));
      v19 = (v18 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v18;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v4;
}
