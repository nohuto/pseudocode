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

void __fastcall MiCheckControlArea(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v3; // rbp
  unsigned int v4; // ebx
  bool v5; // zf
  __int16 v6; // cx
  BOOL v7; // r15d
  __int64 *v8; // r14
  unsigned __int64 inserted; // rdi
  __int64 v10; // r13
  int v11; // eax
  int v12; // ecx
  KIRQL v13; // al
  __int64 *v14; // rbx
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r10
  _DWORD *v17; // r9
  int v18; // eax
  unsigned __int8 v19; // cl
  struct _KPRCB *v20; // r9
  _DWORD *v21; // r8
  int v22; // eax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v26; // eax
  _KEVENT **i; // rbx
  __int64 v28; // [rsp+20h] [rbp-58h] BYREF
  __int128 v29; // [rsp+28h] [rbp-50h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v3 = a2;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 64) == 0LL;
  v6 = *(_WORD *)(a1 + 60);
  v7 = !v5;
  v28 = -1LL;
  v8 = 0LL;
  inserted = 0LL;
  v29 = 0LL;
  v10 = *(_QWORD *)(qword_140C67488 + 8LL * (v6 & 0x3FF));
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
          && (unsigned __int8)v3 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v26 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
          v5 = (v26 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v26;
          if ( v5 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8((unsigned __int8)v3);
      if ( v8 )
      {
        do
        {
          v14 = (__int64 *)*v8;
          KeSignalGate((__int64)(v8 + 2), 1);
          v8 = v14;
        }
        while ( v14 );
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
    v4 = 4;
    goto LABEL_4;
  }
  if ( (*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 56);
    if ( *(_QWORD *)(a1 + 32) )
    {
      if ( (v11 & 0x40000) != 0 )
      {
        v4 = 1;
      }
      else
      {
        if ( (v11 & 0x20020) != 0x20020 )
        {
          inserted = MiInsertUnusedSegment(a1);
        }
        if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
        {
          MiImageUnused(a1, 1, (__int64)&v28);
        }
      }
      v12 = *(_DWORD *)(a1 + 56);
      if ( (v12 & 0x20020) == 0x20020 )
      {
        *(_QWORD *)(a1 + 40) = 1LL;
        *(_DWORD *)(a1 + 56) = v12 | 4;
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
        if ( (_DWORD)KiIrqlFlags )
        {
          v15 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && (unsigned __int8)v3 <= 0xFu && v15 >= 2u )
          {
            v16 = KeGetCurrentPrcb();
            v17 = v16->SchedulerAssist;
            v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
            v5 = (v18 & v17[5]) == 0;
            v17[5] &= v18;
            if ( v5 )
            {
              KiRemoveSystemWorkPriorityKick(v16);
            }
          }
        }
        __writecr8(v3);
        MiPurgeImageSection(a1);
        v13 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
        *(_DWORD *)(a1 + 56) &= ~4u;
        LOBYTE(v3) = v13;
        v5 = (*(_QWORD *)(a1 + 40))-- == 1LL;
        if ( !v5 || *(_QWORD *)(a1 + 24) )
        {
          v4 = 4;
        }
        else if ( *(_QWORD *)(a1 + 32) )
        {
          if ( !v4 )
          {
            inserted = MiInsertUnusedSegment(a1);
            v4 = 4;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 56) |= 1u;
          v4 = 2;
          MiClearFilePointer(a1);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 56) = v11 | 1;
      v4 = 2;
      MiClearFilePointer(a1);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 56) |= 1u;
    v4 = 2;
  }
  if ( v4 >= 4 )
  {
LABEL_4:
    v8 = MiBuildWakeList(a1, 3);
    v4 &= ~4u;
  }
  if ( !v4 )
  {
    goto LABEL_16;
  }
  if ( (v4 & 1) != 0 )
  {
    *(_QWORD *)(a1 + 40) = 1LL;
    MiCleanSection(a1, v3, 0);
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
    if ( (_DWORD)KiIrqlFlags )
    {
      v19 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && (unsigned __int8)v3 <= 0xFu && v19 >= 2u )
      {
        v20 = KeGetCurrentPrcb();
        v21 = v20->SchedulerAssist;
        v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        v5 = (v22 & v21[5]) == 0;
        v21[5] &= v22;
        if ( v5 )
        {
          KiRemoveSystemWorkPriorityKick(v20);
        }
      }
    }
    __writecr8((unsigned __int8)v3);
    MiSegmentDelete(a1);
  }
LABEL_21:
  if ( inserted )
  {
    MiReturnCrossPartitionSectionCharges(v10, v7, inserted);
  }
  MiReturnImageBase((__int64)&v28);
}
