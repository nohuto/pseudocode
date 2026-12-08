/*
 * XREFs of ExpSaPageGroupDescriptorFree
 * Callers:
 *     ExpSaAllocatorOptimizeList
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpSaBinaryArrayRemove
 *     KeAbPostRelease
 *     KeQueryMaximumProcessorCountEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

void __fastcall ExpSaPageGroupDescriptorFree(_DWORD *P)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v3; // rcx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbp
  unsigned int AbEntrySummary; // eax
  unsigned int v8; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  __int64 v13; // rdi
  unsigned int v14; // edx
  unsigned int v15; // ecx
  void *v16; // rbx
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  unsigned int v19; // [rsp+58h] [rbp+10h]

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  v6 = MaximumProcessorCount;
  _disable();
  AbEntrySummary = CurrentThread->AbEntrySummary;
  if ( CurrentThread->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v3, CurrentThread)) != 0 )
  {
    _BitScanForward(&v8, AbEntrySummary);
    v19 = v8;
    CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v8);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v17 = *SchedulerAssist;
      do
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange(SchedulerAssist, v17 & 0xFFDFFFFF, v17);
      }
      while ( v18 != v17 );
      if ( (v17 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v5 = (__int64)(&CurrentThread[1].Process + 12 * v19);
    if ( (unsigned __int64)&ExSaPageGroupDescriptorArrayLock - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v5 + 8) = SessionId;
    *(_QWORD *)v5 = (unsigned __int64)&ExSaPageGroupDescriptorArrayLock & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExSaPageGroupDescriptorArrayLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      &ExSaPageGroupDescriptorArrayLock,
      (__int64 *)v5,
      (__int64)&ExSaPageGroupDescriptorArrayLock);
  }
  if ( v5 )
  {
    *(_BYTE *)(v5 + 18) = 1;
  }
  if ( (_DWORD)v6 )
  {
    v13 = 0LL;
    do
    {
      v14 = P[8];
      _BitScanReverse(&v15, v14);
      v16 = *(void **)(*(_QWORD *)(*(_QWORD *)(v13 + ExSaPageArrays) + 8LL * (v15 - 2)) + 8LL * (v14 ^ (1 << v15)) + 8);
      ExpSaBinaryArrayRemove(*(_QWORD *)(v13 + ExSaPageArrays), v14);
      ExFreePoolWithTag(v16, 0);
      v13 += 8LL;
      --v6;
    }
    while ( v6 );
  }
  ExpSaBinaryArrayRemove(ExSaPageGroupDescriptorArray, P[8]);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExSaPageGroupDescriptorArrayLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&ExSaPageGroupDescriptorArrayLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExSaPageGroupDescriptorArrayLock);
  ExFreePoolWithTag(P, 0);
}
