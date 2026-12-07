/*
 * XREFs of ExpReleaseFastResourceExclusiveSlow
 * Callers:
 *     ExpReleaseFastResourceExclusive2
 * Callees:
 *     ExpCommitWakeFastResource
 *     ExpPrepareToWakeFastResourceExclusive
 *     ExpUpdateLockWordForRelease
 *     KeAbPostReleaseEx
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExpReleaseFastResourceExclusiveSlow(KSPIN_LOCK *BugCheckParameter2, unsigned __int8 a2)
{
  ULONG_PTR v3; // rsi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int8 v9; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v11; // r8
  int v12; // eax
  bool v13; // zf
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  int v16; // [rsp+90h] [rbp+38h] BYREF
  int v17; // [rsp+98h] [rbp+40h] BYREF
  volatile signed __int32 *v18; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+50h] BYREF

  v19 = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v6 = 4;
    if ( CurrentIrql != 2 )
    {
      v6 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v6;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(BugCheckParameter2 + 6, &LockHandle);
  _m_prefetchw(BugCheckParameter2);
  if ( (*BugCheckParameter2 & 2) != 0 )
  {
    ExpPrepareToWakeFastResourceExclusive((signed __int64 *)BugCheckParameter2, (__int64 *)&v18, &v19, &v16, &v17);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    ExpCommitWakeFastResource(&v18, v7, v8, v17);
  }
  else
  {
    ExpUpdateLockWordForRelease((signed __int64 *)BugCheckParameter2, 0, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v9 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && CurrentIrql <= 0xFu && v9 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v11 = CurrentPrcb->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v13 = (v12 & v11[5]) == 0;
      v11[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( (_BYTE)v3 )
  {
    return KeAbPostReleaseEx((ULONG_PTR)BugCheckParameter2, v3);
  }
  return result;
}
