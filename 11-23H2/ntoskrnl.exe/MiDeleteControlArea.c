/*
 * XREFs of MiDeleteControlArea
 * Callers:
 *     MiDeleteCachedSubsection
 *     MiDeleteControlAreaList
 *     MiDereferenceControlAreaProbe
 *     MiFlushControlArea
 *     MiWaitForInPageComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiDecrementControlAreaCount
 *     MiDecrementSubsectionViewCount
 *     MiDeleteFileExtents
 *     MiFreeRelocations
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSubsectionCrossPartitionRefs
 *     SeReleaseImageValidationContext
 */

void __fastcall MiDeleteControlArea(_DWORD *P)
{
  unsigned __int64 v1; // r14
  int v2; // eax
  __int64 v4; // rbp
  volatile signed __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r9
  __int64 v9; // rdi
  unsigned __int64 v10; // r15
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf

  v1 = 0LL;
  v2 = P[14];
  v4 = *(_QWORD *)(qword_140C67488 + 8LL * (P[15] & 0x3FF));
  v5 = (volatile signed __int64 *)(v4 + 1416);
  if ( (v2 & 0x20) != 0 )
  {
    v9 = *((_QWORD *)P + 12);
    if ( (*(_QWORD *)(v9 + 40) & 0xFFFFFFFFFFFFFFF8uLL) > 8 )
    {
      SeReleaseImageValidationContext((void *)(*(_QWORD *)(v9 + 40) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    MiFreeRelocations(P, *(_QWORD **)(v9 + 32));
  }
  else if ( (v2 & 0x80u) == 0 )
  {
    v5 = (volatile signed __int64 *)(v4 + 1424);
  }
  else
  {
    v6 = *((_QWORD *)P + 18);
    if ( v6 )
    {
      do
      {
        v7 = *(_QWORD *)(v6 + 16);
        if ( (*(_BYTE *)(v6 + 34) & 1) != 0 && (*(_DWORD *)(v6 + 48) & 0x3FFFFFFF) != 0 )
        {
          MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v6, 1);
          v10 = ExAcquireSpinLockExclusive(P + 18);
          v1 += MiDecrementSubsectionViewCount((__int64 *)v6, 24);
          ExReleaseSpinLockExclusiveFromDpcLevel(P + 18);
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v10 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
              v15 = (v14 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v14;
              if ( v15 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(v10);
          *(_WORD *)(v6 + 34) &= ~1u;
        }
        ExFreePoolWithTag((PVOID)v6, 0);
        v6 = v7;
      }
      while ( v7 );
      if ( v1 )
      {
        MiReturnCrossPartitionSectionCharges(v4, 1, v1, v8);
      }
    }
  }
  MiDecrementControlAreaCount(v4, v5);
  MiDeleteFileExtents((__int64)P);
  ExFreePoolWithTag(P, 0);
}
