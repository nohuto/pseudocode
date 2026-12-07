/*
 * XREFs of CcIsThereDirtyLoggedPages
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcIsThereDirtyLoggedPages(__int64 a1, _DWORD *a2)
{
  char v4; // di
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // edx
  bool v19; // zf
  _KLOCK_QUEUE_HANDLE v20; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  memset(&v20, 0, sizeof(v20));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v20);
  v7 = (__int64 *)CcVolumeCacheMapList;
  v8 = *((_QWORD *)PspSystemPartition + 1);
  if ( (__int64 *)CcVolumeCacheMapList != &CcVolumeCacheMapList )
  {
    do
    {
      v9 = v7 - 2;
      if ( *(v7 - 1) == a1 )
      {
        break;
      }
      v7 = (__int64 *)*v7;
      v9 = 0LL;
    }
    while ( v7 != &CcVolumeCacheMapList );
    if ( v9 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 768), &LockHandle);
      if ( v9[8] || *((_DWORD *)v9 + 50) )
      {
        if ( a2 )
        {
          *a2 = *((_DWORD *)v9 + 50) + *((_DWORD *)v9 + 16);
        }
        v4 = 1;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&v20, v8, v5, v6);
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
  return v4;
}
