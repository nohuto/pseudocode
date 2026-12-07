/*
 * XREFs of ExTryAcquirePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostReleaseEx
 *     KeBugCheckEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

BOOLEAN ExTryAcquirePushLockSharedEx(PULONG_PTR PushLock, ULONG Flags)
{
  ULONG_PTR v2; // rbx
  char v3; // si
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int AbEntrySummary; // eax
  unsigned int v7; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  unsigned int v14; // [rsp+58h] [rbp+10h]

  v2 = 0LL;
  v3 = Flags;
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
      _BitScanForward(&v7, AbEntrySummary);
      v14 = v7;
      CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v7);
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
      v2 = (ULONG_PTR)(&CurrentThread[1].Process + 12 * v14);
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
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)PushLock, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx((signed __int64 *)PushLock, v3) )
  {
    if ( v2 )
    {
      *(_BYTE *)(v2 + 18) = 1;
    }
    return 1;
  }
  else
  {
    if ( v2 )
    {
      KeAbPostReleaseEx((ULONG_PTR)PushLock, v2);
    }
    return 0;
  }
}
