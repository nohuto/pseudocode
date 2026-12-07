/*
 * XREFs of MiHotRemoveHugeRange
 * Callers:
 *     MiActOnPartitionNodePages
 *     MiAddPhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAllocatePool
 *     MiFlushCacheRange
 *     MiHugePfnPartition
 *     MiLockHugePfn
 *     MiLockHugePfnInternal
 *     MiLockPageInline
 *     MiMakeEntireHugePfnGood
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiRestrictRangeToNode
 *     MiSearchNumaNodeTable
 *     MiSetPfnRemovalRequested
 *     MiUpdateHugePageCounts
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlClearBitsEx
 *     RtlFindSetBitsAndClearEx
 */

void __fastcall MiHotRemoveHugeRange(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, int a3)
{
  ULONG_PTR v3; // rsi
  ULONG_PTR v4; // rbx
  int v5; // r15d
  ULONG_PTR v6; // rdi
  ULONG_PTR v7; // r13
  unsigned __int64 *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdi
  ULONG_PTR v12; // r12
  unsigned __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // r15
  LONG *v16; // rdi
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rcx
  unsigned __int64 *EntireHugePfnGood; // rax
  _QWORD *v20; // rdx
  bool v21; // r8
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rcx
  _QWORD *v24; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v28; // eax
  bool v29; // zf
  _QWORD *v30; // rbx
  unsigned __int64 v31; // rdi
  __int64 v32; // rdx
  unsigned __int64 v33; // r8
  __int64 v34; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v36; // al
  struct _KPRCB *v37; // r10
  _DWORD *v38; // r9
  int v39; // eax
  PVOID v40; // rsi
  unsigned __int64 *v41; // rax
  ULONG64 SetBitsAndClear; // r14
  const signed __int64 *v43; // rbx
  __int64 v44; // rdi
  unsigned __int8 v45; // bl
  PVOID Pool; // r12
  unsigned __int64 v47; // r15
  unsigned __int8 v48; // al
  struct _KPRCB *v49; // r10
  _DWORD *v50; // r9
  int v51; // eax
  ULONG_PTR v52; // [rsp+20h] [rbp-58h]
  ULONG_PTR v53; // [rsp+30h] [rbp-48h]
  __int64 v54; // [rsp+38h] [rbp-40h]
  const signed __int64 *i; // [rsp+40h] [rbp-38h]
  _RTL_BITMAP_EX BitMapHeader; // [rsp+48h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-20h] BYREF
  PVOID P; // [rsp+C0h] [rbp+48h] BYREF
  ULONG_PTR v59; // [rsp+C8h] [rbp+50h]
  int v60; // [rsp+D0h] [rbp+58h]
  __int64 v61; // [rsp+D8h] [rbp+60h]

  v60 = a3;
  v59 = a2;
  v3 = BugCheckParameter2;
  v52 = a2;
  P = 0LL;
  v4 = (BugCheckParameter2 >> 18) & 0x3FFFFF;
  BitMapHeader.SizeOfBitMap = v4;
  v5 = a3;
  v6 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a2;
  v8 = (unsigned __int64 *)(8 * v4 + qword_140C67EB0);
  v54 = 8 * v4;
  v9 = MiHugePfnPartition(v8);
  v61 = v9;
  if ( v10 )
  {
    v11 = v9;
    while ( 1 )
    {
      v53 = MiRestrictRangeToNode(v3, v7);
      v12 = v53 >> 18;
      v13 = v53;
      v14 = *(_QWORD *)(v11 + 16) + 25408LL * *((unsigned int *)MiSearchNumaNodeTable(v3) + 2);
      if ( !(v53 >> 18) )
      {
        goto LABEL_24;
      }
      v15 = v61;
      v16 = (LONG *)(v14 + 23104);
      do
      {
        v17 = MiLockHugePfn((__int64)v8);
        ExAcquireSpinLockExclusiveAtDpcLevel(v16);
        MiUpdateHugePageCounts(v15, v4, 1uLL, 0);
        v18 = *v8;
        if ( (*v8 & 8) == 0 )
        {
          goto LABEL_15;
        }
        EntireHugePfnGood = MiMakeEntireHugePfnGood(v4);
        v20 = P;
        v21 = 0;
        v22 = (unsigned __int64)EntireHugePfnGood;
        if ( !P )
        {
          goto LABEL_14;
        }
        v23 = EntireHugePfnGood[3] & 0x3FFFFF;
        while ( v23 < (v20[3] & 0x3FFFFFuLL) )
        {
          v24 = (_QWORD *)*v20;
          if ( !*v20 )
          {
            v21 = 0;
            goto LABEL_14;
          }
LABEL_12:
          v20 = v24;
        }
        v24 = (_QWORD *)v20[1];
        if ( v24 )
        {
          goto LABEL_12;
        }
        v21 = 1;
LABEL_14:
        RtlAvlInsertNodeEx((unsigned __int64 *)&P, (unsigned __int64)v20, v21, v22);
        v18 = *v8;
LABEL_15:
        *v8 = v18 & 0xFFFFFFFFFFFF800FuLL | 0x4010;
        ExReleaseSpinLockExclusiveFromDpcLevel(v16);
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140C67EB8 + 4
                                                      * (((((__int64)v8 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
          ~(1 << ((((__int64)v8 - qword_140C67EB0) >> 3) & 0x1F)));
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
            v28 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
            v29 = (v28 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v28;
            if ( v29 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v17);
        ++v8;
        LODWORD(v4) = (v4 ^ (v4 + 1)) & 0x3FFFFF ^ v4;
        --v12;
      }
      while ( v12 );
      v13 = v53;
      v7 = v52;
      v11 = v61;
LABEL_24:
      if ( v60 )
      {
        MiFlushCacheRange(v3, v13);
      }
      MiMarkHugeRangeIoPfnDeleted(v3, v13);
      v3 += v13;
      v7 -= v13;
      v52 = v7;
      if ( !v7 )
      {
        v6 = v59;
        v5 = v60;
        break;
      }
    }
  }
  v30 = (_QWORD *)(qword_140C67EB0 + v54);
  v31 = v6 >> 18;
  KeAcquireInStackQueuedSpinLock(&qword_140C67EC0, &LockHandle);
  RtlClearBitsEx((__int64)&stru_140C67EA0, BitMapHeader.SizeOfBitMap, v31);
  for ( ; v31; --v31 )
  {
    MiLockHugePfnInternal((__int64)v30, 0);
    *v30 = 0LL;
    v32 = qword_140C67EB8;
    v33 = ((((__int64)v30 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5;
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140C67EB8 + 4 * v33),
      ~(1 << ((((__int64)v30++ - qword_140C67EB0) >> 3) & 0x1F)));
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v32, v33, v34);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v36 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && LockHandle.OldIrql <= 0xFu && v36 >= 2u )
    {
      v37 = KeGetCurrentPrcb();
      v38 = v37->SchedulerAssist;
      v39 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v29 = (v39 & v38[5]) == 0;
      v38[5] &= v39;
      if ( v29 )
      {
        KiRemoveSystemWorkPriorityKick(v37);
      }
    }
  }
  __writecr8(OldIrql);
  while ( P )
  {
    v40 = P;
    RtlAvlRemoveNode((unsigned __int64 *)&P, (unsigned __int64 *)P);
    if ( !v5 )
    {
      v41 = (unsigned __int64 *)*((_QWORD *)v40 + 4);
      SetBitsAndClear = 0LL;
      BitMapHeader.SizeOfBitMap = 0x40000LL;
      BitMapHeader.Buffer = v41;
      v43 = (const signed __int64 *)(v41 + 4096);
      for ( i = (const signed __int64 *)(v41 + 4096); ; v43 = i )
      {
        SetBitsAndClear = RtlFindSetBitsAndClearEx(&BitMapHeader, 1uLL, SetBitsAndClear);
        if ( SetBitsAndClear == -1LL )
        {
          break;
        }
        v44 = 48 * (SetBitsAndClear + ((*((_DWORD *)v40 + 6) & 0x3FFFFFLL) << 18)) - 0x220000000000LL;
        v45 = _bittest64(v43, SetBitsAndClear);
        Pool = MiAllocatePool(64LL, 0x20uLL, 0x6C42694Du);
        v47 = (unsigned __int8)MiLockPageInline(v44);
        if ( v45 )
        {
          *(_BYTE *)(v44 + 35) |= 0x80u;
        }
        MiSetPfnRemovalRequested(v44, 1, 0, (unsigned __int64)Pool);
        _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v48 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && (unsigned __int8)v47 <= 0xFu && v48 >= 2u )
          {
            v49 = KeGetCurrentPrcb();
            v50 = v49->SchedulerAssist;
            v51 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v47 + 1));
            v29 = (v51 & v50[5]) == 0;
            v50[5] &= v51;
            if ( v29 )
            {
              KiRemoveSystemWorkPriorityKick(v49);
            }
          }
        }
        __writecr8(v47);
      }
      v5 = v60;
    }
    ExFreePoolWithTag(*((PVOID *)v40 + 4), 0);
    ExFreePoolWithTag(v40, 0);
  }
}
