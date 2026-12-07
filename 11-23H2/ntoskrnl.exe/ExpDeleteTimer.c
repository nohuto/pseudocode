/*
 * XREFs of ExpDeleteTimer
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeLeaveCriticalRegionThread
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     MmGetSessionIdEx
 *     PoDestroyReasonContext
 *     PsRemoveVirtualizedTimer
 */

BOOLEAN __fastcall ExpDeleteTimer(PKTIMER a1)
{
  LIST_ENTRY *p_WaitListHead; // rsi
  KIRQL v3; // al
  unsigned __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // r12
  _QWORD *v7; // r15
  struct _KTHREAD *v8; // rbp
  __int64 v9; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v11; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  int SessionId; // eax
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v21; // r9
  int v22; // eax
  _DWORD *v23; // r8
  bool v24; // zf
  unsigned int v25; // [rsp+50h] [rbp+8h]

  p_WaitListHead = &a1[4].Header.WaitListHead;
  if ( a1[4].Header.WaitListHead.Flink )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = *(_QWORD **)&a1[4].Header.Lock;
    --CurrentThread->KernelApcDisable;
    v8 = KeGetCurrentThread();
    v9 = 0LL;
    _disable();
    AbEntrySummary = v8->AbEntrySummary;
    if ( v8->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)a1, (__int64)v8)) != 0 )
    {
      _BitScanForward(&v11, AbEntrySummary);
      v25 = v11;
      v8->AbEntrySummary = AbEntrySummary & ~(1 << v11);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v14 = *SchedulerAssist;
        do
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange(SchedulerAssist, v14 & 0xFFDFFFFF, v14);
        }
        while ( v15 != v14 );
        if ( (v14 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v9 = (__int64)(&v8[1].Process + 12 * v25);
      if ( (unsigned __int64)&ExpWakeTimerLock - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)v8->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v9 + 8) = SessionId;
      *(_QWORD *)v9 = (unsigned __int64)&ExpWakeTimerLock & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, (__int64 *)v9, (__int64)&ExpWakeTimerLock);
    }
    if ( v9 )
    {
      *(_BYTE *)(v9 + 18) = 1;
    }
    Flink = p_WaitListHead->Flink;
    Blink = p_WaitListHead->Blink;
    if ( p_WaitListHead->Flink->Blink != p_WaitListHead || Blink->Flink != p_WaitListHead )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    p_WaitListHead->Flink = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpWakeTimerLock);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( v7 )
    {
      PoDestroyReasonContext(v7);
    }
  }
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&a1[1]);
  v4 = v3;
  if ( a1[4].DueTime.QuadPart )
  {
    PsRemoveVirtualizedTimer(
      (PVOID *)&a1[4].DueTime,
      &a1[4].TimerListEntry.Flink,
      (volatile signed __int64 *)&a1[1].Header.Lock,
      v3);
  }
  else
  {
    KxReleaseSpinLock((volatile signed __int64 *)&a1[1].Header.Lock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v4 <= 0xFu
        && CurrentIrql >= 2u )
      {
        v21 = KeGetCurrentPrcb();
        v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v23 = v21->SchedulerAssist;
        v24 = (v22 & v23[5]) == 0;
        v23[5] &= v22;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
        }
      }
    }
    __writecr8(v4);
  }
  return KeCancelTimer(a1);
}
