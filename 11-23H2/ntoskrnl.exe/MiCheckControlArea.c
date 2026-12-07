/*
 * XREFs of MiCheckControlArea
 * Callers:
 *     MiAddViewsForSection
 *     MiDereferenceControlArea
 *     MiDereferenceControlAreaBySection
 *     MiFlushRelease
 *     MiReleaseFaultCharges
 *     MiRemoveMappedPtes
 *     MiRemoveSystemCacheReferences
 *     MiUnmapViewSubsections
 *     MmPurgeSection
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     KeSignalGate
 *     KiRemoveSystemWorkPriorityKick
 *     MiBuildWakeList
 *     MiCleanSection
 *     MiClearFilePointer
 *     MiImageUnused
 *     MiInsertUnusedSegment
 *     MiPurgeImageSection
 *     MiReturnCrossPartitionSectionCharges
 *     MiReturnImageBase
 *     MiSegmentDelete
 *     MiShouldTrimUnusedSegments
 *     PsGetNextPartition
 */

void __fastcall MiCheckControlArea(__int64 a1, unsigned __int8 a2, __int64 a3, struct _KPRCB *CurrentPrcb)
{
  unsigned __int64 v5; // rbp
  unsigned int v6; // ebx
  bool v7; // zf
  __int16 v8; // cx
  BOOL v9; // r15d
  __int64 *v10; // r14
  unsigned __int64 inserted; // rdi
  __int64 v12; // r13
  int v13; // eax
  int v14; // ecx
  KIRQL v15; // al
  __int64 *v16; // rbx
  unsigned __int8 v17; // al
  struct _KPRCB *v18; // r10
  _DWORD *v19; // r9
  int v20; // eax
  unsigned __int8 v21; // cl
  struct _KPRCB *v22; // r9
  _DWORD *v23; // r8
  int v24; // eax
  unsigned __int8 CurrentIrql; // cl
  _DWORD *SchedulerAssist; // r8
  int v27; // eax
  _KEVENT **i; // rbx
  __int64 v29; // [rsp+20h] [rbp-58h] BYREF
  __int128 v30; // [rsp+28h] [rbp-50h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v5 = a2;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 64) == 0LL;
  v8 = *(_WORD *)(a1 + 60);
  v9 = !v7;
  v29 = -1LL;
  v10 = 0LL;
  inserted = 0LL;
  v30 = 0LL;
  v12 = *(_QWORD *)(qword_140C67488 + 8LL * (v8 & 0x3FF));
  if ( *(_QWORD *)(a1 + 40) || *(_QWORD *)(a1 + 24) )
  {
    if ( !*(_QWORD *)(a1 + 80) )
    {
LABEL_16:
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a1 + 72), retaddr);
      }
      else
      {
        *(_DWORD *)(a1 + 72) = 0;
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v5 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v27 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
          v7 = (v27 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v27;
          if ( v7 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8((unsigned __int8)v5);
      if ( v10 )
      {
        do
        {
          v16 = (__int64 *)*v10;
          KeSignalGate((__int64)(v10 + 2), 1);
          v10 = v16;
        }
        while ( v16 );
      }
      if ( qword_140C6F9A8 >= 9 * (qword_140C6FA98 / 0xAuLL) )
      {
        if ( (unsigned int)MiShouldTrimUnusedSegments() )
        {
          for ( i = (_KEVENT **)PsGetNextPartition(0LL); i; i = (_KEVENT **)PsGetNextPartition(i) )
          {
            if ( (*i)[73].Header.WaitListHead.Flink )
            {
              KeSetEvent(*i + 61, 0, 0);
            }
          }
        }
      }
      goto LABEL_21;
    }
    v6 = 4;
    goto LABEL_4;
  }
  if ( (*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 56);
    if ( *(_QWORD *)(a1 + 32) )
    {
      if ( (v13 & 0x40000) != 0 )
      {
        v6 = 1;
      }
      else
      {
        if ( (v13 & 0x20020) != 0x20020 )
        {
          inserted = MiInsertUnusedSegment(a1);
        }
        if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
        {
          MiImageUnused(a1, 1, (__int64)&v29);
        }
      }
      v14 = *(_DWORD *)(a1 + 56);
      if ( (v14 & 0x20020) == 0x20020 )
      {
        *(_QWORD *)(a1 + 40) = 1LL;
        *(_DWORD *)(a1 + 56) = v14 | 4;
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
        if ( (_DWORD)KiIrqlFlags )
        {
          v17 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && (unsigned __int8)v5 <= 0xFu && v17 >= 2u )
          {
            v18 = KeGetCurrentPrcb();
            v19 = v18->SchedulerAssist;
            v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
            v7 = (v20 & v19[5]) == 0;
            v19[5] &= v20;
            if ( v7 )
            {
              KiRemoveSystemWorkPriorityKick(v18);
            }
          }
        }
        __writecr8(v5);
        MiPurgeImageSection(a1);
        v15 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
        *(_DWORD *)(a1 + 56) &= ~4u;
        LOBYTE(v5) = v15;
        v7 = (*(_QWORD *)(a1 + 40))-- == 1LL;
        if ( !v7 || *(_QWORD *)(a1 + 24) )
        {
          v6 = 4;
        }
        else if ( *(_QWORD *)(a1 + 32) )
        {
          if ( !v6 )
          {
            inserted = MiInsertUnusedSegment(a1);
            v6 = 4;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 56) |= 1u;
          v6 = 2;
          MiClearFilePointer(a1);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 56) = v13 | 1;
      v6 = 2;
      MiClearFilePointer(a1);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 56) |= 1u;
    v6 = 2;
  }
  if ( v6 >= 4 )
  {
LABEL_4:
    v10 = MiBuildWakeList(a1, 3);
    v6 &= ~4u;
  }
  if ( !v6 )
  {
    goto LABEL_16;
  }
  if ( (v6 & 1) != 0 )
  {
    *(_QWORD *)(a1 + 40) = 1LL;
    MiCleanSection(a1, v5, 0);
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
    if ( (_DWORD)KiIrqlFlags )
    {
      v21 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && (unsigned __int8)v5 <= 0xFu && v21 >= 2u )
      {
        v22 = KeGetCurrentPrcb();
        v23 = v22->SchedulerAssist;
        v24 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
        v7 = (v24 & v23[5]) == 0;
        v23[5] &= v24;
        if ( v7 )
        {
          KiRemoveSystemWorkPriorityKick(v22);
        }
      }
    }
    __writecr8((unsigned __int8)v5);
    MiSegmentDelete(a1);
  }
LABEL_21:
  if ( inserted )
  {
    MiReturnCrossPartitionSectionCharges(v12, v9, inserted, (__int64)CurrentPrcb);
  }
  MiReturnImageBase((__int64)&v29);
}
