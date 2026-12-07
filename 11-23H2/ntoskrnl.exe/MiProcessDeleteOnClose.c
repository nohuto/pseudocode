/*
 * XREFs of MiProcessDeleteOnClose
 * Callers:
 *     MiDereferenceSegmentThread
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetTimerEx
 *     MiDestroySection
 *     MiFlushControlArea
 *     MiInsertUnusedSegment
 *     MiReleaseControlAreaWaiters
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlinkUnusedControlArea
 */

void __fastcall MiProcessDeleteOnClose(__int64 a1)
{
  __int64 *v1; // rdi
  LONG *v2; // r12
  int v3; // r13d
  unsigned int *v4; // r14
  unsigned int v5; // ebp
  KIRQL v7; // al
  __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned __int8 v11; // al
  struct _KPRCB *v12; // r10
  _DWORD *v13; // r9
  int v14; // eax
  bool v15; // zf
  __int64 inserted; // rax
  LONG *v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 SchedulerAssist; // r9
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v22; // eax
  unsigned __int8 v23; // al
  struct _KPRCB *v24; // r9
  int v25; // eax
  _DWORD *v26; // r8
  unsigned int v27; // [rsp+70h] [rbp+8h]
  struct _FILE_OBJECT *v28; // [rsp+78h] [rbp+10h] BYREF
  __int64 *v29; // [rsp+80h] [rbp+18h] BYREF

  v28 = 0LL;
  v1 = (__int64 *)(a1 + 1664);
  v29 = 0LL;
  v2 = (LONG *)(a1 + 1408);
  v3 = 0;
  v4 = (unsigned int *)(a1 + 1412);
  v5 = -1;
  while ( 1 )
  {
    v7 = ExAcquireSpinLockExclusive(v2);
    v8 = *v1;
    v9 = v7;
    if ( v8 == a1 + 1664 )
    {
      break;
    }
    if ( (++v3 & 0x3F) == 0 && *v4 >= v5 )
    {
      *(_BYTE *)(a1 + 1744) = 1;
      KiSetTimerEx(a1 + 1680, Mi10Milliseconds.QuadPart, 0, 0, 0LL);
      goto LABEL_33;
    }
    v10 = v8 - 8;
    v27 = *v4;
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 72)) )
    {
      MiUnlinkUnusedControlArea(v10);
      ExReleaseSpinLockExclusiveFromDpcLevel(v2);
      if ( (*(_DWORD *)(v10 + 56) & 0x20) != 0 )
      {
        MiDestroySection(v10, v9, 0LL);
      }
      else if ( *(_DWORD *)(v10 + 76) )
      {
        inserted = MiInsertUnusedSegment(v10);
        v17 = (LONG *)(v10 + 72);
        v18 = inserted;
        ExReleaseSpinLockExclusiveFromDpcLevel(v17);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v9 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
            v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
            v15 = (v22 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
            *(_DWORD *)(SchedulerAssist + 20) &= v22;
            if ( v15 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v9);
        if ( v18 )
        {
          MiReturnCrossPartitionSectionCharges(a1, 1, v18, SchedulerAssist);
        }
      }
      else
      {
        v28 = 0LL;
        if ( (unsigned int)MiFlushControlArea((char *)v10, v9, &v29, &v28) )
        {
          MiDestroySection(v10, v9, v28);
        }
        if ( v29 )
        {
          MiReleaseControlAreaWaiters(v29);
        }
      }
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v2);
      if ( (_DWORD)KiIrqlFlags )
      {
        v11 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && (unsigned __int8)v9 <= 0xFu && v11 >= 2u )
        {
          v12 = KeGetCurrentPrcb();
          v13 = v12->SchedulerAssist;
          v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
          v15 = (v14 & v13[5]) == 0;
          v13[5] &= v14;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v12);
          }
        }
      }
      __writecr8(v9);
    }
    v5 = v27;
    v1 = (__int64 *)(a1 + 1664);
  }
  *(_BYTE *)(a1 + 1744) = 0;
LABEL_33:
  ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  if ( (_DWORD)KiIrqlFlags )
  {
    v23 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && (unsigned __int8)v9 <= 0xFu && v23 >= 2u )
    {
      v24 = KeGetCurrentPrcb();
      v25 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v26 = v24->SchedulerAssist;
      v15 = (v25 & v26[5]) == 0;
      v26[5] &= v25;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v24);
      }
    }
  }
  __writecr8(v9);
}
