/*
 * XREFs of MiPurgeBadFileOnlyPages
 * Callers:
 *     MiDeleteExtentPfns
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiAddLockedPageCharge
 *     MiDecrementModifiedWriteCount
 *     MiDecrementSubsection
 *     MiLockPageInline
 *     MiPfnReferenceCountIsZero
 *     MiPreventControlAreaDeletion
 *     MiPurgeFileOnlyPfn
 *     MiReleaseControlAreaWaiters
 *     MiRemoveLockedPageCharge
 *     MiSetPfnTbFlushStamp
 *     MiUnlinkPageFromBadList
 */

__int64 MiPurgeBadFileOnlyPages()
{
  KIRQL CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v2; // rdx
  ULONG_PTR v3; // r12
  __int64 v4; // rdi
  unsigned __int8 v5; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v7; // r9
  int v8; // eax
  bool v9; // zf
  __int64 v10; // r13
  __int64 v11; // r14
  unsigned __int8 v12; // al
  struct _KPRCB *v13; // r10
  _DWORD *v14; // r9
  int v15; // eax
  __int64 v16; // rsi
  KIRQL v17; // al
  unsigned __int64 v18; // r15
  __int64 *v19; // rax
  LONG *v20; // rcx
  __int64 *v21; // r14
  unsigned __int8 v22; // al
  struct _KPRCB *v23; // r10
  _DWORD *v24; // r9
  int v25; // eax
  unsigned __int64 v26; // rbx
  __int16 v27; // r14
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r9
  int v31; // eax
  unsigned __int8 v32; // al
  char v33; // cl
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r9
  int v36; // eax
  _DWORD *v37; // r8
  __int64 result; // rax
  __int64 *v39; // [rsp+60h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp+10h] BYREF

  BugCheckParameter2 = 0LL;
  v39 = 0LL;
  do
  {
    while ( 1 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v2) = 4;
        }
        else
        {
          v2 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v2;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C6CF60);
      v3 = qword_140C65758;
      byte_140C657EA = 0;
      if ( qword_140C65758 == 0x3FFFFFFFFFLL )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C6CF60);
        if ( !(_DWORD)KiIrqlFlags )
        {
          goto LABEL_69;
        }
        v34 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v34 > 0xFu || CurrentIrql > 0xFu || v34 < 2u )
        {
          goto LABEL_69;
        }
        v33 = CurrentIrql + 1;
        goto LABEL_67;
      }
      v4 = 48 * qword_140C65758 - 0x220000000000LL;
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
      {
        break;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C6CF60);
      if ( (_DWORD)KiIrqlFlags )
      {
        v5 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v5 <= 0xFu && CurrentIrql <= 0xFu && v5 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v7 = CurrentPrcb->SchedulerAssist;
          v8 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v9 = (v8 & v7[5]) == 0;
          v7[5] &= v8;
          if ( v9 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    v10 = qword_140C65748;
    MiUnlinkPageFromBadList((_QWORD *)(48 * v3 - 0x220000000000LL), 128);
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C6CF60);
    MiAddLockedPageCharge(48 * v3 - 0x220000000000LL, 1);
    v39 = 0LL;
    BugCheckParameter2 = 0LL;
    v11 = MiPreventControlAreaDeletion(48 * v3 - 0x220000000000LL, (__int64 *)&BugCheckParameter2, &v39);
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v12 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && CurrentIrql <= 0xFu && v12 >= 2u )
      {
        v13 = KeGetCurrentPrcb();
        v14 = v13->SchedulerAssist;
        v15 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v9 = (v15 & v14[5]) == 0;
        v14[5] &= v15;
        if ( v9 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v13);
        }
      }
    }
    __writecr8(CurrentIrql);
    LODWORD(v16) = 0;
    if ( v11 )
    {
      if ( v39 )
      {
        MiReleaseControlAreaWaiters(v39);
      }
      MiPurgeFileOnlyPfn(48 * v3 - 0x220000000000LL);
      v16 = (*(_QWORD *)(v4 + 24) >> 62) & 1LL;
      if ( BugCheckParameter2 )
      {
        MiDecrementSubsection(BugCheckParameter2);
      }
      v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v11 + 72));
      *(_DWORD *)(v11 + 56) &= ~4u;
      v18 = v17;
      v19 = MiDecrementModifiedWriteCount(v11, 1);
      v20 = (LONG *)(v11 + 72);
      v39 = v19;
      v21 = v19;
      ExReleaseSpinLockExclusiveFromDpcLevel(v20);
      if ( (_DWORD)KiIrqlFlags )
      {
        v22 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu && (unsigned __int8)v18 <= 0xFu && v22 >= 2u )
        {
          v23 = KeGetCurrentPrcb();
          v24 = v23->SchedulerAssist;
          v25 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v18 + 1));
          v9 = (v25 & v24[5]) == 0;
          v24[5] &= v25;
          if ( v9 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v23);
          }
          v21 = v39;
        }
      }
      __writecr8(v18);
      if ( v21 )
      {
        MiReleaseControlAreaWaiters(v21);
      }
    }
    v26 = (unsigned __int8)MiLockPageInline(48 * v3 - 0x220000000000LL);
    if ( (unsigned int)MiRemoveLockedPageCharge(48 * v3 - 0x220000000000LL) )
    {
      MiSetPfnTbFlushStamp(48 * v3 - 0x220000000000LL, 0, 1);
      MiPfnReferenceCountIsZero(48 * v3 - 0x220000000000LL, v3);
    }
    v27 = *(_WORD *)(v4 + 32);
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v28 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && (unsigned __int8)v26 <= 0xFu && v28 >= 2u )
      {
        v29 = KeGetCurrentPrcb();
        v30 = v29->SchedulerAssist;
        v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v26 + 1));
        v9 = (v31 & v30[5]) == 0;
        v30[5] &= v31;
        if ( v9 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v29);
        }
      }
    }
    __writecr8(v26);
  }
  while ( !v27 && (_DWORD)v16 || v10 != 1 );
  CurrentIrql = ExAcquireSpinLockExclusive(&dword_140C6CF60);
  if ( qword_140C65748 )
  {
    byte_140C657EA = 1;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C6CF60);
  if ( (_DWORD)KiIrqlFlags )
  {
    v32 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && CurrentIrql <= 0xFu && v32 >= 2u )
    {
      v33 = CurrentIrql + 1;
LABEL_67:
      v35 = KeGetCurrentPrcb();
      v36 = ~(unsigned __int16)(-1LL << v33);
      v37 = v35->SchedulerAssist;
      v9 = (v36 & v37[5]) == 0;
      v37[5] &= v36;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v35);
      }
    }
  }
LABEL_69:
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
