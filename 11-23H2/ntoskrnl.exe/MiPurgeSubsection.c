/*
 * XREFs of MiPurgeSubsection
 * Callers:
 *     MiDeleteCachedSubsection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckProtoPtePageState
 *     MiDecrementShareCount
 *     MiDereferenceControlAreaPfnList
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockLeafPage
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiWritePteShadow
 */

__int64 __fastcall MiPurgeSubsection(ULONG_PTR BugCheckParameter2)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rax
  __int64 v4; // r12
  unsigned __int8 v5; // bl
  unsigned int v6; // r13d
  __int64 v7; // rbp
  ULONG_PTR v8; // r14
  ULONG_PTR BugCheckParameter4; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // rsi
  ULONG_PTR v12; // rsi
  __int64 v13; // rbx
  int v14; // r12d
  char v15; // dl
  bool v16; // zf
  unsigned __int64 v17; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  unsigned __int8 v23; // [rsp+80h] [rbp+8h] BYREF
  int v24; // [rsp+88h] [rbp+10h] BYREF
  __int64 v25; // [rsp+90h] [rbp+18h]
  unsigned __int64 v26; // [rsp+98h] [rbp+20h]

  v1 = *(_QWORD *)(BugCheckParameter2 + 8);
  v3 = *(unsigned int *)(BugCheckParameter2 + 44);
  v4 = *(_QWORD *)BugCheckParameter2;
  v5 = 17;
  v25 = *(_QWORD *)BugCheckParameter2;
  v6 = 1;
  v23 = 17;
  v7 = 0LL;
  v26 = v1 + 8 * v3;
  if ( v1 >= v26 )
  {
    return v6;
  }
  while ( (v1 & 0xFFF) == 0 || v5 == 17 )
  {
    if ( v5 != 17 )
    {
      MiUnlockProtoPoolPage(v7, v5);
    }
    v7 = MiCheckProtoPtePageState(v1, &v23);
    if ( v7 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
      if ( *(_QWORD *)(BugCheckParameter2 + 96) != 1LL || (*(_BYTE *)(BugCheckParameter2 + 32) & 1) != 0 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
        MiUnlockProtoPoolPage(v7, v23);
        return 0LL;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
      v5 = v23;
      break;
    }
    v1 = (v1 & 0xFFFFFFFFFFFFF000uLL) + 4096;
LABEL_36:
    v5 = v23;
LABEL_37:
    if ( v1 >= v26 )
    {
      goto LABEL_41;
    }
  }
  v8 = MiLockLeafPage((__int64 *)v1, 0);
  BugCheckParameter4 = MI_READ_PTE_LOCK_FREE(v1);
  v11 = BugCheckParameter4;
  if ( !v8 )
  {
    if ( (BugCheckParameter4 & 0xC00) == 0 && BugCheckParameter4 )
    {
      KeBugCheckEx(0xDEu, 4uLL, BugCheckParameter2, v1, BugCheckParameter4);
    }
    v1 += 8LL;
    goto LABEL_37;
  }
  if ( (BugCheckParameter4 & 1) == 0 )
  {
    if ( qword_140C65C00 )
    {
      if ( (BugCheckParameter4 & 0x10) != 0 )
      {
        v11 = BugCheckParameter4 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v11 = ~qword_140C65C00 & BugCheckParameter4;
      }
    }
    v12 = (v11 >> 12) & 0xFFFFFFFFFFLL;
    v8 = 48 * v12 - 0x220000000000LL;
    if ( (*(_BYTE *)(v8 + 34) & 0x10) == 0 && !*(_WORD *)(v8 + 32) )
    {
      MiDereferenceControlAreaPfnList(v4, BugCheckParameter2, v10, 2);
      v13 = *(_QWORD *)(v8 + 16);
      v14 = 0;
      if ( MiPteInShadowRange(v1) )
      {
        if ( MiPteHasShadow() )
        {
          v14 = 1;
          if ( HIBYTE(word_140C66DBC) == v15 )
          {
            v16 = (v13 & 1) == 0;
            goto LABEL_28;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v16 = (v13 & 1) == 0;
LABEL_28:
          if ( !v16 )
          {
            v13 |= 0x8000000000000000uLL;
          }
        }
      }
      *(_QWORD *)v1 = v13;
      if ( v14 )
      {
        MiWritePteShadow(v1, v13);
      }
      MiUnlinkPageFromListEx(48 * v12 - 0x220000000000LL, 0);
      MiInsertPageInFreeOrZeroedList(v12, 2);
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v24 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v24);
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      MiDecrementShareCount(v7);
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v4 = v25;
      v1 += 8LL;
      goto LABEL_36;
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v5 = v23;
  v6 = 0;
LABEL_41:
  if ( v5 != 17 )
  {
    MiUnlockProtoPoolPage(v7, v5);
  }
  if ( !v6 )
  {
    v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 72));
    *(_WORD *)(BugCheckParameter2 + 32) |= 1u;
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v17 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v16 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v17);
  }
  return v6;
}
