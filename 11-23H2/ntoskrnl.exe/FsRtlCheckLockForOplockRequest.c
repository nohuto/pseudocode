/*
 * XREFs of FsRtlCheckLockForOplockRequest
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

BOOLEAN FsRtlCheckLockForOplockRequest(PFILE_LOCK FileLock, PLARGE_INTEGER AllocationSize)
{
  unsigned __int64 *LockInformation; // rsi
  BOOLEAN v4; // di
  unsigned __int64 v5; // rbx
  KIRQL v6; // al
  volatile signed __int64 *v7; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int8 v9; // al
  struct _KPRCB *v10; // r10
  _DWORD *v11; // r8
  int v12; // eax
  bool v13; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v17; // eax

  LockInformation = (unsigned __int64 *)FileLock->LockInformation;
  if ( !LockInformation || !LockInformation[4] && !LockInformation[5] || !AllocationSize->QuadPart )
  {
    return 1;
  }
  if ( FileLock->LockRequestsInProgress )
  {
    return 0;
  }
  v4 = 1;
  v5 = AllocationSize->QuadPart - 1;
  v6 = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
  v7 = (volatile signed __int64 *)(LockInformation + 3);
  v8 = v6;
  if ( v5 >= *LockInformation )
  {
    KxReleaseSpinLock(v7);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v8 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
        v13 = (v17 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v17;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    v4 = 0;
  }
  else
  {
    KxReleaseSpinLock(v7);
    if ( (_DWORD)KiIrqlFlags )
    {
      v9 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && (unsigned __int8)v8 <= 0xFu && v9 >= 2u )
      {
        v10 = KeGetCurrentPrcb();
        v11 = v10->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
        v13 = (v12 & v11[5]) == 0;
        v11[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v10);
        }
      }
    }
  }
  __writecr8(v8);
  return v4;
}
