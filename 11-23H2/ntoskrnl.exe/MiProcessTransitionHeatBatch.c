/*
 * XREFs of MiProcessTransitionHeatBatch
 * Callers:
 *     MmAccessFault
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 * Callees:
 *     ExfReleasePushLockShared
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiNotifyPageHeat
 *     MmGetSessionIdEx
 */

char __fastcall MiProcessTransitionHeatBatch(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  struct _KTHREAD *v3; // rdi
  ULONG_PTR v4; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v6; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  int SessionId; // eax
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *i; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  const signed __int64 *v20; // r8
  unsigned int v23; // [rsp+58h] [rbp+10h]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v3 = KeGetCurrentThread();
  v4 = 0LL;
  _disable();
  AbEntrySummary = v3->AbEntrySummary;
  if ( v3->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v3)) != 0 )
  {
    _BitScanForward(&v6, AbEntrySummary);
    v23 = v6;
    v3->AbEntrySummary = AbEntrySummary & ~(1 << v6);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v9 = *SchedulerAssist;
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
      }
      while ( v10 != v9 );
      if ( (v9 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v4 = (ULONG_PTR)(&v3[1].Process + 12 * v23);
    if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)v3->ApcState.Process);
    }
    *(_DWORD *)(v4 + 8) = SessionId;
    *(_QWORD *)v4 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL)
    || (LOBYTE(v12) = ExfTryAcquirePushLockSharedEx((signed __int64 *)&qword_140C6B5D8, 0), (_BYTE)v12) )
  {
    if ( v4 )
    {
      *(_BYTE *)(v4 + 18) = 1;
    }
    for ( i = (_QWORD *)(a1 + 16); ; ++i )
    {
      if ( (unsigned __int64)i >= a1 + 16 + 8 * (unsigned __int64)*(unsigned int *)(a1 + 4) )
      {
        MiNotifyPageHeat(a1);
        goto LABEL_29;
      }
      v16 = *i >> 12;
      v17 = (*i & 0x3FFLL) + 1;
      v18 = (*i >> 10) & 3LL;
      if ( ((*i >> 10) & 3) != 0 )
      {
        do
        {
          v17 <<= 9;
          v16 >>= 9;
          LODWORD(v18) = v18 - 1;
        }
        while ( (_DWORD)v18 );
      }
      v19 = v17 + v16;
      if ( v16 < v17 + v16 )
      {
        break;
      }
LABEL_26:
      ;
    }
    v20 = (const signed __int64 *)(48 * v16 - 0x21FFFFFFFFD8LL);
    while ( v16 <= qword_140C65C60 && _bittest64(v20, 0x36u) )
    {
      ++v16;
      v20 += 6;
      if ( v16 >= v19 )
      {
        goto LABEL_26;
      }
    }
LABEL_29:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
    }
    LOBYTE(v12) = KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
  }
  else if ( v4 )
  {
    LOBYTE(v12) = KeAbPostReleaseEx((ULONG_PTR)&qword_140C6B5D8, v4);
  }
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v12 = &CurrentThread->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v12->ApcState.ApcListHead[0].Flink != v12 )
    {
      LOBYTE(v12) = KiCheckForKernelApcDelivery(v14, v13);
    }
  }
  return (char)v12;
}
