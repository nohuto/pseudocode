/*
 * XREFs of MiPfPutPagesInTransition
 * Callers:
 *     MiPrefetchControlArea
 *     MmPrefetchForCacheManager
 *     MmPrefetchPagesEx
 * Callees:
 *     ExFreePoolWithTag
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     MiAddLockedPageCharge
 *     MiFreeInPageSupportBlock
 *     MiFreeReadListPages
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetPageForHeader
 *     MiGetPagingFileOffset
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializeReadInProgressPfn
 *     MiInvalidPteConforms
 *     MiLockProtoPoolPageForce
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiObtainProtoReference
 *     MiPfnZeroingNeeded
 *     MiPrefetchPagesViable
 *     MiReduceMdl
 *     MiRefillPurgedExtents
 *     MiReleasePrefetchGapPages
 *     MiReturnCommit
 *     MiReturnFaultCharges
 *     MiSetInPagePriority
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 *     MiUseSlabAllocator
 *     MiZeroPhysicalPage
 *     PsGetIoPriorityThread
 */

__int64 __fastcall MiPfPutPagesInTransition(
        __int64 a1,
        unsigned __int64 *a2,
        int a3,
        int a4,
        volatile signed __int64 *a5)
{
  __int64 v5; // rbx
  unsigned int v6; // r10d
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int IoPriorityThread; // eax
  __int64 v12; // r9
  _BOOL8 v13; // r14
  char v14; // r10
  _SLIST_ENTRY *v15; // r12
  int v16; // esi
  __int64 v17; // r11
  _SLIST_ENTRY *v18; // r13
  char v19; // di
  _SLIST_ENTRY *Next; // rbx
  __int64 v21; // r10
  unsigned __int64 v22; // r15
  _QWORD *v23; // rdx
  unsigned int v24; // ecx
  unsigned __int64 v25; // r8
  int v26; // r14d
  _QWORD *v27; // rax
  unsigned int v28; // edx
  unsigned int v29; // r8d
  unsigned __int64 v30; // r15
  __int64 v31; // rbx
  unsigned __int64 v32; // rax
  __int64 v33; // r14
  unsigned __int64 v34; // rbx
  __int64 v35; // r14
  int v36; // r12d
  __int64 v37; // r14
  char v38; // al
  __int64 v39; // r13
  int v40; // eax
  _QWORD **v41; // r14
  __int64 v42; // r15
  _QWORD *v43; // r8
  unsigned __int64 v44; // r13
  __int64 v45; // rbx
  __int64 v46; // r12
  unsigned __int8 CurrentIrql; // r15
  __int64 v48; // rcx
  ULONG_PTR v49; // rbx
  __int64 v50; // r12
  _QWORD *v51; // r14
  _SLIST_ENTRY *v52; // r14
  __int64 v54; // rcx
  _DWORD *v55; // rdx
  unsigned __int64 v56; // r14
  unsigned __int64 v57; // rax
  int v58; // r9d
  _SLIST_ENTRY *v59; // rax
  _SLIST_ENTRY *v60; // rcx
  PSLIST_ENTRY *v61; // rdx
  __int64 v62; // r15
  unsigned __int64 PageForHeader; // rax
  _QWORD *v64; // r12
  __int64 v65; // r15
  char v66; // cl
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v68; // rax
  signed __int32 v69; // ecx
  unsigned int v70; // edx
  int v71; // r9d
  __int64 Page; // rax
  int v73; // r8d
  _DWORD *SchedulerAssist; // r9
  __int64 v75; // rdx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v77; // r9
  int v78; // eax
  bool v79; // zf
  __int64 v80; // r14
  unsigned int PagingFileOffset; // eax
  __int64 v82; // r13
  int v83; // r15d
  __int64 v84; // r12
  __int64 v85; // r8
  __int64 v86; // rax
  unsigned __int8 v87; // dl
  unsigned __int64 v88; // rax
  volatile signed __int64 *v89; // rdx
  _QWORD *v90; // rax
  unsigned int v91; // edx
  unsigned int v92; // r8d
  int v93; // [rsp+30h] [rbp-D0h]
  __int64 v94; // [rsp+38h] [rbp-C8h]
  int v95; // [rsp+40h] [rbp-C0h]
  _SLIST_ENTRY *v96; // [rsp+48h] [rbp-B8h]
  __int64 v97; // [rsp+50h] [rbp-B0h]
  __int64 v98; // [rsp+58h] [rbp-A8h]
  unsigned int v99; // [rsp+60h] [rbp-A0h] BYREF
  int v100; // [rsp+64h] [rbp-9Ch]
  unsigned int v101; // [rsp+68h] [rbp-98h]
  unsigned __int64 v102; // [rsp+70h] [rbp-90h] BYREF
  __int64 v103; // [rsp+78h] [rbp-88h]
  unsigned int v104; // [rsp+80h] [rbp-80h]
  int v105; // [rsp+84h] [rbp-7Ch]
  int v106; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v107; // [rsp+8Ch] [rbp-74h]
  BOOL v108; // [rsp+90h] [rbp-70h]
  _QWORD *v109; // [rsp+98h] [rbp-68h]
  unsigned __int64 v110; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v111; // [rsp+A8h] [rbp-58h]
  _SLIST_ENTRY *v112; // [rsp+B0h] [rbp-50h]
  void *Src; // [rsp+B8h] [rbp-48h]
  int v114; // [rsp+C0h] [rbp-40h] BYREF
  int v115; // [rsp+C4h] [rbp-3Ch]
  int v116; // [rsp+C8h] [rbp-38h] BYREF
  int v117; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v118; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v119; // [rsp+D8h] [rbp-28h]
  __int64 v120; // [rsp+E0h] [rbp-20h]
  LIST_ENTRY v121; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v122; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v123; // [rsp+100h] [rbp+0h]
  unsigned __int64 v124; // [rsp+108h] [rbp+8h]
  PSLIST_ENTRY ListEntry; // [rsp+110h] [rbp+10h]
  __int64 retaddr; // [rsp+168h] [rbp+68h]
  int v129; // [rsp+180h] [rbp+80h] BYREF
  int v130; // [rsp+188h] [rbp+88h]

  v130 = a4;
  v129 = a3;
  v5 = a1;
  v6 = *(_DWORD *)(a1 + 80);
  v107 = *(_DWORD *)(a1 + 84);
  v7 = *(_QWORD *)(a1 + 8);
  v111 = 0LL;
  v121 = 0LL;
  v8 = *(_WORD *)(v7 + 60) & 0x3FF;
  v101 = v6;
  v94 = 0LL;
  v120 = 0LL;
  v98 = *(_QWORD *)(qword_140C67488 + 8 * v8);
  v9 = *(_DWORD *)(v7 + 56) & 8;
  LOBYTE(v129) = 17;
  v115 = v9;
  v10 = *(_DWORD *)(v5 + 88) + 1;
  v99 = 0;
  v104 = v10;
  IoPriorityThread = PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  v97 = 0LL;
  v13 = IoPriorityThread < 2;
  v108 = IoPriorityThread < 2;
  v15 = 0LL;
  v100 = v14 & 7 | 0x18;
  v16 = (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 56LL) >> 20) & 0x7F;
  MiInitializePageColorBase(v12 + 1664, v16, &v121);
  v18 = *(_SLIST_ENTRY **)(v5 + 120);
  v123 = v5 + 120;
  v96 = v18;
  if ( v18 == (_SLIST_ENTRY *)(v5 + 120) )
  {
    goto LABEL_69;
  }
  v19 = v100;
  while ( 2 )
  {
    ListEntry = v18;
    if ( v13 )
    {
      LODWORD(v18[12].Next) |= 0x80u;
    }
    else if ( (*(_DWORD *)(v5 + 104) & 1) != 0 )
    {
      LODWORD(v18[12].Next) |= 0x20u;
    }
    Next = v18[15].Next;
    v21 = 0LL;
    v22 = *((_QWORD *)&v18[12].Next + 1) + 8LL;
    v112 = Next;
    v124 = v22;
    v18[15].Next = (_SLIST_ENTRY *)((unsigned __int64)Next->Next & 0xFFFFFFFFFFFFFFFCuLL);
    v110 = (unsigned __int64)Next->Next & 0xFFFFFFFFFFFFFFFCuLL;
    Src = v18[16].Next;
    v23 = (char *)Src + 48;
    v24 = 0;
    v25 = (((*((_DWORD *)Src + 8) + *((_DWORD *)Src + 11)) & 0xFFF)
         + (unsigned __int64)*((unsigned int *)Src + 10)
         + 4095) >> 12;
    if ( v25 )
    {
      do
      {
        ++v24;
        *v23++ = qword_140C697C8;
      }
      while ( v24 < v25 );
    }
    v93 = 0;
    v26 = 0;
    v118 = 0LL;
    if ( !v15 )
    {
      v27 = MiGetInPageSupportBlock(0, a5);
      v21 = 0LL;
      v97 = (__int64)v27;
      if ( v27 )
      {
        v28 = v107;
        v29 = v101;
        v27[31] = 0LL;
        MiSetInPagePriority((__int64)v27, v28, v29);
      }
      v17 = v94;
    }
    if ( (unsigned __int64)Next >= v22 )
    {
      goto LABEL_62;
    }
    while ( 2 )
    {
      v30 = (unsigned __int64)Next->Next & 0xFFFFFFFFFFFFFFFCuLL;
      v103 = v21;
      v119 = v30;
      if ( v17 )
      {
        if ( v120 == ((v30 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
        {
          goto LABEL_15;
        }
        MiUnlockProtoPoolPage(v17, v129);
      }
      v120 = ((v30 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v94 = MiLockProtoPoolPageForce(v30, (unsigned __int8 *)&v129);
      v21 = 0LL;
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_15:
          v31 = *(_QWORD *)v30;
          v32 = *(_QWORD *)v30;
          if ( (*(_QWORD *)v30 & 1) != 0 )
          {
            goto LABEL_84;
          }
          if ( (*(_QWORD *)v30 & 0xC00LL) != 0x800 )
          {
            v33 = v21;
            goto LABEL_18;
          }
          if ( MiInvalidPteConforms(*(_QWORD *)v30) )
          {
            v32 = v31;
            if ( qword_140C65C00 && (v31 & 0x10) == 0 )
            {
              v32 = v31 & ~qword_140C65C00;
            }
LABEL_84:
            v57 = (v32 >> 12) & 0xFFFFFFFFFFLL;
            if ( v57 <= qword_140C65C60 )
            {
              if ( _bittest64((const signed __int64 *)(48 * v57 - 0x21FFFFFFFFD8LL), 0x36u) )
              {
                break;
              }
            }
          }
        }
        v33 = 48 * v57 - 0x220000000000LL;
        v114 = v21;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) )
        {
          do
          {
            do
            {
              KeYieldProcessorEx(&v114);
            }
            while ( *(__int64 *)(v33 + 24) < 0 );
          }
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) );
          v21 = 0LL;
        }
        if ( *(_QWORD *)v30 == v31 )
        {
          break;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v33 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
      {
        v33 = MiLockSpecialPurposeMemoryCachedPage(v33, 2);
        v21 = 0LL;
      }
LABEL_18:
      v34 = *(_QWORD *)v30;
      if ( v30 >= 0xFFFFF6FB7DBED000uLL
        && v30 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v34 & 1) != 0
        && ((v34 & 0x20) == 0 || (v34 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v68 = *((_QWORD *)&Flink->Flink + ((v30 >> 3) & 0x1FF));
          if ( (v68 & 0x20) != 0 )
          {
            v34 |= 0x20uLL;
          }
          if ( (v68 & 0x42) != 0 )
          {
            v34 |= 0x42uLL;
          }
        }
      }
      v122 = v34;
      if ( v33 )
      {
        MiUpdatePfnPriority(v33, v101);
        _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_56;
      }
      if ( (v34 & 0x400) == 0 )
      {
        v36 = 2;
        v105 = 2;
        if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v34) || !v97 )
        {
          goto LABEL_56;
        }
        v37 = v103;
LABEL_26:
        v39 = v21;
        if ( v118 )
        {
          if ( v115 )
          {
            v56 = ((__int64)(v30 - v118) >> 3) - 1;
            if ( (__int64)(v30 - v118) >> 3 != 1 )
            {
              if ( !(unsigned int)MiPrefetchPagesViable((_QWORD *)v98, a2, v104, v56, v21) )
              {
                goto LABEL_61;
              }
              v62 = 0LL;
              while ( 1 )
              {
                PageForHeader = MiGetPageForHeader((_QWORD *)v98, v16);
                v102 = PageForHeader;
                if ( PageForHeader == -1LL )
                {
                  break;
                }
                ++v62;
                *(_QWORD *)(48 * PageForHeader - 0x220000000000LL) = v39;
                v39 = 48 * PageForHeader - 0x220000000000LL;
                if ( v62 == v56 )
                {
                  goto LABEL_112;
                }
              }
              if ( v62 != v56 )
              {
                goto LABEL_184;
              }
LABEL_112:
              v21 = 0LL;
            }
            v37 = v103;
          }
        }
        else
        {
          v54 = (__int64)(v30 - v110) >> 3;
          if ( v54 )
          {
            v55 = Src;
            v110 = v30;
            *((_WORD *)Src + 4) += -8 * v54;
            v55[10] += -4096 * v54;
            v96[6].Next += 256 * v54;
            v96[15].Next = (_SLIST_ENTRY *)(v30 & 0xFFFFFFFFFFFFFFFCuLL);
          }
        }
        v95 = v21;
        if ( v36 == 1 && (v40 = MiUseSlabAllocator(v98, (__int64 *)v37, v34, &v99), v21 = 0LL, v40) && v99 <= 3 )
        {
          v41 = (_QWORD **)(a1 + 8 * (v99 + 6LL));
          v42 = a1 + 40;
        }
        else
        {
          v41 = (_QWORD **)(a1 + 40);
          v42 = a1 + 40;
        }
        v43 = *v41;
        v109 = v43;
        if ( v43 )
        {
          *v41 = (_QWORD *)*v43;
          v102 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v43 + 0x44000000000LL) >> 4);
          goto LABEL_33;
        }
        if ( (unsigned int)MiPrefetchPagesViable((_QWORD *)v98, a2, v104, 1uLL, 1) )
        {
          v69 = _InterlockedExchangeAdd((volatile signed __int32 *)v121.Flink, 1u);
          v70 = (__int64)v121.Blink & v69 | HIDWORD(v121.Blink);
          if ( v41 == (_QWORD **)v42 )
          {
            v73 = 770;
            if ( ((__int64)v112->Next & 1) == 0 )
            {
              v73 = 512;
            }
            Page = MiGetPage(v98, v70, v73);
          }
          else
          {
            v71 = 10;
            if ( v16 )
            {
              v71 = 8;
            }
            Page = MiGetSlabPage(v98, v99, v70, v71, 0LL, 0);
          }
          v102 = Page;
          if ( Page != -1 )
          {
            v43 = (_QWORD *)(48 * Page - 0x220000000000LL);
            v109 = v43;
            v21 = 0LL;
LABEL_33:
            if ( v39 )
            {
              v64 = (char *)Src + 8 * ((__int64)(v118 - v110) >> 3) + 56;
              do
              {
                v65 = *(_QWORD *)v39;
                v116 = v21;
                if ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 24), 0x3FuLL) )
                {
                  do
                  {
                    do
                    {
                      KeYieldProcessorEx(&v116);
                    }
                    while ( *(__int64 *)(v39 + 24) < 0 );
                  }
                  while ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 24), 0x3FuLL) );
                  v21 = 0LL;
                }
                v66 = *(_BYTE *)(v39 + 34);
                *(_QWORD *)(v39 + 8) = -3LL;
                *(_BYTE *)(v39 + 34) = v66 | 7;
                *(_BYTE *)(v39 + 34) = v66 | 0x27;
                *(_QWORD *)v39 = v21;
                _InterlockedAnd64((volatile signed __int64 *)(v39 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                *v64 = 0xAAAAAAAAAAAAAAABuLL * ((v39 + 0x220000000000LL) >> 4);
                v39 = v65;
                ++v64;
              }
              while ( v65 );
              v19 = v100;
              v36 = v105;
              v43 = v109;
            }
            v44 = v119;
            if ( v36 == 1 )
            {
              v118 = v119;
            }
            if ( ((__int64)v112->Next & 1) != 0 )
            {
              if ( MiPfnZeroingNeeded((__int64)v43, 1) )
              {
                v58 = 1;
              }
              v95 = v58;
            }
            if ( v36 == 1 )
            {
              if ( !*((_QWORD *)&v96[15].Next + 1) )
              {
                *((_QWORD *)&v96[15].Next + 1) = v43;
              }
              ++v93;
              MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, &v102, 1, v44, (__int64)v96, v19);
              v45 = *(_QWORD *)(a1 + 8);
              if ( (*(_DWORD *)(v45 + 56) & 0x20) != 0 || !*(_QWORD *)(v45 + 64) )
              {
                v46 = 0LL;
              }
              else
              {
                v46 = v103;
              }
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
              {
                SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
                if ( CurrentIrql == 2 )
                {
                  LODWORD(v75) = 4;
                }
                else
                {
                  v75 = (-1LL << (CurrentIrql + 1)) & 4;
                }
                SchedulerAssist[5] |= v75;
              }
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
              {
                ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v45 + 72), CurrentIrql);
              }
              else
              {
                v106 = 0;
                if ( _interlockedbittestandset((volatile signed __int32 *)(v45 + 72), 0x1Fu) )
                {
                  v106 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v45 + 72), CurrentIrql);
                }
                while ( 1 )
                {
                  v48 = *(unsigned int *)(v45 + 72);
                  if ( (*(_DWORD *)(v45 + 72) & 0xBFFFFFFF) == 0x80000000 )
                  {
                    break;
                  }
                  if ( (v48 & 0x40000000) == 0 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v45 + 72), 0x40000000u);
                  }
                  KeYieldProcessorEx(&v106);
                }
              }
              ++*(_QWORD *)(v45 + 32);
              if ( v46 )
              {
                ++*(_DWORD *)(v46 + 104);
              }
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v45 + 72), retaddr);
              }
              else
              {
                *(_DWORD *)(v45 + 72) = 0;
              }
              if ( (_DWORD)KiIrqlFlags )
              {
                v48 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && (unsigned __int8)v48 <= 0xFu
                  && CurrentIrql <= 0xFu
                  && (unsigned __int8)v48 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  v48 = (unsigned int)CurrentIrql + 1;
                  v77 = CurrentPrcb->SchedulerAssist;
                  v78 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                  v79 = (v78 & v77[5]) == 0;
                  v77[5] &= v78;
                  if ( v79 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
              }
              __writecr8(CurrentIrql);
              v49 = v102;
              v50 = v94;
              *((_QWORD *)Src + ((__int64)(v44 - v110) >> 3) + 6) = v102;
              v18 = v96;
              if ( !v96[10].Next )
              {
                v117 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v94 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v117);
                  }
                  while ( *(__int64 *)(v94 + 24) < 0 );
                }
                MiAddLockedPageCharge(v94, 1);
                _InterlockedAnd64((volatile signed __int64 *)(v94 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v49 = v102;
                v96[10].Next = (_SLIST_ENTRY *)v94;
              }
              v51 = v109;
            }
            else
            {
              MiReturnCommit(v98, 1uLL);
              MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, &v102, 1, v44, v97, v19);
              v80 = (unsigned __int16)v34 >> 12;
              PagingFileOffset = MiGetPagingFileOffset((unsigned __int64)&v122);
              v82 = PagingFileOffset;
              v83 = 0;
              LODWORD(v111) = PagingFileOffset;
              if ( (v34 & 4) != 0 )
              {
                LOBYTE(v83) = (_DWORD)v80 == *(_DWORD *)(v98 + 1188);
              }
              v79 = !v108;
              v84 = *(_QWORD *)(v98 + 8 * v80 + 17056);
              *(_QWORD *)(v97 + 256) = v97 + 272;
              if ( !v79 )
              {
                *(_DWORD *)(v97 + 192) |= 0x80u;
              }
              v49 = v102;
              *(_QWORD *)(v97 + 272) = 0LL;
              *(_DWORD *)(v97 + 280) = 56;
              *(_QWORD *)(v97 + 304) = 0LL;
              *(_QWORD *)(v97 + 312) = 4096LL;
              *(_WORD *)(v97 + 282) |= 0x4042u;
              *(_QWORD *)(v97 + 320) = v49;
              MiObtainProtoReference(v94, 0);
              v85 = v123;
              *(_QWORD *)(v97 + 160) = v94;
              v86 = *(_QWORD *)v85;
              if ( *(_QWORD *)(*(_QWORD *)v85 + 8LL) != v85 )
              {
                goto LABEL_185;
              }
              *(_QWORD *)v97 = v86;
              *(_QWORD *)(v97 + 8) = v85;
              *(_QWORD *)(v86 + 8) = v97;
              *(_QWORD *)v85 = v97;
              v87 = v129;
              ++*(_DWORD *)(a1 + 108);
              MiUnlockProtoPoolPage(v94, v87);
              v94 = 0LL;
              *(_QWORD *)(v97 + 224) = 0LL;
              if ( v83 )
              {
                *(_DWORD *)(v97 + 192) |= 0x100u;
                *(_QWORD *)(v97 + 96) = v82 | (v80 << 60);
              }
              else
              {
                v111 = (unsigned __int64)(unsigned int)v111 << 12;
                *(_QWORD *)(v97 + 96) = v111;
              }
              v88 = v119;
              *(_DWORD *)(v97 + 192) |= 0x200000u;
              v51 = v109;
              v89 = a5;
              *(_QWORD *)(v97 + 240) = v88;
              *(_QWORD *)(v97 + 248) = v51;
              *(_QWORD *)(v97 + 200) = v84;
              v90 = MiGetInPageSupportBlock(0, v89);
              v97 = (__int64)v90;
              if ( v90 )
              {
                v91 = v107;
                v92 = v101;
                v90[31] = 0LL;
                MiSetInPagePriority((__int64)v90, v91, v92);
              }
              v50 = 0LL;
              v18 = v96;
            }
            if ( v95 )
            {
              if ( v50 )
              {
                MiUnlockProtoPoolPage(v50, v129);
                v94 = 0LL;
              }
              MiZeroPhysicalPage(v48, v49, 0, *((unsigned __int8 *)v51 + 34) >> 6);
            }
            goto LABEL_56;
          }
          MiReturnFaultCharges(v98, 1uLL, 1);
          if ( !v39 )
          {
            goto LABEL_61;
          }
        }
        else if ( !v39 )
        {
          goto LABEL_61;
        }
LABEL_184:
        MiReleasePrefetchGapPages((_QWORD *)v39);
        goto LABEL_61;
      }
      v35 = v34;
      if ( qword_140C65C00 && (v34 & 0x10) == 0 )
      {
        v35 = v34 & ~qword_140C65C00;
      }
      v36 = 1;
      v37 = v35 >> 16;
      v103 = v37;
      v105 = 1;
      v38 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 62LL);
      if ( (v38 & 0xC) == 4 )
      {
        MiUnlockProtoPoolPage(v94, v129);
        v94 = 0LL;
        if ( (int)MiRefillPurgedExtents((__int64 *)v37, v30, v130) >= 0 )
        {
          goto LABEL_56;
        }
        v26 = v93;
      }
      else
      {
        if ( (v38 & 0xC) != 8 )
        {
          goto LABEL_26;
        }
LABEL_56:
        Next = (_SLIST_ENTRY *)(&v112->Next + 1);
        v112 = Next;
        if ( (unsigned __int64)Next < v124 )
        {
          v17 = v94;
          v21 = 0LL;
          continue;
        }
LABEL_61:
        v26 = v93;
LABEL_62:
        if ( v94 )
        {
          MiUnlockProtoPoolPage(v94, v129);
          v94 = 0LL;
        }
        v18 = v96;
      }
      break;
    }
    if ( v26 )
    {
      v52 = (_SLIST_ENTRY *)Src;
      MiReduceMdl((__int64)Src);
      if ( v52 != &v18[17] && *((_DWORD *)&v52[2].Next + 2) <= 0x10000u )
      {
        memmove(&v18[17], v52, *((__int16 *)&v52->Next + 4));
        ExFreePoolWithTag(v52, 0);
        v18[16].Next = v18 + 17;
      }
      v18 = v18->Next;
      v5 = a1;
      v96 = v18;
      goto LABEL_68;
    }
    v59 = v18->Next;
    v60 = ListEntry;
    v18 = v59;
    v96 = v59;
    v61 = (PSLIST_ENTRY *)*((_QWORD *)&ListEntry->Next + 1);
    if ( *(&v59->Next + 1) != ListEntry || *v61 != ListEntry )
    {
LABEL_185:
      __fastfail(3u);
    }
    v5 = a1;
    *v61 = v59;
    *((_QWORD *)&v59->Next + 1) = v61;
    --*(_DWORD *)(a1 + 108);
    MiFreeInPageSupportBlock(v60);
LABEL_68:
    v15 = (_SLIST_ENTRY *)v97;
    if ( v18 != (_SLIST_ENTRY *)(v5 + 120) )
    {
      v17 = v94;
      LODWORD(v13) = v108;
      continue;
    }
    break;
  }
LABEL_69:
  MiFreeReadListPages(v5);
  if ( v15 )
  {
    MiFreeInPageSupportBlock(v15);
  }
  return 0LL;
}
