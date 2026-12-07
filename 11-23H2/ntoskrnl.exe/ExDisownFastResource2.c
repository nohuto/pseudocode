/*
 * XREFs of ExDisownFastResource2
 * Callers:
 *     ExDisownFastResource
 *     ExMoveFastResourceOwnershipWithFlags
 * Callees:
 *     ExpAddFastOwnerEntryToThreadList2
 *     ExpRemoveEntryListAndClear2
 *     KeAbMarkCrossThreadReleasable
 *     KeBugCheckEx
 *     KeReleaseSpinLockFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     ObfReferenceObject
 */

LONG_PTR __fastcall ExDisownFastResource2(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  KSPIN_LOCK *CurrentThread; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned __int8 *v8; // rbp
  __int64 v9; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett

  CurrentThread = (KSPIN_LOCK *)KeGetCurrentThread();
  if ( (*(_QWORD *)BugCheckParameter2 & 1) != 0 )
  {
    BugCheckParameter3 = BugCheckParameter2 + 64;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  v5 = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
  }
  if ( !CurrentIrql && (v5->MiscFlags & 0x400) == 0 && !v5->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v6 = *(_QWORD *)(BugCheckParameter3 + 16);
  if ( (struct _KTHREAD *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) != v5 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, BugCheckParameter3, v6 & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 37) & 2) == 0 )
  {
    v7 = *(_QWORD *)(BugCheckParameter3 + 24);
    if ( v7 != BugCheckParameter2 )
    {
      if ( v7 )
      {
        KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, BugCheckParameter3, *(_QWORD *)(BugCheckParameter3 + 24));
      }
    }
  }
  if ( (v6 & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, BugCheckParameter3, 0LL, 0LL);
  }
  _disable();
  if ( *(int *)(BugCheckParameter3 + 32) > 1 )
  {
    KeBugCheckEx(0x1C6u, 0x12uLL, BugCheckParameter2, 0LL, 0LL);
  }
  ExpRemoveEntryListAndClear2((_QWORD *)BugCheckParameter3);
  KxAcquireSpinLock(CurrentThread + 209);
  *(_QWORD *)(BugCheckParameter3 + 16) |= 1uLL;
  v8 = (unsigned __int8 *)*(unsigned __int8 *)(BugCheckParameter3 + 36);
  ExpAddFastOwnerEntryToThreadList2((__int64)CurrentThread, v9, 1, (_QWORD *)BugCheckParameter3);
  KeReleaseSpinLockFromDpcLevel(CurrentThread + 209);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v12 = *SchedulerAssist;
    do
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
    }
    while ( v13 != v12 );
    if ( (v12 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  if ( (_BYTE)v8 )
  {
    KeAbMarkCrossThreadReleasable((__int64)CurrentPrcb, v8);
  }
  return ObfReferenceObject(CurrentThread);
}
