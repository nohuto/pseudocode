/*
 * XREFs of MmEncodeExportSection
 * Callers:
 *     MiResolveImageImports
 *     Phase1InitializationIoReady
 *     RtlFindExportedRoutineByName
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiGetExportSectionExtents
 *     MmGetSessionIdEx
 */

int MmEncodeExportSection()
{
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v0; // rax
  __int64 v1; // rcx
  struct _KTHREAD *CurrentThread; // rdi
  struct _KTHREAD *v3; // rsi
  __int64 v4; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v6; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  int SessionId; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  unsigned int v17; // [rsp+50h] [rbp+8h]
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v18 = 0LL;
  LODWORD(v0) = MiGetExportSectionExtents(&v18);
  if ( (_DWORD)v0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v3 = KeGetCurrentThread();
    v4 = 0LL;
    _disable();
    AbEntrySummary = v3->AbEntrySummary;
    if ( v3->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v1, (__int64)v3)) != 0 )
    {
      _BitScanForward(&v6, AbEntrySummary);
      v17 = v6;
      v3->AbEntrySummary = AbEntrySummary & ~(1 << v6);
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
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v4 = (__int64)(&v3[1].Process + 12 * v17);
      if ( (unsigned __int64)&qword_140C659A8 - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)v3->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v4 + 8) = SessionId;
      *(_QWORD *)v4 = (unsigned __int64)&qword_140C659A8 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C659A8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C659A8, v4, &qword_140C659A8);
    }
    if ( v4 )
    {
      *(_BYTE *)(v4 + 18) = 1;
    }
    ++dword_140C659B0;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C659A8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C659A8);
    }
    LODWORD(v0) = KeAbPostRelease((ULONG_PTR)&qword_140C659A8);
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      v0 = &CurrentThread->152;
      if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v0->ApcState.ApcListHead[0].Flink != v0 )
      {
        LODWORD(v0) = KiCheckForKernelApcDelivery(v12, v11);
      }
    }
  }
  return (int)v0;
}
