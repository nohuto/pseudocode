/*
 * XREFs of ExReleaseAutoExpandPushLockExclusive
 * Callers:
 *     FsRtlInsertPerFileContext
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlRemovePerFileContext
 *     FsRtlRemovePerFileObjectContext
 *     FsRtlRemovePerStreamContext
 *     FsRtlTeardownPerFileContexts
 *     FsRtlTeardownPerStreamContexts
 *     MiFreePhysicalPages
 *     MiUnlockAwePagesExclusive
 *     MiUnlockAweVadsExclusive
 *     MiUnlockLoaderEntry
 * Callees:
 *     ExpReleaseFannedOutPushLockExclusive
 *     ExReleasePushLockEx
 *     KeBugCheckEx
 *     KiAbEntryRemoveFromTree
 *     KiAbThreadRemoveBoostsSlow
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

void __fastcall ExReleaseAutoExpandPushLockExclusive(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  char v2; // bl
  int v4; // eax
  int v5; // ecx
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int SessionId; // edx
  __int64 p_Process; // rdi
  unsigned int i; // r8d
  int v10; // ebx
  struct _KPRCB *v11; // rcx
  signed __int32 *v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  struct _KPRCB *v15; // rcx
  signed __int32 *v16; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  signed __int32 v21; // eax
  signed __int32 v22; // ett

  v2 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, BugCheckParameter2, 0LL, 0LL);
  }
  v4 = *(_DWORD *)(BugCheckParameter2 + 8);
  if ( (v4 & 1) != 0 )
  {
    ExpReleaseFannedOutPushLockExclusive(v4 & 0xFFFFFFF8);
  }
  else
  {
    v5 = *(_DWORD *)(BugCheckParameter2 + 12);
    if ( (v5 & 0xF0000u) < 0xF0000 )
    {
      *(_DWORD *)(BugCheckParameter2 + 12) = v5 + 0x10000;
    }
  }
  ExReleasePushLockEx((_QWORD *)BugCheckParameter2, 2uLL);
  if ( (v2 & 2) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( BugCheckParameter2 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    _disable();
    p_Process = (__int64)&CurrentThread[1].Process;
    for ( i = 0; i < 6; ++i )
    {
      if ( (*(_QWORD *)p_Process & 0x7FFFFFFFFFFFFFFCLL) == (BugCheckParameter2 & 0x7FFFFFFFFFFFFFFCLL)
        && *(_BYTE *)(p_Process + 18)
        && (*(_DWORD *)p_Process & 1) == 0
        && *(_DWORD *)(p_Process + 8) == SessionId )
      {
        *(_BYTE *)(p_Process + 18) = 0;
        if ( *(__int64 *)p_Process < 0 )
        {
          *(_BYTE *)p_Process |= 2u;
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v19 = *SchedulerAssist;
            do
            {
              v20 = v19;
              v19 = _InterlockedCompareExchange(SchedulerAssist, v19 & 0xFFDFFFFF, v19);
            }
            while ( v20 != v19 );
            if ( (v19 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
          _enable();
          KiAbEntryRemoveFromTree(p_Process);
          _disable();
        }
        v10 = *(_DWORD *)(p_Process + 88);
        *(_DWORD *)(p_Process + 88) = 0;
        *(_BYTE *)(p_Process + 17) = 0;
        *(_QWORD *)p_Process = 0LL;
        CurrentThread->AbEntrySummary |= 1 << *(_BYTE *)(p_Process + 16);
        v11 = KeGetCurrentPrcb();
        v12 = (signed __int32 *)v11->SchedulerAssist;
        if ( v12 )
        {
          _m_prefetchw(v12);
          v13 = *v12;
          do
          {
            v14 = v13;
            v13 = _InterlockedCompareExchange(v12, v13 & 0xFFDFFFFF, v13);
          }
          while ( v14 != v13 );
          if ( (v13 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v11);
          }
        }
        _enable();
        if ( v10 )
        {
          KiAbThreadRemoveBoostsSlow(CurrentThread, BugCheckParameter2, v10);
        }
        return;
      }
      p_Process += 96LL;
    }
    if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, SessionId, 0LL);
    }
    v15 = KeGetCurrentPrcb();
    v16 = (signed __int32 *)v15->SchedulerAssist;
    if ( v16 )
    {
      _m_prefetchw(v16);
      v21 = *v16;
      do
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange(v16, v21 & 0xFFDFFFFF, v21);
      }
      while ( v22 != v21 );
      if ( (v21 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v15);
      }
    }
    _enable();
  }
}
