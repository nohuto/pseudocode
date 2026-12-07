/*
 * XREFs of MiAppendSubsectionChain
 * Callers:
 *     MiExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiDecrementSubsectionViewCount
 *     MiInsertSubsectionNode
 *     MiInsertUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiAppendSubsectionChain(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdi
  bool v6; // r15
  unsigned __int64 v7; // r13
  KIRQL v8; // al
  __int64 v9; // r9
  unsigned int v10; // ebp
  unsigned __int64 v11; // rsi
  bool v12; // zf
  int v13; // eax
  unsigned __int64 v14; // rax
  unsigned __int64 j; // rdi
  __int64 v16; // r9
  __int64 i; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v22; // eax
  unsigned __int8 v23; // al
  struct _KPRCB *v24; // r9
  _DWORD *v25; // r8
  int v26; // eax
  __int64 inserted; // rax
  __int64 v28; // rax
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r11
  int v31; // eax
  __int64 v34; // [rsp+78h] [rbp+20h]

  v4 = *(_QWORD *)(a2 + 16);
  v6 = 0;
  v34 = *(_QWORD *)a1;
  v7 = 0LL;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)a1 + 72LL));
  v9 = v34;
  v10 = 2;
  v11 = v8;
  if ( *(_QWORD *)(v34 + 48) )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x3FFFFFFF) != 0 )
    {
      if ( (a3 & 2) == 0 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v34 + 72));
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v11 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
            v12 = (v22 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v22;
            if ( v12 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        goto LABEL_16;
      }
    }
    else
    {
      v6 = (a3 & 2) != 0;
    }
    if ( (a3 & 1) != 0 )
    {
      for ( i = v4; i; i = *(_QWORD *)(i + 16) )
      {
        *(_WORD *)(i + 34) |= 1u;
        if ( (*(_BYTE *)(v34 + 62) & 0xC) != 0 )
        {
          *(_DWORD *)(i + 52) |= 0x40000000u;
        }
      }
      v12 = !v6;
      goto LABEL_4;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v34 + 72));
    if ( (_DWORD)KiIrqlFlags )
    {
      v23 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v23 >= 2u )
      {
        v24 = KeGetCurrentPrcb();
        v25 = v24->SchedulerAssist;
        v26 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
        v12 = (v26 & v25[5]) == 0;
        v25[5] &= v26;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick(v24);
        }
      }
    }
    v10 = 1;
LABEL_16:
    __writecr8(v11);
    return v10;
  }
  if ( *(_QWORD *)(v4 + 8) )
  {
    do
    {
      if ( (*(_DWORD *)(v4 + 48) & 0x3FFFFFFF) != 0 )
      {
        MiUpdateSubsectionCrossPartitionRefs((_DWORD *)v4, 0x3FFFFFFF);
      }
      *(_QWORD *)(v4 + 96) = 0LL;
      inserted = MiInsertUnusedSubsection(v4);
      v4 = *(_QWORD *)(v4 + 16);
      v7 += inserted;
    }
    while ( v4 );
    goto LABEL_41;
  }
  v12 = (a3 & 2) == 0;
LABEL_4:
  if ( !v12 )
  {
    do
    {
      v28 = MiDecrementSubsectionViewCount((__int64 *)v4, 24);
      v4 = *(_QWORD *)(v4 + 16);
      v7 += v28;
    }
    while ( v4 );
LABEL_41:
    v9 = v34;
  }
  *(_WORD *)(a1 + 34) &= 0xFu;
  v13 = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 52) &= 0xC0000000;
  *(_DWORD *)(a1 + 40) = v13;
  v14 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = v14;
  for ( j = v14; j; v9 = v34 )
  {
    MiInsertSubsectionNode(v9, j, 1);
    j = *(_QWORD *)(j + 16);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v34 + 72));
  if ( (_DWORD)KiIrqlFlags )
  {
    v29 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v29 >= 2u )
    {
      v30 = KeGetCurrentPrcb();
      v16 = (__int64)v30->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
      v12 = (v31 & *(_DWORD *)(v16 + 20)) == 0;
      *(_DWORD *)(v16 + 20) &= v31;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick(v30);
      }
    }
  }
  __writecr8(v11);
  if ( v7 )
  {
    MiReturnCrossPartitionSectionCharges(
      *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v34 + 60) & 0x3FF)),
      1,
      v7,
      v16);
  }
  return 0LL;
}
