/*
 * XREFs of MmMarkPhysicalMemoryAsBad
 * Callers:
 *     MiScrubLargePage
 *     WheapAttemptPhysicalPageOffline
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeGenericCallDpcEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAcquireNonPagedResources
 *     MiAllocatePool
 *     MiCheckSlabPfnBitmap
 *     MiFindContiguousPagesEx
 *     MiFreeContiguousPages
 *     MiInsertPageInList
 *     MiIsPageInHugePfn
 *     MiIsPageOnBadList
 *     MiLockPageInline
 *     MiMarkFileOnlyPfnBad
 *     MiMarkHugePfnBad
 *     MiReferencePagePartition
 *     MiReturnCommit
 *     MiReturnResavailToPrcb
 *     MiSetPfnPteFrame
 *     MiSetPfnRemovalRequested
 *     MmGetSessionIdEx
 *     PsDereferencePartition
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall MmMarkPhysicalMemoryAsBad(int *a1, _DWORD *a2)
{
  int v2; // esi
  int v3; // eax
  unsigned __int64 v5; // r14
  struct _KTHREAD *CurrentThread; // r15
  __int64 v7; // rbx
  int v8; // esi
  struct _KTHREAD *v9; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v11; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  int SessionId; // eax
  __int64 v17; // r13
  int v18; // eax
  signed __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r10
  bool v22; // zf
  int v23; // eax
  __int64 v24; // rcx
  int v25; // esi
  struct _KTHREAD *v26; // rdi
  __int64 v27; // rbx
  unsigned int v28; // eax
  unsigned int v29; // ecx
  struct _KPRCB *v30; // rcx
  signed __int32 *v31; // r8
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  int v34; // eax
  int v35; // eax
  unsigned __int64 v36; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v38; // r10
  _DWORD *v39; // r9
  int v40; // eax
  _SLIST_HEADER *v41; // r12
  unsigned __int8 v42; // cl
  struct _KPRCB *v43; // r10
  _DWORD *v44; // r9
  int v45; // eax
  unsigned __int8 v46; // cl
  struct _KPRCB *v47; // r10
  _DWORD *v48; // r9
  int v49; // eax
  PVOID Pool; // rbx
  unsigned __int64 v51; // rdi
  unsigned __int8 v52; // al
  struct _KPRCB *v53; // r10
  _DWORD *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // r8
  struct _KPRCB *v57; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v59; // eax
  char v60; // al
  unsigned __int8 v61; // al
  struct _KPRCB *v62; // r10
  _DWORD *v63; // r9
  int v64; // eax
  unsigned __int64 v65; // r8
  struct _KPRCB *v66; // r9
  __int64 v67; // rdx
  signed __int32 v68; // eax
  unsigned __int64 v69; // r15
  unsigned __int8 v70; // al
  struct _KPRCB *v71; // r10
  _DWORD *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r8
  struct _KPRCB *v75; // r9
  __int64 v76; // rdx
  signed __int32 v77; // eax
  BOOL v78; // ebx
  unsigned __int8 v79; // cl
  struct _KPRCB *v80; // r10
  _DWORD *v81; // r9
  int v82; // eax
  __int64 v83; // rbx
  __int64 v84; // rcx
  int ContiguousPages; // esi
  struct _KTHREAD *v86; // rdi
  unsigned int v87; // eax
  unsigned int v88; // ecx
  struct _KPRCB *v89; // rcx
  signed __int32 *v90; // r8
  signed __int32 v91; // eax
  signed __int32 v92; // ett
  int v93; // eax
  unsigned __int64 v94; // rbx
  ULONG_PTR v95; // rcx
  char v96; // cl
  unsigned __int8 v97; // al
  struct _KPRCB *v98; // r10
  _DWORD *v99; // r9
  int v100; // eax
  unsigned __int8 v101; // al
  struct _KPRCB *v102; // r10
  _DWORD *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // rax
  unsigned int v106; // ebx
  unsigned int v107; // edi
  int v108; // [rsp+70h] [rbp-90h]
  int v109; // [rsp+74h] [rbp-8Ch]
  unsigned int v110; // [rsp+78h] [rbp-88h]
  unsigned int v111; // [rsp+7Ch] [rbp-84h]
  unsigned int v112; // [rsp+80h] [rbp-80h]
  int v113; // [rsp+84h] [rbp-7Ch]
  unsigned __int64 v114; // [rsp+98h] [rbp-68h]
  struct _KTHREAD *v115; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v116; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v117; // [rsp+C8h] [rbp-38h]
  _QWORD *v118; // [rsp+D0h] [rbp-30h]
  _QWORD v119[12]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = *a1;
  v3 = *a1;
  v118 = a2;
  v116 = 0LL;
  if ( (v3 & 0xFFFu) > 1 )
  {
    return 3221225711LL;
  }
  if ( (*a2 & 0xFFF) != 0 )
  {
    return 3221225712LL;
  }
  if ( (MiFlags & 0x10000000) == 0 )
  {
    return 3221225474LL;
  }
  v5 = *(_QWORD *)a1 >> 12;
  v117 = *(_QWORD *)a2 >> 12;
  v114 = v5 + v117;
  if ( v5 >= v5 + v117 )
  {
    return 3221225711LL;
  }
  CurrentThread = KeGetCurrentThread();
  v108 = 0;
  v7 = 0LL;
  v8 = (((v2 & 1) == 0) << 28) + 739246080;
  --CurrentThread->SpecialApcDisable;
  v9 = KeGetCurrentThread();
  v109 = v8;
  v113 = 0;
  v115 = CurrentThread;
  _disable();
  AbEntrySummary = v9->AbEntrySummary;
  if ( v9->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)a1, (__int64)v9)) != 0 )
  {
    _BitScanForward(&v11, AbEntrySummary);
    v110 = v11;
    v9->AbEntrySummary = AbEntrySummary & ~(1 << v11);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v14 = *SchedulerAssist;
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(SchedulerAssist, v14 & 0xFFDFFFFF, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v7 = (__int64)(&v9[1].Process + 12 * v110);
    if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)v9->ApcState.Process);
    }
    *(_DWORD *)(v7 + 8) = SessionId;
    *(_QWORD *)v7 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C6B5D8, 0, (__int64 *)v7, (__int64)&qword_140C6B5D8);
  }
  if ( v7 )
  {
    *(_BYTE *)(v7 + 18) = 1;
  }
  v17 = 48 * v5 - 0x220000000000LL;
  while ( 1 )
  {
    LOBYTE(v18) = MiIsPageInHugePfn(v5);
    if ( v18 )
    {
      if ( v19 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, v19) )
      {
        ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
      v22 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v22
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      v23 = MiMarkHugePfnBad(v5, v8);
      --CurrentThread->SpecialApcDisable;
      v25 = v23;
      v108 = v23;
      v26 = KeGetCurrentThread();
      v27 = 0LL;
      _disable();
      v28 = v26->AbEntrySummary;
      if ( v26->AbEntrySummary || (v28 = KiAbTryReclaimOrphanedEntries(v24, (__int64)v26)) != 0 )
      {
        _BitScanForward(&v29, v28);
        v111 = v29;
        v26->AbEntrySummary = v28 & ~(1 << v29);
        v30 = KeGetCurrentPrcb();
        v31 = (signed __int32 *)v30->SchedulerAssist;
        if ( v31 )
        {
          _m_prefetchw(v31);
          v32 = *v31;
          do
          {
            v33 = v32;
            v32 = _InterlockedCompareExchange(v31, v32 & 0xFFDFFFFF, v32);
          }
          while ( v33 != v32 );
          if ( (v32 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v30);
          }
        }
        _enable();
        v27 = (__int64)(&v26[1].Process + 12 * v111);
        if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
        {
          v34 = -1;
        }
        else
        {
          v34 = MmGetSessionIdEx((__int64)v26->ApcState.Process);
        }
        *(_DWORD *)(v27 + 8) = v34;
        *(_QWORD *)v27 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C6B5D8, 0, (__int64 *)v27, (__int64)&qword_140C6B5D8);
      }
      if ( v27 )
      {
        *(_BYTE *)(v27 + 18) = 1;
      }
      v22 = v25 == -1073740748;
      v8 = v109;
      if ( v22 )
      {
        --v5;
        v17 -= 48LL;
      }
      goto LABEL_124;
    }
    if ( v5 > qword_140C65C60 || (v21 & *(_QWORD *)(48 * v5 - 0x21FFFFFFFFD8LL)) == 0 )
    {
      v108 = -1073741584;
      goto LABEL_124;
    }
    if ( (v20 & *(_QWORD *)(v17 + 40)) != 0 )
    {
      v35 = MiMarkFileOnlyPfnBad(v17, v8);
      v8 = v109;
      v108 = v35;
      if ( v35 == -1073740748 )
      {
        --v5;
        v17 -= 48LL;
      }
      goto LABEL_124;
    }
    v36 = (unsigned __int8)MiLockPageInline(v17);
    if ( (*(_QWORD *)(v17 + 40) & 0x20000000000000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v36 <= 0xFu
          && CurrentIrql >= 2u )
        {
          v38 = KeGetCurrentPrcb();
          v39 = v38->SchedulerAssist;
          v40 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v36 + 1));
          v22 = (v40 & v39[5]) == 0;
          v39[5] &= v40;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v38);
          }
        }
      }
      __writecr8(v36);
      --v5;
      v17 -= 48LL;
      goto LABEL_124;
    }
    v41 = (_SLIST_HEADER *)MiReferencePagePartition(v17, 1);
    _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !v41 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v42 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && (unsigned __int8)v36 <= 0xFu && v42 >= 2u )
        {
          v43 = KeGetCurrentPrcb();
          v44 = v43->SchedulerAssist;
          v45 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v36 + 1));
          v22 = (v45 & v44[5]) == 0;
          v44[5] &= v45;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v43);
          }
        }
      }
      __writecr8(v36);
      v108 = -1073741558;
      goto LABEL_124;
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v46 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu && (unsigned __int8)v36 <= 0xFu && v46 >= 2u )
      {
        v47 = KeGetCurrentPrcb();
        v48 = v47->SchedulerAssist;
        v49 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v36 + 1));
        v22 = (v49 & v48[5]) == 0;
        v48[5] &= v49;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v47);
        }
      }
    }
    __writecr8(v36);
    if ( (int)MiAcquireNonPagedResources(v41, 2uLL, 0LL, 0) < 0 )
    {
      v106 = -1073741670;
      v107 = -1073741670;
      PsDereferencePartition(v41[12].Region);
      goto LABEL_214;
    }
    Pool = MiAllocatePool(64LL, 0x20uLL, 0x6C42694Du);
    v51 = (unsigned __int8)MiLockPageInline(v17);
    if ( *(_SLIST_HEADER **)(qword_140C67488 + 8 * ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL)) != v41 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v52 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu && (unsigned __int8)v51 <= 0xFu && v52 >= 2u )
        {
          v53 = KeGetCurrentPrcb();
          v54 = v53->SchedulerAssist;
          v55 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v51 + 1));
          v22 = (v55 & v54[5]) == 0;
          v54[5] &= v55;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v53);
          }
        }
      }
      __writecr8(v51);
      MiReturnCommit((__int64)v41, 2uLL);
      v56 = 2LL;
      if ( v41 != (_SLIST_HEADER *)MiSystemPartition )
      {
        goto LABEL_95;
      }
      v57 = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)v57->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable == -1 )
      {
        goto LABEL_95;
      }
      if ( (unsigned __int64)(CachedResidentAvailable + 2) <= 0x100 )
      {
        do
        {
          v59 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&v57->CachedResidentAvailable,
                  CachedResidentAvailable + 2,
                  CachedResidentAvailable);
          v22 = (_DWORD)CachedResidentAvailable == v59;
          LODWORD(CachedResidentAvailable) = v59;
          if ( v22 )
          {
            goto LABEL_96;
          }
        }
        while ( v59 != -1 && (unsigned __int64)(v59 + 2LL) <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&v57->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v56 = (int)CachedResidentAvailable - 192 + 2LL;
      }
      if ( v56 )
      {
LABEL_95:
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v41[1080], v56);
      }
LABEL_96:
      PsDereferencePartition(v41[12].Region);
      if ( Pool )
      {
        ExFreePoolWithTag(Pool, 0);
      }
      --v5;
      v17 -= 48LL;
      goto LABEL_124;
    }
    if ( (v8 & 0x10000000) != 0 )
    {
      v60 = *(_BYTE *)(v17 + 35);
      if ( v60 >= 0 )
      {
        *(_BYTE *)(v17 + 35) = v60 | 0x80;
      }
    }
    if ( (*(_BYTE *)(v17 + 35) & 0x40) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v61 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v61 <= 0xFu && (unsigned __int8)v51 <= 0xFu && v61 >= 2u )
        {
          v62 = KeGetCurrentPrcb();
          v63 = v62->SchedulerAssist;
          v64 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v51 + 1));
          v22 = (v64 & v63[5]) == 0;
          v63[5] &= v64;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v62);
          }
        }
      }
      __writecr8(v51);
      MiReturnCommit((__int64)v41, 2uLL);
      v65 = 2LL;
      if ( v41 != (_SLIST_HEADER *)MiSystemPartition )
      {
        goto LABEL_120;
      }
      v66 = KeGetCurrentPrcb();
      v67 = (int)v66->CachedResidentAvailable;
      if ( (_DWORD)v67 == -1 )
      {
        goto LABEL_120;
      }
      if ( (unsigned __int64)(v67 + 2) <= 0x100 )
      {
        do
        {
          v68 = _InterlockedCompareExchange((volatile signed __int32 *)&v66->CachedResidentAvailable, v67 + 2, v67);
          v22 = (_DWORD)v67 == v68;
          LODWORD(v67) = v68;
          if ( v22 )
          {
            goto LABEL_121;
          }
        }
        while ( v68 != -1 && (unsigned __int64)(v68 + 2LL) <= 0x100 );
      }
      if ( (int)v67 > 192
        && (_DWORD)v67 == _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v66->CachedResidentAvailable,
                            192,
                            v67) )
      {
        v65 = (int)v67 - 192 + 2LL;
      }
      if ( v65 )
      {
LABEL_120:
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v41[1080], v65);
      }
LABEL_121:
      PsDereferencePartition(v41[12].Region);
      if ( Pool )
      {
        ExFreePoolWithTag(Pool, 0);
      }
      v108 = 259;
      goto LABEL_124;
    }
    if ( (*(_BYTE *)(v17 + 34) & 7) == 5
      && (_bittest64((const signed __int64 *)(v17 + 40), 0x35u) || MiIsPageOnBadList(v17)) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v70 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v70 <= 0xFu && (unsigned __int8)v51 <= 0xFu && v70 >= 2u )
        {
          v71 = KeGetCurrentPrcb();
          v72 = v71->SchedulerAssist;
          v73 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v51 + 1));
          v22 = (v73 & v72[5]) == 0;
          v72[5] &= v73;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v71);
          }
        }
      }
      __writecr8(v51);
      MiReturnCommit((__int64)v41, 2uLL);
      v74 = 2LL;
      if ( v41 != (_SLIST_HEADER *)MiSystemPartition )
      {
        goto LABEL_146;
      }
      v75 = KeGetCurrentPrcb();
      v76 = (int)v75->CachedResidentAvailable;
      if ( (_DWORD)v76 == -1 )
      {
        goto LABEL_146;
      }
      if ( (unsigned __int64)(v76 + 2) <= 0x100 )
      {
        do
        {
          v77 = _InterlockedCompareExchange((volatile signed __int32 *)&v75->CachedResidentAvailable, v76 + 2, v76);
          v22 = (_DWORD)v76 == v77;
          LODWORD(v76) = v77;
          if ( v22 )
          {
            goto LABEL_147;
          }
        }
        while ( v77 != -1 && (unsigned __int64)(v77 + 2LL) <= 0x100 );
      }
      if ( (int)v76 > 192
        && (_DWORD)v76 == _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v75->CachedResidentAvailable,
                            192,
                            v76) )
      {
        v74 = (int)v76 - 192 + 2LL;
      }
      if ( v74 )
      {
LABEL_146:
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v41[1080], v74);
      }
LABEL_147:
      PsDereferencePartition(v41[12].Region);
      if ( Pool )
      {
        ExFreePoolWithTag(Pool, 0);
      }
      goto LABEL_124;
    }
    MiSetPfnRemovalRequested(v17, 1, 0, (unsigned __int64)Pool);
    v78 = 0;
    if ( (unsigned int)MiCheckSlabPfnBitmap(v17, 1LL, 0) )
    {
      v78 = MiCheckSlabPfnBitmap(v17, 1LL, 1) == 0;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v79 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v79 <= 0xFu && (unsigned __int8)v51 <= 0xFu && v79 >= 2u )
      {
        v80 = KeGetCurrentPrcb();
        v81 = v80->SchedulerAssist;
        v82 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v51 + 1));
        v22 = (v82 & v81[5]) == 0;
        v81[5] &= v82;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v80);
        }
      }
    }
    __writecr8(v51);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
    v22 = v115->SpecialApcDisable++ == -1;
    if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v115->ApcState.ApcListHead[0].Flink != &v115->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( v78 )
    {
      memset(v119, 0, 0x58uLL);
      v119[0] = v41;
      v119[10] = v5;
      KeGenericCallDpcEx((__int64)MiDemoteSlabEntriesDpc, (__int64)v119);
    }
    v83 = 0LL;
    ContiguousPages = MiFindContiguousPagesEx(v41, v5, v5, 0LL, 0, 1uLL, 1, 0x80000000, 0x80000000, v8, 0, 0LL, &v116);
    v108 = 0;
    --v115->SpecialApcDisable;
    v86 = KeGetCurrentThread();
    _disable();
    v87 = v86->AbEntrySummary;
    if ( v86->AbEntrySummary || (v87 = KiAbTryReclaimOrphanedEntries(v84, (__int64)v86)) != 0 )
    {
      _BitScanForward(&v88, v87);
      v112 = v88;
      v86->AbEntrySummary = v87 & ~(1 << v88);
      v89 = KeGetCurrentPrcb();
      v90 = (signed __int32 *)v89->SchedulerAssist;
      if ( v90 )
      {
        _m_prefetchw(v90);
        v91 = *v90;
        do
        {
          v92 = v91;
          v91 = _InterlockedCompareExchange(v90, v91 & 0xFFDFFFFF, v91);
        }
        while ( v92 != v91 );
        if ( (v91 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v89);
        }
      }
      _enable();
      v83 = (__int64)(&v86[1].Process + 12 * v112);
      if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
      {
        v93 = -1;
      }
      else
      {
        v93 = MmGetSessionIdEx((__int64)v86->ApcState.Process);
      }
      *(_DWORD *)(v83 + 8) = v93;
      *(_QWORD *)v83 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C6B5D8, 0, (__int64 *)v83, (__int64)&qword_140C6B5D8);
    }
    if ( v83 )
    {
      *(_BYTE *)(v83 + 18) = 1;
    }
    if ( v5 <= qword_140C65C60 && _bittest64((const signed __int64 *)(48 * v5 - 0x21FFFFFFFFD8LL), 0x36u) )
    {
      v94 = (unsigned __int8)MiLockPageInline(v17);
      if ( ContiguousPages < 0 )
      {
        if ( MiIsPageOnBadList(v17) )
        {
          ContiguousPages = 0;
        }
        else if ( (*(_BYTE *)(v17 + 35) & 0x40) != 0 )
        {
          byte_140C68000 = 1;
          ContiguousPages = 0;
          v113 = 1;
          v108 = 259;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v96 = (char)KiIrqlFlags;
        if ( !(_DWORD)KiIrqlFlags )
        {
          goto LABEL_191;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v17 + 35) & 0x40) == 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v101 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v101 <= 0xFu && (unsigned __int8)v94 <= 0xFu && v101 >= 2u )
            {
              v102 = KeGetCurrentPrcb();
              v103 = v102->SchedulerAssist;
              v104 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v94 + 1));
              v22 = (v104 & v103[5]) == 0;
              v103[5] &= v104;
              if ( v22 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v102);
              }
            }
          }
          __writecr8(v94);
          MiFreeContiguousPages(v5, 1uLL);
          goto LABEL_209;
        }
        *(_WORD *)(v17 + 32) = 0;
        MiSetPfnPteFrame(v17, 0LL);
        MiInsertPageInList(v95, 32);
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v96 = (char)KiIrqlFlags;
        if ( !(_DWORD)KiIrqlFlags )
        {
          goto LABEL_191;
        }
      }
      v97 = KeGetCurrentIrql();
      if ( (v96 & 1) != 0 && v97 <= 0xFu && (unsigned __int8)v94 <= 0xFu && v97 >= 2u )
      {
        v98 = KeGetCurrentPrcb();
        v99 = v98->SchedulerAssist;
        v100 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v94 + 1));
        v22 = (v100 & v99[5]) == 0;
        v99[5] &= v100;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v98);
        }
      }
LABEL_191:
      __writecr8(v94);
      goto LABEL_207;
    }
    v108 = -1073741584;
LABEL_207:
    MiReturnCommit((__int64)v41, 1uLL);
    v105 = MiReturnResavailToPrcb((unsigned __int16 *)v41, 1uLL);
    if ( v105 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v41[1080], v105);
    }
LABEL_209:
    PsDereferencePartition(v41[12].Region);
    if ( ContiguousPages == -1073741523 || ContiguousPages == -1073741670 )
    {
      v106 = ContiguousPages;
      v107 = ContiguousPages;
LABEL_214:
      v69 = v114;
      goto LABEL_217;
    }
    v8 = v109;
LABEL_124:
    v69 = v114;
    ++v5;
    v17 += 48LL;
    if ( v5 >= v114 )
    {
      break;
    }
    CurrentThread = v115;
  }
  v106 = v108;
  v107 = 0;
LABEL_217:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
  v22 = v115->SpecialApcDisable++ == -1;
  if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v115->ApcState.ApcListHead[0].Flink != &v115->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v113 )
  {
    ZwUpdateWnfStateData(&WNF_MM_BAD_MEMORY_PENDING_REMOVAL, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  v22 = v117 == 1;
  *v118 = (v117 + v5 - v69) << 12;
  if ( v22 )
  {
    return v106;
  }
  return v107;
}
