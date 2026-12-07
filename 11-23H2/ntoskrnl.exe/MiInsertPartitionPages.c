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
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  _QWORD *v28; // rbx
  _QWORD *i; // rax
  __int64 v30; // rbx
  __int64 v31; // rdi
  unsigned __int64 v32; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v36; // eax
  bool v37; // zf
  __int64 v38; // rsi
  __m128i v39; // xmm0
  __int64 v40; // xmm1_8
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  __int64 v43; // rdi
  _QWORD *v44; // rcx
  volatile signed __int32 *v45; // rdi
  struct _KTHREAD *v46; // rsi
  __int64 v47; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v49; // ecx
  struct _KPRCB *v50; // rcx
  signed __int32 *v51; // r8
  signed __int32 v52; // eax
  signed __int32 v53; // ett
  int SessionId; // eax
  unsigned __int64 *v55; // rax
  unsigned __int64 *v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v64; // al
  struct _KPRCB *v65; // r9
  _DWORD *v66; // r8
  int v67; // eax
  unsigned __int64 v69; // rdi
  unsigned __int64 v70; // rdi
  __int64 v71; // rax
  unsigned __int64 **v72; // rdx
  unsigned __int64 *v73; // rcx
  unsigned __int64 *v74; // rcx
  unsigned __int64 *v75; // r8
  unsigned __int8 v76; // cl
  struct _KPRCB *v77; // r10
  _DWORD *v78; // r9
  int v79; // eax
  int v80; // r8d
  unsigned __int64 v81; // rbx
  _QWORD *v82; // rdx
  bool v83; // r8
  _QWORD *v84; // rax
  __int64 v85; // rdi
  __int64 v86; // rbx
  unsigned __int8 v87; // al
  unsigned __int8 v88; // di
  struct _KPRCB *v89; // r10
  _DWORD *v90; // r9
  int v91; // eax
  unsigned __int64 *v92; // [rsp+30h] [rbp-D0h]
  unsigned int v93; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v94; // [rsp+40h] [rbp-C0h]
  _QWORD *v95; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v96; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 *v97; // [rsp+58h] [rbp-A8h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-A0h]
  _QWORD *v99; // [rsp+70h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  __m128i v101[5]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v102[9]; // [rsp+E0h] [rbp-20h] BYREF
  KIRQL v103; // [rsp+180h] [rbp+80h]
  unsigned __int8 v104; // [rsp+180h] [rbp+80h]
  int v105; // [rsp+188h] [rbp+88h]
  int v106; // [rsp+190h] [rbp+90h]
  __int64 v107; // [rsp+198h] [rbp+98h]

  v107 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v101, 0, 0x48uLL);
  memset(v102, 0, 0x48uLL);
  v9 = *(unsigned __int64 **)a3;
  updated = 0;
  v95 = 0LL;
  v96 = 0LL;
  v101[0].m128i_i64[1] = (__int64)a1;
  v101[0].m128i_i64[0] = a2;
  CurrentThread = KeGetCurrentThread();
  v11 = *(_DWORD *)(a3 + 24) & 0x14;
  v97 = v9;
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
      if ( !(unsigned int)MiAddRangeToPartitionTree(&v96, v15[3] & 0x3FFFFFFFFFFFFFFFLL, v15[4], 4) )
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
      MiActOnPartitionNodePages(v20, 0xAu, 0, (__int16 **)v101);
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
      v97 = 0LL;
    }
    if ( a1 != (__int16 *)MiSystemPartition )
    {
      if ( (*(_DWORD *)(a3 + 24) & 0x20) == 0 )
      {
        MiClearPartitionPageBitMap((__int64)a1, (_QWORD **)v9);
      }
      MiReduceCommitLimits(a1, a4, a4);
      MiReturnCommit((__int64)a1, a4, v23, v24);
    }
  }
  if ( (unsigned __int16 *)a2 != MiSystemPartition )
  {
    goto LABEL_71;
  }
  updated = MiFreePartitionTree((__int16 *)a2, v9, *(_DWORD *)(a3 + 24), 1);
  if ( (*(_DWORD *)(a3 + 24) & 4) != 0 )
  {
    MiFlushEntireTbDueToAttributeChange(v22, v25, v26);
    ++dword_140C65BC4;
    KeInvalidateAllCaches();
    IoUpdateDumpPhysicalRanges();
  }
  if ( updated < 0 )
  {
    v27 = *(_DWORD *)(a3 + 24);
    v28 = 0LL;
    if ( (v27 & 0x20) != 0 )
    {
      for ( i = (_QWORD *)*v9; i; i = (_QWORD *)*i )
      {
        v28 = i;
      }
      v30 = (v28[3] >> 18) & 0x3FFFFFLL;
      v31 = qword_140C67EB0 + 8 * v30;
      v32 = MiLockHugePfn(v31);
      MiInsertHugeRangeInList(0LL, v30, 0);
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140C67EB8 + 4 * ((((v31 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << (((v31 - qword_140C67EB0) >> 3) & 0x1F)));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v32 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v36 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v32 + 1));
          v37 = (v36 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v36;
          if ( v37 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v32);
      goto LABEL_106;
    }
    v38 = 0LL;
    a2 = (__int64)a1;
    *((_QWORD *)&v102[0] + 1) = v101[0].m128i_i64[0];
    v102[1] = v101[1];
    v39 = v101[3];
    v102[2] = v101[2];
    v40 = v101[4].m128i_i64[0];
    *(_QWORD *)&v102[0] = _mm_srli_si128(v101[0], 8).m128i_u64[0];
    *(_DWORD *)(a3 + 24) = v27 & 0xFFFFFFFB;
    v102[3] = v39;
    *(_QWORD *)&v102[4] = v40;
    v41 = (_QWORD *)*v9;
    v107 = 0LL;
    while ( v41 )
    {
      v28 = v41;
      v41 = (_QWORD *)*v41;
    }
    if ( v28 )
    {
      do
      {
        v42 = (_QWORD *)v28[1];
        v43 = (__int64)v28;
        v44 = v28;
        if ( v42 )
        {
          do
          {
            v28 = v42;
            v42 = (_QWORD *)*v42;
          }
          while ( v42 );
        }
        else
        {
          while ( 1 )
          {
            v28 = (_QWORD *)(v28[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !v28 || (_QWORD *)*v28 == v44 )
            {
              break;
            }
            v44 = v28;
          }
        }
        v38 += RtlNumberOfSetBitsEx((_QWORD *)(v43 + 32));
        if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
        {
          MiActOnPartitionNodePages(v43, 0xAu, 0, (__int16 **)v102);
        }
      }
      while ( v28 );
      v107 = v38;
    }
LABEL_71:
    if ( !a2 )
    {
      goto LABEL_106;
    }
    v106 = *(_DWORD *)(a3 + 24) & 0x21;
    if ( !a5 )
    {
      v45 = (volatile signed __int32 *)(a2 + 216);
      --CurrentThread->SpecialApcDisable;
      v46 = KeGetCurrentThread();
      v47 = 0LL;
      _disable();
      AbEntrySummary = v46->AbEntrySummary;
      if ( v46->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v22, (__int64)v46)) != 0 )
      {
        _BitScanForward(&v49, AbEntrySummary);
        v93 = v49;
        v46->AbEntrySummary = AbEntrySummary & ~(1 << v49);
        v50 = KeGetCurrentPrcb();
        v51 = (signed __int32 *)v50->SchedulerAssist;
        if ( v51 )
        {
          _m_prefetchw(v51);
          v52 = *v51;
          do
          {
            v53 = v52;
            v52 = _InterlockedCompareExchange(v51, v52 & 0xFFDFFFFF, v52);
          }
          while ( v53 != v52 );
          if ( (v52 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v50);
          }
        }
        _enable();
        v47 = (__int64)(&v46[1].Process + 12 * v93);
        if ( (unsigned __int64)v45 - qword_140C65AA8 >= 0x8000000000LL )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = MmGetSessionIdEx((__int64)v46->ApcState.Process);
        }
        *(_DWORD *)(v47 + 8) = SessionId;
        *(_QWORD *)v47 = (unsigned __int64)v45 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _interlockedbittestandset64(v45, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v45, v47, v45);
      }
      if ( v47 )
      {
        *(_BYTE *)(v47 + 18) = 1;
      }
    }
    v55 = (unsigned __int64 *)*v9;
    v56 = 0LL;
    while ( v55 )
    {
      v56 = v55;
      v55 = (unsigned __int64 *)*v55;
    }
    if ( !v56 )
    {
      goto LABEL_92;
    }
    while ( 1 )
    {
      v92 = v56;
      v69 = v56[3];
      v99 = v56 + 3;
      v70 = v69 & 0x3FFFFFFFFFFFFFFFLL;
      v71 = RtlNumberOfSetBitsEx(v56 + 4);
      v72 = (unsigned __int64 **)v56[1];
      v73 = v56;
      v94 = v71;
      if ( v72 )
      {
        v74 = *v72;
        v56 = (unsigned __int64 *)v56[1];
        while ( v74 )
        {
          v56 = v74;
          v74 = (unsigned __int64 *)*v74;
        }
      }
      else
      {
        while ( 1 )
        {
          v56 = (unsigned __int64 *)(v56[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v56 || (unsigned __int64 *)*v56 == v73 )
          {
            break;
          }
          v73 = v56;
        }
      }
      v103 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 224));
      RtlAvlRemoveNode(v97, v92);
      if ( v106 == 33 )
      {
        break;
      }
      if ( (*(_DWORD *)(a3 + 24) & 0x10) == 0 )
      {
        v75 = &v96;
        goto LABEL_120;
      }
      v105 = 1;
LABEL_121:
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 224));
      if ( (_DWORD)KiIrqlFlags )
      {
        v76 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v76 <= 0xFu && v103 <= 0xFu && v76 >= 2u )
        {
          v77 = KeGetCurrentPrcb();
          v78 = v77->SchedulerAssist;
          v79 = ~(unsigned __int16)(-1LL << (v103 + 1));
          v37 = (v79 & v78[5]) == 0;
          v78[5] &= v79;
          if ( v37 )
          {
            KiRemoveSystemWorkPriorityKick(v77);
          }
        }
      }
      __writecr8(v103);
      if ( (*(_DWORD *)(a3 + 24) & 0x310) == 0 && v106 != 33 )
      {
        MiIncreaseCommitLimits(a2, v94, v94, 1, 0LL);
      }
      *(_DWORD *)(a3 + 24) |= 0x40u;
      v80 = *(_DWORD *)(a3 + 24);
      if ( (v80 & 0x100) != 0 )
      {
        updated = 0;
      }
      else if ( (v80 & 0x800) == 0 )
      {
        v81 = (unsigned __int64)v92;
        updated = MiFreePartitionNodePages((__int16 *)a2, (__int64)v92, v80);
        if ( updated < 0 )
        {
          MiPartitionDeleteMemoryNode(a2, v70, v107);
          v85 = (v70 >> 18) & 0x3FFFFF;
          v86 = qword_140C67EB0 + 8LL * (unsigned int)v85;
          v104 = MiLockHugePfn(v86);
          MiInsertHugeRangeInList(0LL, v85, 0);
          _InterlockedAnd(
            (volatile signed __int32 *)(qword_140C67EB8 + 4 * ((((v86 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
            ~(1 << (((v86 - qword_140C67EB0) >> 3) & 0x1F)));
          if ( (_DWORD)KiIrqlFlags && (v87 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v87 <= 0xFu )
          {
            v88 = v104;
            if ( v104 <= 0xFu && v87 >= 2u )
            {
              v89 = KeGetCurrentPrcb();
              v90 = v89->SchedulerAssist;
              v91 = ~(unsigned __int16)(-1LL << (v104 + 1));
              v37 = (v91 & v90[5]) == 0;
              v90[5] &= v91;
              if ( v37 )
              {
                KiRemoveSystemWorkPriorityKick(v89);
              }
            }
          }
          else
          {
            v88 = v104;
          }
          __writecr8(v88);
          goto LABEL_154;
        }
        goto LABEL_134;
      }
      v81 = (unsigned __int64)v92;
LABEL_134:
      if ( !v105 )
      {
        goto LABEL_154;
      }
      v82 = v95;
      v83 = 0;
      if ( !v95 )
      {
        goto LABEL_153;
      }
      while ( (*v99 & 0x3FFFFFFFFFFFFFFFuLL) < (v82[3] & 0x3FFFFFFFFFFFFFFFuLL) )
      {
        v84 = (_QWORD *)*v82;
        if ( !*v82 )
        {
          v83 = 0;
          goto LABEL_153;
        }
LABEL_151:
        v82 = v84;
      }
      v84 = (_QWORD *)v82[1];
      if ( v84 )
      {
        goto LABEL_151;
      }
      v83 = 1;
LABEL_153:
      RtlAvlInsertNodeEx((unsigned __int64 *)&v95, (unsigned __int64)v82, v83, v81);
LABEL_154:
      if ( !v56 )
      {
LABEL_92:
        if ( v106 == 33 || (*(_DWORD *)(a3 + 24) & 0x10) == 0 )
        {
          MiMakePartitionMemoryBlock(a2);
        }
        if ( !a5 )
        {
          MiUnlockDynamicMemoryExclusive(a2, (__int64)CurrentThread);
        }
        if ( (*(_DWORD *)(a3 + 24) & 0x10) == 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 16424), &LockHandle);
          MiComputeCommitThresholds((_QWORD *)a2, v57, v58, v59);
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v60, v61, v62);
          OldIrql = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v64 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v64 <= 0xFu && LockHandle.OldIrql <= 0xFu && v64 >= 2u )
            {
              v65 = KeGetCurrentPrcb();
              v66 = v65->SchedulerAssist;
              v67 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v37 = (v67 & v66[5]) == 0;
              v66[5] &= v67;
              if ( v37 )
              {
                KiRemoveSystemWorkPriorityKick(v65);
              }
            }
          }
          __writecr8(OldIrql);
        }
        goto LABEL_106;
      }
    }
    v75 = 0LL;
LABEL_120:
    v105 = MiMergePageNodes(a2, (unsigned __int64)v92, v75);
    *(_QWORD *)(a2 + 17040) += v94;
    *(_BYTE *)(a2 + 12) = 1;
    goto LABEL_121;
  }
LABEL_106:
  MiDeletePartitionPageNodes((unsigned __int64 *)&v95);
  MiDeletePartitionPageNodes(&v96);
  return (unsigned int)updated;
}
