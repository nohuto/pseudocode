/*
 * XREFs of MiInsertPartitionPages
 * Callers:
 *     MiAddPhysicalMemory
 *     MiAllocatePartitionPhysicalPages
 *     MiHotAddPartitionMemory
 *     MmRemovePhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     IoUpdateDumpPhysicalRanges
 *     KeAcquireInStackQueuedSpinLock
 *     KeInvalidateAllCaches
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MiActOnPartitionNodePages
 *     MiAddRangeToPartitionTree
 *     MiClearPartitionPageBitMap
 *     MiComputeCommitThresholds
 *     MiDeletePartitionPageNodes
 *     MiFlushEntireTbDueToAttributeChange
 *     MiFreePartitionNodePages
 *     MiFreePartitionTree
 *     MiIncreaseCommitLimits
 *     MiInitializeHugePfnDatabase
 *     MiInsertHugeRangeInList
 *     MiLockHugePfn
 *     MiMakePartitionMemoryBlock
 *     MiMergePageNodes
 *     MiPartitionDeleteMemoryNode
 *     MiReduceCommitLimits
 *     MiReturnCommit
 *     MiUnlockDynamicMemoryExclusive
 *     MiUpdatePartitionLargePfnBitMap
 *     MmGetSessionIdEx
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall MiInsertPartitionPages(__int16 *a1, __int64 a2, __int64 a3, unsigned __int64 a4, __int64 a5)
{
  unsigned __int64 *v9; // r13
  int updated; // r12d
  char v11; // al
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  __int64 v20; // r10
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  _QWORD *v24; // rbx
  _QWORD *i; // rax
  __int64 v26; // rbx
  __int64 v27; // rdi
  unsigned __int64 v28; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v32; // eax
  bool v33; // zf
  unsigned __int64 v34; // rsi
  __m128i v35; // xmm0
  __int64 v36; // xmm1_8
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // rdi
  _QWORD *v40; // rcx
  __int64 v41; // rdi
  struct _KTHREAD *v42; // rsi
  __int64 v43; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v45; // ecx
  struct _KPRCB *v46; // rcx
  signed __int32 *v47; // r8
  signed __int32 v48; // eax
  signed __int32 v49; // ett
  int SessionId; // eax
  unsigned __int64 *v51; // rax
  unsigned __int64 *v52; // rsi
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v54; // al
  struct _KPRCB *v55; // r9
  _DWORD *v56; // r8
  int v57; // eax
  unsigned __int64 v59; // rdi
  unsigned __int64 v60; // rdi
  __int64 v61; // rax
  unsigned __int64 **v62; // rdx
  unsigned __int64 *v63; // rcx
  unsigned __int64 *v64; // rcx
  unsigned __int64 *v65; // r8
  unsigned __int8 v66; // cl
  struct _KPRCB *v67; // r10
  _DWORD *v68; // r9
  int v69; // eax
  int v70; // r8d
  unsigned __int64 v71; // rbx
  _QWORD *v72; // rdx
  bool v73; // r8
  _QWORD *v74; // rax
  __int64 v75; // rdi
  __int64 v76; // rbx
  unsigned __int8 v77; // al
  unsigned __int8 v78; // di
  struct _KPRCB *v79; // r10
  _DWORD *v80; // r9
  int v81; // eax
  unsigned __int64 *v82; // [rsp+30h] [rbp-D0h]
  unsigned int v83; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v84; // [rsp+40h] [rbp-C0h]
  _QWORD *v85; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v86; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 *v87; // [rsp+58h] [rbp-A8h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-A0h]
  _QWORD *v89; // [rsp+70h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  __m128i v91[5]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v92[9]; // [rsp+E0h] [rbp-20h] BYREF
  KIRQL v93; // [rsp+180h] [rbp+80h]
  unsigned __int8 v94; // [rsp+180h] [rbp+80h]
  int v95; // [rsp+188h] [rbp+88h]
  int v96; // [rsp+190h] [rbp+90h]
  unsigned __int64 v97; // [rsp+198h] [rbp+98h]

  v97 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v91, 0, 0x48uLL);
  memset(v92, 0, 0x48uLL);
  v9 = *(unsigned __int64 **)a3;
  updated = 0;
  v85 = 0LL;
  v86 = 0LL;
  v91[0].m128i_i64[1] = (__int64)a1;
  v91[0].m128i_i64[0] = a2;
  CurrentThread = KeGetCurrentThread();
  v11 = *(_DWORD *)(a3 + 24) & 0x14;
  v87 = v9;
  if ( v11 == 4 )
  {
    v12 = (_QWORD *)*v9;
    v13 = 0LL;
    while ( v12 )
    {
      v13 = v12;
      v12 = (_QWORD *)*v12;
    }
    while ( v13 )
    {
      v14 = (_QWORD *)v13[1];
      v15 = v13;
      v16 = v13;
      if ( v14 )
      {
        do
        {
          v13 = v14;
          v14 = (_QWORD *)*v14;
        }
        while ( v14 );
      }
      else
      {
        while ( 1 )
        {
          v13 = (_QWORD *)(v13[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v13 || (_QWORD *)*v13 == v16 )
          {
            break;
          }
          v16 = v13;
        }
      }
      if ( !(unsigned int)MiAddRangeToPartitionTree(&v86, v15[3] & 0x3FFFFFFFFFFFFFFFLL, v15[4], 4) )
      {
        goto LABEL_16;
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
  {
    v17 = (_QWORD *)*v9;
    v18 = 0LL;
    while ( v17 )
    {
      v18 = v17;
      v17 = (_QWORD *)*v17;
    }
    while ( v18 )
    {
      v19 = (_QWORD *)v18[1];
      v20 = (__int64)v18;
      v21 = v18;
      if ( v19 )
      {
        do
        {
          v18 = v19;
          v19 = (_QWORD *)*v19;
        }
        while ( v19 );
      }
      else
      {
        while ( 1 )
        {
          v18 = (_QWORD *)(v18[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v18 || (_QWORD *)*v18 == v21 )
          {
            break;
          }
          v21 = v18;
        }
      }
      MiActOnPartitionNodePages(v20, 0xAu, 0, (__int16 **)v91);
    }
  }
  v22 = *(_DWORD *)(a3 + 24) & 0x20;
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    if ( (_DWORD)v22 )
    {
      updated = MiUpdatePartitionLargePfnBitMap(a1, (_QWORD **)v9);
      if ( updated < 0 )
      {
        goto LABEL_106;
      }
    }
  }
  else
  {
    if ( (_DWORD)v22 )
    {
      if ( !(unsigned int)MiInitializeHugePfnDatabase() )
      {
LABEL_16:
        updated = -1073741670;
        goto LABEL_106;
      }
      *(_DWORD *)(a3 + 24) |= 4u;
      updated = MiFreePartitionTree((__int16 *)a2, v9, *(_DWORD *)(a3 + 24), 1);
      if ( updated < 0 )
      {
        MiFreePartitionTree(a1, v9, 1, 1);
        goto LABEL_106;
      }
      a2 = 0LL;
      v9 = 0LL;
      v87 = 0LL;
    }
    if ( a1 != (__int16 *)MiSystemPartition )
    {
      if ( (*(_DWORD *)(a3 + 24) & 0x20) == 0 )
      {
        MiClearPartitionPageBitMap((__int64)a1, (_QWORD **)v9);
      }
      MiReduceCommitLimits(a1, a4, a4);
      MiReturnCommit((__int64)a1, a4);
    }
  }
  if ( (unsigned __int16 *)a2 != MiSystemPartition )
  {
    goto LABEL_71;
  }
  updated = MiFreePartitionTree((__int16 *)a2, v9, *(_DWORD *)(a3 + 24), 1);
  if ( (*(_DWORD *)(a3 + 24) & 4) != 0 )
  {
    MiFlushEntireTbDueToAttributeChange();
    ++dword_140C65BC4;
    KeInvalidateAllCaches();
    IoUpdateDumpPhysicalRanges();
  }
  if ( updated < 0 )
  {
    v23 = *(_DWORD *)(a3 + 24);
    v24 = 0LL;
    if ( (v23 & 0x20) != 0 )
    {
      for ( i = (_QWORD *)*v9; i; i = (_QWORD *)*i )
      {
        v24 = i;
      }
      v26 = (v24[3] >> 18) & 0x3FFFFFLL;
      v27 = qword_140C67EB0 + 8 * v26;
      v28 = MiLockHugePfn(v27);
      MiInsertHugeRangeInList(0LL, v26, 0);
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140C67EB8 + 4 * ((((v27 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << (((v27 - qword_140C67EB0) >> 3) & 0x1F)));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v28 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v28 + 1));
          v33 = (v32 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v32;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v28);
      goto LABEL_106;
    }
    v34 = 0LL;
    a2 = (__int64)a1;
    *((_QWORD *)&v92[0] + 1) = v91[0].m128i_i64[0];
    v92[1] = v91[1];
    v35 = v91[3];
    v92[2] = v91[2];
    v36 = v91[4].m128i_i64[0];
    *(_QWORD *)&v92[0] = _mm_srli_si128(v91[0], 8).m128i_u64[0];
    *(_DWORD *)(a3 + 24) = v23 & 0xFFFFFFFB;
    v92[3] = v35;
    *(_QWORD *)&v92[4] = v36;
    v37 = (_QWORD *)*v9;
    v97 = 0LL;
    while ( v37 )
    {
      v24 = v37;
      v37 = (_QWORD *)*v37;
    }
    if ( v24 )
    {
      do
      {
        v38 = (_QWORD *)v24[1];
        v39 = (__int64)v24;
        v40 = v24;
        if ( v38 )
        {
          do
          {
            v24 = v38;
            v38 = (_QWORD *)*v38;
          }
          while ( v38 );
        }
        else
        {
          while ( 1 )
          {
            v24 = (_QWORD *)(v24[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !v24 || (_QWORD *)*v24 == v40 )
            {
              break;
            }
            v40 = v24;
          }
        }
        v34 += RtlNumberOfSetBitsEx((_QWORD *)(v39 + 32));
        if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
        {
          MiActOnPartitionNodePages(v39, 0xAu, 0, (__int16 **)v92);
        }
      }
      while ( v24 );
      v97 = v34;
    }
LABEL_71:
    if ( !a2 )
    {
      goto LABEL_106;
    }
    v96 = *(_DWORD *)(a3 + 24) & 0x21;
    if ( !a5 )
    {
      v41 = a2 + 216;
      --CurrentThread->SpecialApcDisable;
      v42 = KeGetCurrentThread();
      v43 = 0LL;
      _disable();
      AbEntrySummary = v42->AbEntrySummary;
      if ( v42->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v22, v42)) != 0 )
      {
        _BitScanForward(&v45, AbEntrySummary);
        v83 = v45;
        v42->AbEntrySummary = AbEntrySummary & ~(1 << v45);
        v46 = KeGetCurrentPrcb();
        v47 = (signed __int32 *)v46->SchedulerAssist;
        if ( v47 )
        {
          _m_prefetchw(v47);
          v48 = *v47;
          do
          {
            v49 = v48;
            v48 = _InterlockedCompareExchange(v47, v48 & 0xFFDFFFFF, v48);
          }
          while ( v49 != v48 );
          if ( (v48 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v46);
          }
        }
        _enable();
        v43 = (__int64)(&v42[1].Process + 12 * v83);
        if ( (unsigned __int64)(v41 - qword_140C65AA8) >= 0x8000000000LL )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = MmGetSessionIdEx((__int64)v42->ApcState.Process);
        }
        *(_DWORD *)(v43 + 8) = SessionId;
        *(_QWORD *)v43 = v41 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v41, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v41, (__int64 *)v43, v41);
      }
      if ( v43 )
      {
        *(_BYTE *)(v43 + 18) = 1;
      }
    }
    v51 = (unsigned __int64 *)*v9;
    v52 = 0LL;
    while ( v51 )
    {
      v52 = v51;
      v51 = (unsigned __int64 *)*v51;
    }
    if ( !v52 )
    {
      goto LABEL_92;
    }
    while ( 1 )
    {
      v82 = v52;
      v59 = v52[3];
      v89 = v52 + 3;
      v60 = v59 & 0x3FFFFFFFFFFFFFFFLL;
      v61 = RtlNumberOfSetBitsEx(v52 + 4);
      v62 = (unsigned __int64 **)v52[1];
      v63 = v52;
      v84 = v61;
      if ( v62 )
      {
        v64 = *v62;
        v52 = (unsigned __int64 *)v52[1];
        while ( v64 )
        {
          v52 = v64;
          v64 = (unsigned __int64 *)*v64;
        }
      }
      else
      {
        while ( 1 )
        {
          v52 = (unsigned __int64 *)(v52[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v52 || (unsigned __int64 *)*v52 == v63 )
          {
            break;
          }
          v63 = v52;
        }
      }
      v93 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 224));
      RtlAvlRemoveNode(v87, v82);
      if ( v96 == 33 )
      {
        break;
      }
      if ( (*(_DWORD *)(a3 + 24) & 0x10) == 0 )
      {
        v65 = &v86;
        goto LABEL_120;
      }
      v95 = 1;
LABEL_121:
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 224));
      if ( (_DWORD)KiIrqlFlags )
      {
        v66 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v66 <= 0xFu && v93 <= 0xFu && v66 >= 2u )
        {
          v67 = KeGetCurrentPrcb();
          v68 = v67->SchedulerAssist;
          v69 = ~(unsigned __int16)(-1LL << (v93 + 1));
          v33 = (v69 & v68[5]) == 0;
          v68[5] &= v69;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v67);
          }
        }
      }
      __writecr8(v93);
      if ( (*(_DWORD *)(a3 + 24) & 0x310) == 0 && v96 != 33 )
      {
        MiIncreaseCommitLimits(a2, v84, v84, 1, 0LL);
      }
      *(_DWORD *)(a3 + 24) |= 0x40u;
      v70 = *(_DWORD *)(a3 + 24);
      if ( (v70 & 0x100) != 0 )
      {
        updated = 0;
      }
      else if ( (v70 & 0x800) == 0 )
      {
        v71 = (unsigned __int64)v82;
        updated = MiFreePartitionNodePages((__int16 *)a2, (__int64)v82, v70);
        if ( updated < 0 )
        {
          MiPartitionDeleteMemoryNode(a2, v60, v97);
          v75 = (v60 >> 18) & 0x3FFFFF;
          v76 = qword_140C67EB0 + 8LL * (unsigned int)v75;
          v94 = MiLockHugePfn(v76);
          MiInsertHugeRangeInList(0LL, v75, 0);
          _InterlockedAnd(
            (volatile signed __int32 *)(qword_140C67EB8 + 4 * ((((v76 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
            ~(1 << (((v76 - qword_140C67EB0) >> 3) & 0x1F)));
          if ( (_DWORD)KiIrqlFlags && (v77 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v77 <= 0xFu )
          {
            v78 = v94;
            if ( v94 <= 0xFu && v77 >= 2u )
            {
              v79 = KeGetCurrentPrcb();
              v80 = v79->SchedulerAssist;
              v81 = ~(unsigned __int16)(-1LL << (v94 + 1));
              v33 = (v81 & v80[5]) == 0;
              v80[5] &= v81;
              if ( v33 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v79);
              }
            }
          }
          else
          {
            v78 = v94;
          }
          __writecr8(v78);
          goto LABEL_154;
        }
        goto LABEL_134;
      }
      v71 = (unsigned __int64)v82;
LABEL_134:
      if ( !v95 )
      {
        goto LABEL_154;
      }
      v72 = v85;
      v73 = 0;
      if ( !v85 )
      {
        goto LABEL_153;
      }
      while ( (*v89 & 0x3FFFFFFFFFFFFFFFuLL) < (v72[3] & 0x3FFFFFFFFFFFFFFFuLL) )
      {
        v74 = (_QWORD *)*v72;
        if ( !*v72 )
        {
          v73 = 0;
          goto LABEL_153;
        }
LABEL_151:
        v72 = v74;
      }
      v74 = (_QWORD *)v72[1];
      if ( v74 )
      {
        goto LABEL_151;
      }
      v73 = 1;
LABEL_153:
      RtlAvlInsertNodeEx((unsigned __int64 *)&v85, (unsigned __int64)v72, v73, v71);
LABEL_154:
      if ( !v52 )
      {
LABEL_92:
        if ( v96 == 33 || (*(_DWORD *)(a3 + 24) & 0x10) == 0 )
        {
          MiMakePartitionMemoryBlock(a2);
        }
        if ( !a5 )
        {
          MiUnlockDynamicMemoryExclusive(a2, CurrentThread);
        }
        if ( (*(_DWORD *)(a3 + 24) & 0x10) == 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 16424), &LockHandle);
          MiComputeCommitThresholds((_QWORD *)a2);
          KxReleaseQueuedSpinLock(&LockHandle);
          OldIrql = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v54 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v54 <= 0xFu && LockHandle.OldIrql <= 0xFu && v54 >= 2u )
            {
              v55 = KeGetCurrentPrcb();
              v56 = v55->SchedulerAssist;
              v57 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v33 = (v57 & v56[5]) == 0;
              v56[5] &= v57;
              if ( v33 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v55);
              }
            }
          }
          __writecr8(OldIrql);
        }
        goto LABEL_106;
      }
    }
    v65 = 0LL;
LABEL_120:
    v95 = MiMergePageNodes(a2, (unsigned __int64)v82, v65);
    *(_QWORD *)(a2 + 17040) += v84;
    *(_BYTE *)(a2 + 12) = 1;
    goto LABEL_121;
  }
LABEL_106:
  MiDeletePartitionPageNodes((unsigned __int64 *)&v85);
  MiDeletePartitionPageNodes(&v86);
  return (unsigned int)updated;
}
