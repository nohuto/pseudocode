/*
 * XREFs of ExTryAcquirePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     KeAbPostReleaseEx
 *     KeBugCheckEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

BOOLEAN ExTryAcquirePushLockExclusiveEx(PULONG_PTR PushLock, ULONG Flags)
{
  ULONG_PTR v2; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v6; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  unsigned int v13; // [rsp+48h] [rbp+10h]

  v2 = 0LL;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( (Flags & 2) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    _disable();
    AbEntrySummary = CurrentThread->AbEntrySummary;
    if ( CurrentThread->AbEntrySummary
      || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)PushLock, (__int64)CurrentThread)) != 0 )
    {
      _BitScanForward(&v6, AbEntrySummary);
      v13 = v6;
      CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v6);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v11 = *SchedulerAssist;
        do
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
        }
        while ( v12 != v11 );
        if ( (v11 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v2 = (ULONG_PTR)(&CurrentThread[1].Process + 12 * v13);
      if ( (unsigned __int64)PushLock - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v2 + 8) = SessionId;
      *(_QWORD *)v2 = (unsigned __int64)PushLock & 0x7FFFFFFFFFFFFFFCLL;
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)PushLock, 0LL) )
  {
    if ( v2 )
    {
      KeAbPostReleaseEx((ULONG_PTR)PushLock, v2);
    }
    return 0;
  }
  else
  {
    if ( v2 )
    {
      *(_BYTE *)(v2 + 18) = 1;
    }
    return 1;
  }
}
