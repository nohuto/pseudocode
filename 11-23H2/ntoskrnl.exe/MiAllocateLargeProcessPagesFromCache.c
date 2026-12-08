/*
 * XREFs of MiAllocateLargeProcessPagesFromCache
 * Callers:
 *     MiCreateLargePfnList
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAppendTailList
 *     MiComputePreferredNode
 *     MiCreateLargePfnList
 *     MiCreateProcessLargePageCacheAnchor
 *     MiFreeLargeZeroPages
 *     MiGetVadCacheAttribute
 *     MiInitializeLargePfnList
 *     MiPopLargePfnList
 *     MiSetOriginalPtePfnFromFreeList
 *     MiZeroLargePage
 */

__int64 __fastcall MiAllocateLargeProcessPagesFromCache(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        char a5,
        _QWORD *a6)
{
  _QWORD *v6; // rsi
  __int64 v10; // r8
  int VadCacheAttribute; // ebp
  unsigned __int64 i; // r12
  unsigned int v13; // ecx
  _KPROCESS *Process; // rdx
  __int64 v15; // r9
  _QWORD *ProcessLargePageCacheAnchor; // r8
  __int64 v17; // rdi
  unsigned int v18; // eax
  unsigned __int64 v19; // r14
  __int64 v20; // rdx
  _QWORD *v21; // r13
  LONG *v22; // rdi
  int v23; // esi
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD **v26; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v30; // eax
  bool v31; // zf
  unsigned int v32; // esi
  _QWORD *v33; // rdi
  _QWORD *v34; // rcx
  unsigned __int64 v35; // rbx
  __int64 v36; // rdx
  struct _KPRCB *v38; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v40; // eax
  unsigned __int64 v41; // rdi
  _QWORD *v42; // rbx
  _QWORD *v43; // rcx
  _QWORD *v44; // rax
  unsigned __int64 v45; // rbx
  _SLIST_ENTRY *v46; // r8
  unsigned int j; // r9d
  _SLIST_ENTRY *v48; // rcx
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r10
  _DWORD *v51; // r9
  int v52; // eax
  int v53; // [rsp+20h] [rbp-108h]
  int v54; // [rsp+50h] [rbp-D8h]
  __int64 v55; // [rsp+60h] [rbp-C8h]
  __int64 v56; // [rsp+68h] [rbp-C0h]
  _QWORD v57[12]; // [rsp+80h] [rbp-A8h] BYREF

  v6 = a6;
  memset(v57, 0, sizeof(v57));
  if ( !*(_QWORD *)a1 )
  {
    v13 = *(_DWORD *)(a1 + 20);
    if ( v13 >> 3 == 3 )
    {
      if ( (v13 & 7) != 0 )
      {
        VadCacheAttribute = 2;
LABEL_9:
        i = *(_DWORD *)(a1 + 16) != 0;
        goto LABEL_10;
      }
    }
    else if ( v13 >> 3 == 1 )
    {
      VadCacheAttribute = 0;
      goto LABEL_9;
    }
    VadCacheAttribute = 1;
    goto LABEL_9;
  }
  VadCacheAttribute = MiGetVadCacheAttribute(*(_QWORD *)a1);
  LODWORD(i) = (*(_DWORD *)(v10 + 48) & 0x1A00000) == 27262976;
LABEL_10:
  v54 = i;
  Process = KeGetCurrentThread()->ApcState.Process;
  v15 = Process[1].ActiveProcessors.StaticBitmap[28] + 48;
  v55 = v15;
  ProcessLargePageCacheAnchor = *(_QWORD **)(Process[1].ActiveProcessors.StaticBitmap[28] + 328);
  v17 = *(_QWORD *)(qword_140C67488 + 8LL * Process[1].IdealProcessor[25]);
  v56 = v17;
  if ( !ProcessLargePageCacheAnchor )
  {
    ProcessLargePageCacheAnchor = MiCreateProcessLargePageCacheAnchor(v17);
    if ( !ProcessLargePageCacheAnchor )
    {
      return 3221225626LL;
    }
    v15 = v55;
  }
  if ( a4 )
  {
    v18 = a4 - 1;
    if ( a4 - 1 >= (unsigned int)(unsigned __int16)KeNumberNodes )
    {
      return 3221225485LL;
    }
  }
  else
  {
    v18 = MiComputePreferredNode(*(_QWORD *)a1);
  }
  *((_DWORD *)ProcessLargePageCacheAnchor + 6) = *(_DWORD *)(v17 + 16104);
  v19 = a3 >> 4;
  v20 = v18 + (__int64)(VadCacheAttribute * (unsigned __int16)KeNumberNodes);
  v21 = &ProcessLargePageCacheAnchor[2 * v20 + 4 + v20];
  if ( v21[2] )
  {
    v22 = (LONG *)(v15 + 288);
    v23 = 0;
    for ( i = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v15 + 288)); v19; --v19 )
    {
      v24 = (_QWORD *)*v21;
      if ( (_QWORD *)*v21 == v21 )
      {
        break;
      }
      v25 = *v24;
      if ( (_QWORD *)v24[1] != v21 )
      {
        goto LABEL_63;
      }
      if ( *(_QWORD **)(v25 + 8) != v24 )
      {
        goto LABEL_63;
      }
      *v21 = v25;
      *(_QWORD *)(v25 + 8) = v21;
      --v21[2];
      v26 = (_QWORD **)a6[7];
      if ( *v26 != a6 + 6 )
      {
        goto LABEL_63;
      }
      *v24 = a6 + 6;
      v24[1] = v26;
      *v26 = v24;
      a6[7] = v24;
      ++a6[8];
      if ( (v24[2] & 0x3E0LL) != 0 )
      {
        ++v23;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v22);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)i <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v30 = ~(unsigned __int16)(-1LL << ((unsigned __int8)i + 1));
        v31 = (v30 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v30;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(i);
    LODWORD(i) = v54;
    if ( !v54 )
    {
      if ( v23 )
      {
        v32 = 0;
        v33 = (_QWORD *)a6[6];
        if ( a6[8] )
        {
          v34 = a6;
          do
          {
            if ( (v33[2] & 0x3E0LL) != 0 )
            {
              MiZeroLargePage((__int64)v34, (__int64)v33, 2u, VadCacheAttribute);
              v33[2] &= 0xFFFFFFFFFFFFFC1FuLL;
              v34 = a6;
            }
            v33 = (_QWORD *)*v33;
            ++v32;
          }
          while ( (unsigned __int64)v32 < v34[8] );
        }
      }
    }
    if ( !v19 )
    {
      return 0LL;
    }
    v6 = a6;
    v17 = v56;
  }
  MiInitializeLargePfnList(v57);
  v53 = a4;
  v35 = 512LL;
  if ( (int)MiCreateLargePfnList(a1, v36, 0x200uLL, 512LL, v53, a5, 0LL, 16, v57) < 0 )
  {
    return 3221225626LL;
  }
  if ( (unsigned __int16 *)v17 != MiSystemPartition )
  {
    goto LABEL_54;
  }
  v38 = KeGetCurrentPrcb();
  CachedResidentAvailable = (int)v38->CachedResidentAvailable;
  if ( (_DWORD)CachedResidentAvailable == -1 )
  {
    goto LABEL_54;
  }
  if ( (unsigned __int64)(CachedResidentAvailable + 512) <= 0x100 )
  {
    do
    {
      v40 = _InterlockedCompareExchange(
              (volatile signed __int32 *)&v38->CachedResidentAvailable,
              CachedResidentAvailable + 512,
              CachedResidentAvailable);
      v31 = (_DWORD)CachedResidentAvailable == v40;
      LODWORD(CachedResidentAvailable) = v40;
      if ( v31 )
      {
        goto LABEL_55;
      }
    }
    while ( v40 != -1 && (unsigned __int64)(v40 + 512LL) <= 0x100 );
  }
  if ( (int)CachedResidentAvailable > 192
    && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                            (volatile signed __int32 *)&v38->CachedResidentAvailable,
                                            192,
                                            CachedResidentAvailable) )
  {
    v35 = (int)CachedResidentAvailable - 192 + 512LL;
  }
  if ( v35 )
  {
LABEL_54:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 17280), v35);
  }
LABEL_55:
  v41 = 32 - v19;
  if ( v19 )
  {
    v42 = v6 + 6;
    while ( 1 )
    {
      v43 = (_QWORD *)(48 * MiPopLargePfnList((__int64)v57, 2u) - 0x220000000000LL);
      v44 = (_QWORD *)v6[7];
      if ( (_QWORD *)*v44 != v42 )
      {
        break;
      }
      *v43 = v42;
      v43[1] = v44;
      *v44 = v43;
      v6[7] = v43;
      ++v6[8];
      if ( !--v19 )
      {
        goto LABEL_59;
      }
    }
LABEL_63:
    __fastfail(3u);
  }
LABEL_59:
  v45 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v55 + 288));
  if ( !v21[2] )
  {
    v46 = (_SLIST_ENTRY *)v57[6];
    for ( j = 0; (unsigned __int64)j < v57[8]; ++j )
    {
      v48 = v46 + 1;
      if ( (_DWORD)i )
      {
        MiSetOriginalPtePfnFromFreeList(v48);
      }
      else
      {
        v48->Next = (_SLIST_ENTRY *)((unsigned __int64)v48->Next & 0xFFFFFFFFFFFFFC1FuLL);
      }
      v46 = v46->Next;
    }
    MiAppendTailList(v21, &v57[6]);
    v41 = 0LL;
    v21[2] = v57[8];
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v55 + 288));
  if ( (_DWORD)KiIrqlFlags )
  {
    v49 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && (unsigned __int8)v45 <= 0xFu && v49 >= 2u )
    {
      v50 = KeGetCurrentPrcb();
      v51 = v50->SchedulerAssist;
      v52 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v45 + 1));
      v31 = (v52 & v51[5]) == 0;
      v51[5] &= v52;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v50);
      }
    }
  }
  __writecr8(v45);
  if ( v41 )
  {
    MiFreeLargeZeroPages(v56, (__int64)v57, i);
  }
  return 0LL;
}
