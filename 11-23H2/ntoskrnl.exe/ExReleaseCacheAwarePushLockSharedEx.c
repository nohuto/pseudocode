/*
 * XREFs of ExReleaseCacheAwarePushLockSharedEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfReleasePushLockShared
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAbThreadClearAcquiredLockEntry
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

void __fastcall ExReleaseCacheAwarePushLockSharedEx(signed __int64 *BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  char v2; // di
  signed __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  int SessionId; // r8d
  __int64 v7; // rax
  unsigned int v8; // r8d
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett

  v2 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(BugCheckParameter2);
  }
  if ( (v2 & 2) == 0 )
  {
    v4 = BugCheckParameter2[2];
    CurrentThread = KeGetCurrentThread();
    if ( (unsigned __int64)(v4 - qword_140C65AA8) < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    _disable();
    v7 = KiAbThreadClearAcquiredLockEntry((__int64)CurrentThread, v4, SessionId);
    if ( v7 )
    {
      KiAbEntryFreeAndEnableInterrupts(v7, CurrentThread, v4, 1, 0LL);
    }
    else
    {
      if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
      {
        KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, v4, v8, 0LL);
      }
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
    }
  }
}
