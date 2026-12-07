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
  char *v7; // rbx
  int v8; // esi
  struct _KTHREAD *v9; // rdi
  unsigned int AbEntrySummary; // eax
  __int64 v11; // rdx
  unsigned int v12; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  int SessionId; // eax
  __int64 v18; // r13
  __int64 v19; // r9
  int v20; // eax
  signed __int64 v21; // r8
  __int64 v22; // r10
  bool v23; // zf
  int v24; // eax
  __int64 v25; // rcx
  int v26; // esi
  struct _KTHREAD *v27; // rdi
  char *v28; // rbx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  struct _KPRCB *v31; // rcx
  signed __int32 *v32; // r8
  signed __int32 v33; // eax
  signed __int32 v34; // ett
  int v35; // eax
  int v36; // eax
  unsigned __int8 v37; // al
  unsigned __int64 v38; // rbx
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  _SLIST_HEADER *v43; // r12
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *v45; // r10
  _DWORD *v46; // r9
  int v47; // eax
  unsigned __int8 v48; // cl
  struct _KPRCB *v49; // r10
  _DWORD *v50; // r9
  int v51; // eax
  PVOID Pool; // rbx
  unsigned __int64 v53; // rdi
  __int64 v54; // r8
  __int64 v55; // r9
  unsigned __int8 v56; // al
  struct _KPRCB *v57; // r10
  int v58; // eax
  unsigned __int64 v59; // r8
  struct _KPRCB *v60; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v62; // eax
  char v63; // al
  unsigned __int8 v64; // al
  struct _KPRCB *v65; // r10
  int v66; // eax
  unsigned __int64 v67; // r8
  struct _KPRCB *v68; // r9
  __int64 v69; // rdx
  signed __int32 v70; // eax
  unsigned __int64 v71; // r15
  unsigned __int8 v72; // al
  struct _KPRCB *v73; // r10
  int v74; // eax
  unsigned __int64 v75; // r8
  struct _KPRCB *v76; // r9
  __int64 v77; // rdx
  signed __int32 v78; // eax
  BOOL v79; // ebx
  unsigned __int8 v80; // cl
  struct _KPRCB *v81; // r10
  _DWORD *v82; // r9
  int v83; // eax
  __int64 v84; // rbx
  __int64 v85; // rcx
  int ContiguousPages; // esi
  __int64 v87; // r9
  struct _KTHREAD *v88; // rdi
  unsigned int v89; // eax
  __int64 v90; // r8
  unsigned int v91; // ecx
  struct _KPRCB *v92; // rcx
  signed __int32 v93; // eax
  signed __int32 v94; // ett
  int v95; // eax
  unsigned __int64 v96; // rbx
  ULONG_PTR v97; // rcx
  char v98; // cl
  unsigned __int8 v99; // al
  struct _KPRCB *v100; // r10
  int v101; // eax
  unsigned __int8 v102; // al
  struct _KPRCB *v103; // r10
  _DWORD *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // rax
  unsigned int v107; // ebx
  unsigned int v108; // edi
  int v109; // [rsp+70h] [rbp-90h]
  int v110; // [rsp+74h] [rbp-8Ch]
  unsigned int v111; // [rsp+78h] [rbp-88h]
  unsigned int v112; // [rsp+7Ch] [rbp-84h]
  unsigned int v113; // [rsp+80h] [rbp-80h]
  int v114; // [rsp+84h] [rbp-7Ch]
  unsigned __int64 v115; // [rsp+98h] [rbp-68h]
  struct _KTHREAD *v116; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v117; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v118; // [rsp+C8h] [rbp-38h]
  _QWORD *v119; // [rsp+D0h] [rbp-30h]
  _QWORD v120[12]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = *a1;
  v3 = *a1;
  v119 = a2;
  v117 = 0LL;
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
  v118 = *(_QWORD *)a2 >> 12;
  v115 = v5 + v118;
  if ( v5 >= v5 + v118 )
  {
    return 3221225711LL;
  }
  CurrentThread = KeGetCurrentThread();
  v109 = 0;
  v7 = 0LL;
  v8 = (((v2 & 1) == 0) << 28) + 739246080;
  --CurrentThread->SpecialApcDisable;
  v9 = KeGetCurrentThread();
  v110 = v8;
  v114 = 0;
  v116 = CurrentThread;
  _disable();
  AbEntrySummary = v9->AbEntrySummary;
  if ( v9->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)a1, (__int64)v9)) != 0 )
  {
    _BitScanForward(&v12, AbEntrySummary);
    v111 = v12;
    v9->AbEntrySummary = AbEntrySummary & ~(1 << v12);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v15 = *SchedulerAssist;
      do
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange(SchedulerAssist, v15 & 0xFFDFFFFF, v15);
      }
      while ( v16 != v15 );
      if ( (v15 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v11 = 96LL * v111;
    v7 = (char *)&v9[1].Process + v11;
    if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)v9->ApcState.Process);
    }
    *((_DWORD *)v7 + 2) = SessionId;
    *(_QWORD *)v7 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C6B5D8, 0, (__int64 *)v7, (__int64)&qword_140C6B5D8);
  }
  if ( v7 )
  {
    v7[18] = 1;
  }
  v18 = 48 * v5 - 0x220000000000LL;
  v19 = 0x20000000000000LL;
  while ( 1 )
  {
    LOBYTE(v20) = MiIsPageInHugePfn(v5, v11, 17LL, v19);
    if ( v20 )
    {
      if ( v21 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, v21) )
      {
        ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
      v23 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v23
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      v24 = MiMarkHugePfnBad(v5, v8);
      --CurrentThread->SpecialApcDisable;
      v26 = v24;
      v109 = v24;
      v27 = KeGetCurrentThread();
      v28 = 0LL;
      _disable();
      v29 = v27->AbEntrySummary;
      if ( v27->AbEntrySummary || (v29 = KiAbTryReclaimOrphanedEntries(v25, (__int64)v27)) != 0 )
      {
        _BitScanForward(&v30, v29);
        v112 = v30;
        v27->AbEntrySummary = v29 & ~(1 << v30);
        v31 = KeGetCurrentPrcb();
        v32 = (signed __int32 *)v31->SchedulerAssist;
        if ( v32 )
        {
          _m_prefetchw(v32);
          v33 = *v32;
          do
          {
            v34 = v33;
            v33 = _InterlockedCompareExchange(v32, v33 & 0xFFDFFFFF, v33);
          }
          while ( v34 != v33 );
          if ( (v33 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v31);
          }
        }
        _enable();
        v11 = 96LL * v112;
        v28 = (char *)&v27[1].Process + v11;
        if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
        {
          v35 = -1;
        }
        else
        {
          v35 = MmGetSessionIdEx((__int64)v27->ApcState.Process);
        }
        *((_DWORD *)v28 + 2) = v35;
        *(_QWORD *)v28 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C6B5D8, 0, (__int64 *)v28, (__int64)&qword_140C6B5D8);
      }
      if ( v28 )
      {
        v28[18] = 1;
      }
      v23 = v26 == -1073740748;
      v8 = v110;
      v19 = 0x20000000000000LL;
      if ( v23 )
      {
        --v5;
        v18 -= 48LL;
      }
      goto LABEL_126;
    }
    if ( v5 > qword_140C65C60 || (v22 & *(_QWORD *)(48 * v5 - 0x21FFFFFFFFD8LL)) == 0 )
    {
      v109 = -1073741584;
      goto LABEL_126;
    }
    if ( (v19 & *(_QWORD *)(v18 + 40)) != 0 )
    {
      v36 = MiMarkFileOnlyPfnBad(v18, v8);
      v8 = v110;
      v19 = 0x20000000000000LL;
      v109 = v36;
      if ( v36 == -1073740748 )
      {
        --v5;
        v18 -= 48LL;
      }
      goto LABEL_126;
    }
    v37 = MiLockPageInline(v18);
    v19 = 0x20000000000000LL;
    v38 = v37;
    if ( (*(_QWORD *)(v18 + 40) & 0x20000000000000LL) == 0 )
    {
      v43 = (_SLIST_HEADER *)MiReferencePagePartition(v18, 1);
      _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( !v43 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v38 <= 0xFu
            && CurrentIrql >= 2u )
          {
            v45 = KeGetCurrentPrcb();
            v11 = -1LL << ((unsigned __int8)v38 + 1);
            v46 = v45->SchedulerAssist;
            v47 = ~(unsigned __int16)v11;
            v23 = (v47 & v46[5]) == 0;
            v46[5] &= v47;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v45);
            }
          }
        }
        __writecr8(v38);
        v109 = -1073741558;
LABEL_125:
        v19 = 0x20000000000000LL;
        goto LABEL_126;
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v48 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && (unsigned __int8)v38 <= 0xFu && v48 >= 2u )
        {
          v49 = KeGetCurrentPrcb();
          v50 = v49->SchedulerAssist;
          v51 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v38 + 1));
          v23 = (v51 & v50[5]) == 0;
          v50[5] &= v51;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v49);
          }
        }
      }
      __writecr8(v38);
      if ( (int)MiAcquireNonPagedResources(v43, 2uLL, 0LL, 0LL) < 0 )
      {
        v107 = -1073741670;
        v108 = -1073741670;
        PsDereferencePartition(v43[12].Region);
        goto LABEL_216;
      }
      Pool = MiAllocatePool(64LL, 0x20uLL, 0x6C42694Du);
      v53 = (unsigned __int8)MiLockPageInline(v18);
      if ( *(_SLIST_HEADER **)(qword_140C67488 + 8 * ((*(_QWORD *)(v18 + 40) >> 43) & 0x3FFLL)) != v43 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v56 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v56 <= 0xFu && (unsigned __int8)v53 <= 0xFu && v56 >= 2u )
          {
            v57 = KeGetCurrentPrcb();
            v55 = (__int64)v57->SchedulerAssist;
            v58 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v53 + 1));
            v23 = (v58 & *(_DWORD *)(v55 + 20)) == 0;
            v54 = (unsigned int)v58 & *(_DWORD *)(v55 + 20);
            *(_DWORD *)(v55 + 20) = v54;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v57);
            }
          }
        }
        __writecr8(v53);
        MiReturnCommit((__int64)v43, 2uLL, v54, v55);
        v59 = 2LL;
        if ( v43 != (_SLIST_HEADER *)MiSystemPartition )
        {
          goto LABEL_96;
        }
        v60 = KeGetCurrentPrcb();
        CachedResidentAvailable = (int)v60->CachedResidentAvailable;
        if ( (_DWORD)CachedResidentAvailable == -1 )
        {
          goto LABEL_96;
        }
        if ( (unsigned __int64)(CachedResidentAvailable + 2) <= 0x100 )
        {
          do
          {
            v62 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&v60->CachedResidentAvailable,
                    CachedResidentAvailable + 2,
                    CachedResidentAvailable);
            v23 = (_DWORD)CachedResidentAvailable == v62;
            LODWORD(CachedResidentAvailable) = v62;
            if ( v23 )
            {
              goto LABEL_97;
            }
          }
          while ( v62 != -1 && (unsigned __int64)(v62 + 2LL) <= 0x100 );
        }
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&v60->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v59 = (int)CachedResidentAvailable - 192 + 2LL;
        }
        if ( v59 )
        {
LABEL_96:
          _InterlockedExchangeAdd64((volatile signed __int64 *)&v43[1080], v59);
        }
LABEL_97:
        PsDereferencePartition(v43[12].Region);
        if ( Pool )
        {
          ExFreePoolWithTag(Pool, 0);
        }
        --v5;
        v18 -= 48LL;
        goto LABEL_125;
      }
      if ( (v8 & 0x10000000) != 0 )
      {
        v63 = *(_BYTE *)(v18 + 35);
        if ( v63 >= 0 )
        {
          *(_BYTE *)(v18 + 35) = v63 | 0x80;
        }
      }
      if ( (*(_BYTE *)(v18 + 35) & 0x40) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v64 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v64 <= 0xFu && (unsigned __int8)v53 <= 0xFu && v64 >= 2u )
          {
            v65 = KeGetCurrentPrcb();
            v55 = (__int64)v65->SchedulerAssist;
            v66 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v53 + 1));
            v23 = (v66 & *(_DWORD *)(v55 + 20)) == 0;
            v54 = (unsigned int)v66 & *(_DWORD *)(v55 + 20);
            *(_DWORD *)(v55 + 20) = v54;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v65);
            }
          }
        }
        __writecr8(v53);
        MiReturnCommit((__int64)v43, 2uLL, v54, v55);
        v67 = 2LL;
        if ( v43 != (_SLIST_HEADER *)MiSystemPartition )
        {
          goto LABEL_121;
        }
        v68 = KeGetCurrentPrcb();
        v69 = (int)v68->CachedResidentAvailable;
        if ( (_DWORD)v69 == -1 )
        {
          goto LABEL_121;
        }
        if ( (unsigned __int64)(v69 + 2) <= 0x100 )
        {
          do
          {
            v70 = _InterlockedCompareExchange((volatile signed __int32 *)&v68->CachedResidentAvailable, v69 + 2, v69);
            v23 = (_DWORD)v69 == v70;
            LODWORD(v69) = v70;
            if ( v23 )
            {
              goto LABEL_122;
            }
          }
          while ( v70 != -1 && (unsigned __int64)(v70 + 2LL) <= 0x100 );
        }
        if ( (int)v69 > 192
          && (_DWORD)v69 == _InterlockedCompareExchange(
                              (volatile signed __int32 *)&v68->CachedResidentAvailable,
                              192,
                              v69) )
        {
          v67 = (int)v69 - 192 + 2LL;
        }
        if ( v67 )
        {
LABEL_121:
          _InterlockedExchangeAdd64((volatile signed __int64 *)&v43[1080], v67);
        }
LABEL_122:
        PsDereferencePartition(v43[12].Region);
        if ( Pool )
        {
          ExFreePoolWithTag(Pool, 0);
        }
        v109 = 259;
        goto LABEL_125;
      }
      if ( (*(_BYTE *)(v18 + 34) & 7) == 5
        && (_bittest64((const signed __int64 *)(v18 + 40), 0x35u) || MiIsPageOnBadList(v18)) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v72 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v72 <= 0xFu && (unsigned __int8)v53 <= 0xFu && v72 >= 2u )
          {
            v73 = KeGetCurrentPrcb();
            v55 = (__int64)v73->SchedulerAssist;
            v74 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v53 + 1));
            v23 = (v74 & *(_DWORD *)(v55 + 20)) == 0;
            v54 = (unsigned int)v74 & *(_DWORD *)(v55 + 20);
            *(_DWORD *)(v55 + 20) = v54;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v73);
            }
          }
        }
        __writecr8(v53);
        MiReturnCommit((__int64)v43, 2uLL, v54, v55);
        v75 = 2LL;
        if ( v43 != (_SLIST_HEADER *)MiSystemPartition )
        {
          goto LABEL_148;
        }
        v76 = KeGetCurrentPrcb();
        v77 = (int)v76->CachedResidentAvailable;
        if ( (_DWORD)v77 == -1 )
        {
          goto LABEL_148;
        }
        if ( (unsigned __int64)(v77 + 2) <= 0x100 )
        {
          do
          {
            v78 = _InterlockedCompareExchange((volatile signed __int32 *)&v76->CachedResidentAvailable, v77 + 2, v77);
            v23 = (_DWORD)v77 == v78;
            LODWORD(v77) = v78;
            if ( v23 )
            {
              goto LABEL_149;
            }
          }
          while ( v78 != -1 && (unsigned __int64)(v78 + 2LL) <= 0x100 );
        }
        if ( (int)v77 > 192
          && (_DWORD)v77 == _InterlockedCompareExchange(
                              (volatile signed __int32 *)&v76->CachedResidentAvailable,
                              192,
                              v77) )
        {
          v75 = (int)v77 - 192 + 2LL;
        }
        if ( v75 )
        {
LABEL_148:
          _InterlockedExchangeAdd64((volatile signed __int64 *)&v43[1080], v75);
        }
LABEL_149:
        PsDereferencePartition(v43[12].Region);
        if ( Pool )
        {
          ExFreePoolWithTag(Pool, 0);
        }
        goto LABEL_125;
      }
      MiSetPfnRemovalRequested(v18, 1, 0, (unsigned __int64)Pool);
      v79 = 0;
      if ( (unsigned int)MiCheckSlabPfnBitmap(v18, 1LL, 0) )
      {
        v79 = MiCheckSlabPfnBitmap(v18, 1LL, 1) == 0;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v80 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v80 <= 0xFu && (unsigned __int8)v53 <= 0xFu && v80 >= 2u )
        {
          v81 = KeGetCurrentPrcb();
          v82 = v81->SchedulerAssist;
          v83 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v53 + 1));
          v23 = (v83 & v82[5]) == 0;
          v82[5] &= v83;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v81);
          }
        }
      }
      __writecr8(v53);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
      v23 = v116->SpecialApcDisable++ == -1;
      if ( v23 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v116->ApcState.ApcListHead[0].Flink != &v116->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      if ( v79 )
      {
        memset(v120, 0, 0x58uLL);
        v120[0] = v43;
        v120[10] = v5;
        KeGenericCallDpcEx((__int64)MiDemoteSlabEntriesDpc, (__int64)v120);
      }
      v84 = 0LL;
      ContiguousPages = MiFindContiguousPagesEx(
                          v43,
                          v5,
                          v5,
                          0LL,
                          0,
                          1uLL,
                          1u,
                          0x80000000,
                          0x80000000,
                          v8,
                          0,
                          0LL,
                          &v117);
      v109 = 0;
      --v116->SpecialApcDisable;
      v88 = KeGetCurrentThread();
      _disable();
      v89 = v88->AbEntrySummary;
      if ( v88->AbEntrySummary || (v89 = KiAbTryReclaimOrphanedEntries(v85, (__int64)v88)) != 0 )
      {
        _BitScanForward(&v91, v89);
        v113 = v91;
        v88->AbEntrySummary = v89 & ~(1 << v91);
        v92 = KeGetCurrentPrcb();
        v90 = (__int64)v92->SchedulerAssist;
        if ( v90 )
        {
          _m_prefetchw((const void *)v90);
          v93 = *(_DWORD *)v90;
          do
          {
            v94 = v93;
            v93 = _InterlockedCompareExchange((volatile signed __int32 *)v90, v93 & 0xFFDFFFFF, v93);
          }
          while ( v94 != v93 );
          if ( (v93 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v92);
          }
        }
        _enable();
        v84 = (__int64)(&v88[1].Process + 12 * v113);
        if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
        {
          v95 = -1;
        }
        else
        {
          v95 = MmGetSessionIdEx((__int64)v88->ApcState.Process);
        }
        *(_DWORD *)(v84 + 8) = v95;
        *(_QWORD *)v84 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C6B5D8, 0, (__int64 *)v84, (__int64)&qword_140C6B5D8);
      }
      if ( v84 )
      {
        *(_BYTE *)(v84 + 18) = 1;
      }
      if ( v5 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v5 - 0x21FFFFFFFFD8LL), 0x36u) )
      {
        v109 = -1073741584;
LABEL_209:
        MiReturnCommit((__int64)v43, 1uLL, v90, v87);
        v106 = MiReturnResavailToPrcb((unsigned __int16 *)v43, 1uLL);
        if ( v106 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)&v43[1080], v106);
        }
LABEL_211:
        PsDereferencePartition(v43[12].Region);
        if ( ContiguousPages == -1073741523 || ContiguousPages == -1073741670 )
        {
          v107 = ContiguousPages;
          v108 = ContiguousPages;
LABEL_216:
          v71 = v115;
          goto LABEL_219;
        }
        v8 = v110;
        goto LABEL_125;
      }
      v96 = (unsigned __int8)MiLockPageInline(v18);
      if ( ContiguousPages < 0 )
      {
        if ( MiIsPageOnBadList(v18) )
        {
          ContiguousPages = 0;
        }
        else if ( (*(_BYTE *)(v18 + 35) & 0x40) != 0 )
        {
          byte_140C68000 = 1;
          ContiguousPages = 0;
          v114 = 1;
          v109 = 259;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v98 = (char)KiIrqlFlags;
        if ( !(_DWORD)KiIrqlFlags )
        {
          goto LABEL_193;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v18 + 35) & 0x40) == 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v102 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v102 <= 0xFu && (unsigned __int8)v96 <= 0xFu && v102 >= 2u )
            {
              v103 = KeGetCurrentPrcb();
              v104 = v103->SchedulerAssist;
              v105 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v96 + 1));
              v23 = (v105 & v104[5]) == 0;
              v104[5] &= v105;
              if ( v23 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v103);
              }
            }
          }
          __writecr8(v96);
          MiFreeContiguousPages(v5, 1uLL);
          goto LABEL_211;
        }
        *(_WORD *)(v18 + 32) = 0;
        MiSetPfnPteFrame(v18, 0LL);
        MiInsertPageInList(v97, 32);
        _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v98 = (char)KiIrqlFlags;
        if ( !(_DWORD)KiIrqlFlags )
        {
          goto LABEL_193;
        }
      }
      v99 = KeGetCurrentIrql();
      if ( (v98 & 1) != 0 && v99 <= 0xFu && (unsigned __int8)v96 <= 0xFu && v99 >= 2u )
      {
        v100 = KeGetCurrentPrcb();
        v87 = (__int64)v100->SchedulerAssist;
        v101 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v96 + 1));
        v23 = (v101 & *(_DWORD *)(v87 + 20)) == 0;
        v90 = (unsigned int)v101 & *(_DWORD *)(v87 + 20);
        *(_DWORD *)(v87 + 20) = v90;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v100);
        }
      }
LABEL_193:
      __writecr8(v96);
      goto LABEL_209;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v39 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && (unsigned __int8)v38 <= 0xFu && v39 >= 2u )
      {
        v40 = KeGetCurrentPrcb();
        v11 = -1LL << ((unsigned __int8)v38 + 1);
        v41 = v40->SchedulerAssist;
        v42 = ~(unsigned __int16)v11;
        v23 = (v42 & v41[5]) == 0;
        v41[5] &= v42;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v40);
        }
        v19 = 0x20000000000000LL;
      }
    }
    __writecr8(v38);
    --v5;
    v18 -= 48LL;
LABEL_126:
    v71 = v115;
    ++v5;
    v18 += 48LL;
    if ( v5 >= v115 )
    {
      break;
    }
    CurrentThread = v116;
  }
  v107 = v109;
  v108 = 0;
LABEL_219:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
  v23 = v116->SpecialApcDisable++ == -1;
  if ( v23 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v116->ApcState.ApcListHead[0].Flink != &v116->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v114 )
  {
    ZwUpdateWnfStateData(&WNF_MM_BAD_MEMORY_PENDING_REMOVAL, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  v23 = v118 == 1;
  *v119 = (v118 + v5 - v71) << 12;
  if ( v23 )
  {
    return v107;
  }
  return v108;
}
