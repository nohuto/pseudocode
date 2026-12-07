/*
 * XREFs of MiDeleteCachedSegment
 * Callers:
 *     MiDereferenceSegmentThread
 *     MiRemoveUnusedSegments
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiDestroySection
 *     MiFlushControlArea
 *     MiInsertUnusedSegment
 *     MiReleaseControlAreaWaiters
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlinkUnusedControlArea
 */

__int64 __fastcall MiDeleteCachedSegment(__int64 a1)
{
  LONG *v1; // r15
  unsigned int v3; // ebx
  __int64 v4; // rsi
  LONG **v5; // r14
  unsigned __int64 v6; // rbp
  LONG *i; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v11; // eax
  bool v12; // zf
  int v13; // ecx
  unsigned __int64 inserted; // rdi
  __int64 v15; // r9
  unsigned __int8 v16; // cl
  struct _KPRCB *v17; // rdx
  int v18; // eax
  __int64 *v19; // rdi
  struct _FILE_OBJECT *v20; // r8
  int v21; // eax
  __int64 *v23; // [rsp+50h] [rbp+8h] BYREF
  struct _FILE_OBJECT *v24; // [rsp+58h] [rbp+10h] BYREF

  v1 = (LONG *)(a1 + 1408);
  v3 = 1;
  v4 = 1LL;
  v5 = (LONG **)(a1 + 1768);
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1408));
  for ( i = *v5; i != (LONG *)v5; i = *(LONG **)i )
  {
    v4 = (__int64)(i - 2);
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(i + 16) )
    {
      break;
    }
  }
  if ( i == (LONG *)v5 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v6 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v12 = (v11 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v11;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
    return 0;
  }
  MiUnlinkUnusedControlArea(v4);
  ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  v13 = *(_DWORD *)(v4 + 56);
  if ( (v13 & 0x20) == 0 && *(_DWORD *)(v4 + 76) && (*(_DWORD *)(a1 + 4) & 1) == 0 )
  {
    inserted = MiInsertUnusedSegment(v4);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
    if ( (_DWORD)KiIrqlFlags )
    {
      v16 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v16 >= 2u )
      {
        v17 = KeGetCurrentPrcb();
        v15 = (__int64)v17->SchedulerAssist;
        v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v12 = (v18 & *(_DWORD *)(v15 + 20)) == 0;
        *(_DWORD *)(v15 + 20) &= v18;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v17);
        }
      }
    }
    __writecr8(v6);
    if ( inserted )
    {
      MiReturnCrossPartitionSectionCharges(a1, 1, inserted, v15);
    }
    return 0;
  }
  v19 = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( (v13 & 0x20) == 0 )
  {
    v21 = MiFlushControlArea((char *)v4, v6, &v23, &v24);
    v19 = v23;
    if ( !v21 )
    {
      v3 = 0;
      goto LABEL_32;
    }
    v20 = v24;
  }
  MiDestroySection(v4, v6, v20);
LABEL_32:
  if ( v19 )
  {
    MiReleaseControlAreaWaiters(v19);
  }
  return v3;
}
