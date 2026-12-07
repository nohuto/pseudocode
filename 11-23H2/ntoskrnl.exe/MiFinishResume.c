/*
 * XREFs of MiFinishResume
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeSetEvent
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiDereferencePageRunsEx
 *     MiIterateOverPartitions
 *     MiReferencePageRuns
 *     MmGetSessionIdEx
 */

LONG __fastcall MiFinishResume(unsigned int a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v5; // rbp
  struct _KTHREAD *v6; // rdi
  __int64 v7; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v9; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  int SessionId; // eax
  bool v16; // zf
  unsigned int v18; // [rsp+50h] [rbp+8h]

  v2 = MiReferencePageRuns((__int64)MiSystemPartition, 0);
  CurrentThread = KeGetCurrentThread();
  v5 = v2;
  --CurrentThread->SpecialApcDisable;
  v6 = KeGetCurrentThread();
  v7 = 0LL;
  _disable();
  AbEntrySummary = v6->AbEntrySummary;
  if ( v6->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v3, (__int64)v6)) != 0 )
  {
    _BitScanForward(&v9, AbEntrySummary);
    v18 = v9;
    v6->AbEntrySummary = AbEntrySummary & ~(1 << v9);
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
    v7 = (__int64)(&v6[1].Process + 12 * v18);
    if ( (unsigned __int64)&qword_140C67448 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v6->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v7 + 8) = SessionId;
    *(_QWORD *)v7 = (unsigned __int64)&qword_140C67448 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C67448, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C67448, (__int64 *)v7, (__int64)&qword_140C67448);
  }
  if ( v7 )
  {
    *(_BYTE *)(v7 + 18) = 1;
  }
  MiIterateOverPartitions((void (__fastcall *)(__int64, __int64))MiMirrorPurgePartitionPages, a1);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C67448, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C67448);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C67448);
  v16 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v5 )
  {
    MiDereferencePageRunsEx(v5, 1);
  }
  _InterlockedAdd(&dword_140C699A0, 0xFFFFFFFF);
  stru_140C67F28.Parameter = (void *)-1LL;
  return KeSetEvent(&stru_140C67F10, 0, 0);
}
