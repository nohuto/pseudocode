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
        __int64 a3,
        int a4,
        volatile signed __int64 *a5)
{
  __int64 v5; // rbx
  unsigned int v6; // r10d
  __int64 v7; // rdx
  _KPROCESS *Process; // r9
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  BOOL v13; // r14d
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
  __int64 v40; // r9
  int v41; // eax
  _QWORD **v42; // r14
  _QWORD **v43; // r15
  _QWORD *v44; // r8
  unsigned __int64 v45; // r13
  __int64 v46; // rbx
  __int64 v47; // r12
  unsigned __int8 CurrentIrql; // r15
  __int64 v49; // rcx
  ULONG_PTR v50; // rbx
  __int64 v51; // r12
  _QWORD *v52; // r14
  _SLIST_ENTRY *v53; // r14
  __int64 v55; // rcx
  _DWORD *v56; // rdx
  unsigned __int64 v57; // r14
  unsigned __int64 v58; // rax
  _SLIST_ENTRY *v59; // rax
  _SLIST_ENTRY *v60; // rcx
  PSLIST_ENTRY *v61; // rdx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // r15
  unsigned __int64 PageForHeader; // rax
  _QWORD *v66; // r12
  __int64 v67; // r15
  char v68; // cl
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v70; // rax
  signed __int32 v71; // ecx
  unsigned int v72; // edx
  int v73; // r9d
  __int64 Page; // rax
  int v75; // r8d
  _DWORD *SchedulerAssist; // r9
  __int64 v77; // rdx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v79; // r9
  int v80; // eax
  bool v81; // zf
  __int64 v82; // r14
  unsigned int PagingFileOffset; // eax
  __int64 v84; // r13
  int v85; // r15d
  __int64 v86; // r12
  __int64 v87; // r8
  __int64 v88; // rax
  unsigned __int8 v89; // dl
  unsigned __int64 v90; // rax
  volatile signed __int64 *v91; // rdx
  _QWORD *v92; // rax
  unsigned int v93; // edx
  unsigned int v94; // r8d
  int v95; // [rsp+30h] [rbp-D0h]
  __int64 v96; // [rsp+38h] [rbp-C8h]
  unsigned int v97; // [rsp+40h] [rbp-C0h]
  _SLIST_ENTRY *v98; // [rsp+48h] [rbp-B8h]
  __int64 v99; // [rsp+50h] [rbp-B0h]
  __int64 v100; // [rsp+58h] [rbp-A8h]
  unsigned int v101; // [rsp+60h] [rbp-A0h] BYREF
  int v102; // [rsp+64h] [rbp-9Ch]
  unsigned int v103; // [rsp+68h] [rbp-98h]
  unsigned __int64 v104; // [rsp+70h] [rbp-90h] BYREF
  __int64 v105; // [rsp+78h] [rbp-88h]
  unsigned int v106; // [rsp+80h] [rbp-80h]
  int v107; // [rsp+84h] [rbp-7Ch]
  int v108; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v109; // [rsp+8Ch] [rbp-74h]
  BOOL v110; // [rsp+90h] [rbp-70h]
  _QWORD *v111; // [rsp+98h] [rbp-68h]
  unsigned __int64 v112; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v113; // [rsp+A8h] [rbp-58h]
  _SLIST_ENTRY *v114; // [rsp+B0h] [rbp-50h]
  void *Src; // [rsp+B8h] [rbp-48h]
  int v116; // [rsp+C0h] [rbp-40h] BYREF
  int v117; // [rsp+C4h] [rbp-3Ch]
  int v118; // [rsp+C8h] [rbp-38h] BYREF
  int v119; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v120; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v121; // [rsp+D8h] [rbp-28h]
  __int64 v122; // [rsp+E0h] [rbp-20h]
  __int128 v123; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v124; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v125; // [rsp+100h] [rbp+0h]
  unsigned __int64 v126; // [rsp+108h] [rbp+8h]
  PSLIST_ENTRY ListEntry; // [rsp+110h] [rbp+10h]
  __int64 retaddr; // [rsp+168h] [rbp+68h]
  int v131; // [rsp+180h] [rbp+80h] BYREF
  int v132; // [rsp+188h] [rbp+88h]

  v132 = a4;
  v131 = a3;
  v5 = a1;
  v6 = *(_DWORD *)(a1 + 80);
  v109 = *(_DWORD *)(a1 + 84);
  v7 = *(_QWORD *)(a1 + 8);
  v113 = 0LL;
  v123 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v9 = *(_WORD *)(v7 + 60) & 0x3FF;
  v103 = v6;
  v96 = 0LL;
  v122 = 0LL;
  v100 = *(_QWORD *)(qword_140C67488 + 8 * v9);
  v10 = *(_DWORD *)(v7 + 56) & 8;
  LOBYTE(v131) = 17;
  v117 = v10;
  v11 = *(_DWORD *)(v5 + 88) + 1;
  v101 = 0;
  v106 = v11;
  v99 = 0LL;
  v13 = (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread(), v7, a3, Process) < 2;
  v110 = v13;
  v15 = 0LL;
  v102 = v14 & 7 | 0x18;
  v16 = (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 56LL) >> 20) & 0x7F;
  MiInitializePageColorBase(v12 + 1664, v16, (__int64)&v123);
  v18 = *(_SLIST_ENTRY **)(v5 + 120);
  v125 = v5 + 120;
  v98 = v18;
  if ( v18 == (_SLIST_ENTRY *)(v5 + 120) )
  {
    goto LABEL_69;
  }
  v19 = v102;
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
    v114 = Next;
    v126 = v22;
    v18[15].Next = (_SLIST_ENTRY *)((unsigned __int64)Next->Next & 0xFFFFFFFFFFFFFFFCuLL);
    v112 = (unsigned __int64)Next->Next & 0xFFFFFFFFFFFFFFFCuLL;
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
    v95 = 0;
    v26 = 0;
    v120 = 0LL;
    if ( !v15 )
    {
      v27 = MiGetInPageSupportBlock(0, a5);
      v21 = 0LL;
      v99 = (__int64)v27;
      if ( v27 )
      {
        v28 = v109;
        v29 = v103;
        v27[31] = 0LL;
        MiSetInPagePriority((__int64)v27, v28, v29);
      }
      v17 = v96;
    }
    if ( (unsigned __int64)Next >= v22 )
    {
      goto LABEL_62;
    }
    while ( 2 )
    {
      v30 = (unsigned __int64)Next->Next & 0xFFFFFFFFFFFFFFFCuLL;
      v105 = v21;
      v121 = v30;
      if ( v17 )
      {
        if ( v122 == ((v30 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
        {
          goto LABEL_15;
        }
        MiUnlockProtoPoolPage(v17, v131);
      }
      v122 = ((v30 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v96 = MiLockProtoPoolPageForce(v30, (unsigned __int8 *)&v131);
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
            v58 = (v32 >> 12) & 0xFFFFFFFFFFLL;
            if ( v58 <= qword_140C65C60 )
            {
              if ( _bittest64((const signed __int64 *)(48 * v58 - 0x21FFFFFFFFD8LL), 0x36u) )
              {
                break;
              }
            }
          }
        }
        v33 = 48 * v58 - 0x220000000000LL;
        v116 = v21;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) )
        {
          do
          {
            do
            {
              KeYieldProcessorEx(&v116);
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
          v70 = *((_QWORD *)&Flink->Flink + ((v30 >> 3) & 0x1FF));
          if ( (v70 & 0x20) != 0 )
          {
            v34 |= 0x20uLL;
          }
          if ( (v70 & 0x42) != 0 )
          {
            v34 |= 0x42uLL;
          }
        }
      }
      v124 = v34;
      if ( v33 )
      {
        MiUpdatePfnPriority(v33, v103, 0LL);
        _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_56;
      }
      if ( (v34 & 0x400) == 0 )
      {
        v36 = 2;
        v107 = 2;
        if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v34) || !v99 )
        {
          goto LABEL_56;
        }
        v37 = v105;
LABEL_26:
        v39 = v21;
        if ( v120 )
        {
          if ( v117 )
          {
            v57 = ((__int64)(v30 - v120) >> 3) - 1;
            if ( (__int64)(v30 - v120) >> 3 != 1 )
            {
              if ( !(unsigned int)MiPrefetchPagesViable((_QWORD *)v100, a2, v106, v57, v21) )
              {
                goto LABEL_61;
              }
              v64 = 0LL;
              while ( 1 )
              {
                PageForHeader = MiGetPageForHeader((_QWORD *)v100, v16, v62, v63);
                v104 = PageForHeader;
                if ( PageForHeader == -1LL )
                {
                  break;
                }
                ++v64;
                *(_QWORD *)(48 * PageForHeader - 0x220000000000LL) = v39;
                v39 = 48 * PageForHeader - 0x220000000000LL;
                if ( v64 == v57 )
                {
                  goto LABEL_112;
                }
              }
              if ( v64 != v57 )
              {
                goto LABEL_184;
              }
LABEL_112:
              v21 = 0LL;
            }
            v37 = v105;
          }
        }
        else
        {
          v55 = (__int64)(v30 - v112) >> 3;
          if ( v55 )
          {
            v56 = Src;
            v112 = v30;
            *((_WORD *)Src + 4) += -8 * v55;
            v56[10] += -4096 * v55;
            v98[6].Next += 256 * v55;
            v98[15].Next = (_SLIST_ENTRY *)(v30 & 0xFFFFFFFFFFFFFFFCuLL);
          }
        }
        v97 = v21;
        v40 = (unsigned int)v21;
        if ( v36 == 1
          && (v41 = MiUseSlabAllocator(v100, (__int64 *)v37, v34, &v101), v40 = v97, v21 = 0LL, v41)
          && v101 <= 3 )
        {
          v42 = (_QWORD **)(a1 + 8 * (v101 + 6LL));
          v43 = (_QWORD **)(a1 + 40);
        }
        else
        {
          v42 = (_QWORD **)(a1 + 40);
          v43 = (_QWORD **)(a1 + 40);
        }
        v44 = *v42;
        v111 = v44;
        if ( v44 )
        {
          *v42 = (_QWORD *)*v44;
          v104 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v44 + 0x44000000000LL) >> 4);
          goto LABEL_33;
        }
        if ( (unsigned int)MiPrefetchPagesViable((_QWORD *)v100, a2, v106, 1uLL, 1) )
        {
          v71 = _InterlockedExchangeAdd((volatile signed __int32 *)v123, 1u);
          v72 = DWORD2(v123) & v71 | HIDWORD(v123);
          if ( v42 == v43 )
          {
            v75 = 770;
            if ( ((__int64)v114->Next & 1) == 0 )
            {
              v75 = 512;
            }
            Page = MiGetPage(v100, v72, v75);
          }
          else
          {
            v73 = 10;
            if ( v16 )
            {
              v73 = 8;
            }
            Page = MiGetSlabPage(v100, v101, v72, v73, 0LL, 0);
          }
          v104 = Page;
          if ( Page != -1 )
          {
            v40 = v97;
            v44 = (_QWORD *)(48 * Page - 0x220000000000LL);
            v111 = v44;
            v21 = 0LL;
LABEL_33:
            if ( v39 )
            {
              v66 = (char *)Src + 8 * ((__int64)(v120 - v112) >> 3) + 56;
              do
              {
                v67 = *(_QWORD *)v39;
                v118 = v21;
                if ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 24), 0x3FuLL) )
                {
                  do
                  {
                    do
                    {
                      KeYieldProcessorEx(&v118);
                    }
                    while ( *(__int64 *)(v39 + 24) < 0 );
                  }
                  while ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 24), 0x3FuLL) );
                  v21 = 0LL;
                }
                v68 = *(_BYTE *)(v39 + 34);
                *(_QWORD *)(v39 + 8) = -3LL;
                *(_BYTE *)(v39 + 34) = v68 | 7;
                *(_BYTE *)(v39 + 34) = v68 | 0x27;
                *(_QWORD *)v39 = v21;
                _InterlockedAnd64((volatile signed __int64 *)(v39 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                *v66 = 0xAAAAAAAAAAAAAAABuLL * ((v39 + 0x220000000000LL) >> 4);
                v39 = v67;
                ++v66;
              }
              while ( v67 );
              v19 = v102;
              v36 = v107;
              v44 = v111;
              v40 = v97;
            }
            v45 = v121;
            if ( v36 == 1 )
            {
              v120 = v121;
            }
            if ( ((__int64)v114->Next & 1) != 0 )
            {
              if ( MiPfnZeroingNeeded((__int64)v44, 1) )
              {
                v40 = 1LL;
              }
              v97 = v40;
            }
            if ( v36 == 1 )
            {
              if ( !*((_QWORD *)&v98[15].Next + 1) )
              {
                *((_QWORD *)&v98[15].Next + 1) = v44;
              }
              ++v95;
              MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, &v104, 1, v45, (__int64)v98, v19);
              v46 = *(_QWORD *)(a1 + 8);
              if ( (*(_DWORD *)(v46 + 56) & 0x20) != 0 || !*(_QWORD *)(v46 + 64) )
              {
                v47 = 0LL;
              }
              else
              {
                v47 = v105;
              }
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
              {
                SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
                if ( CurrentIrql == 2 )
                {
                  LODWORD(v77) = 4;
                }
                else
                {
                  v77 = (-1LL << (CurrentIrql + 1)) & 4;
                }
                SchedulerAssist[5] |= v77;
              }
              if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
              {
                ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v46 + 72), CurrentIrql);
              }
              else
              {
                v108 = 0;
                if ( _interlockedbittestandset((volatile signed __int32 *)(v46 + 72), 0x1Fu) )
                {
                  v108 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v46 + 72), CurrentIrql);
                }
                while ( 1 )
                {
                  v49 = *(unsigned int *)(v46 + 72);
                  if ( (*(_DWORD *)(v46 + 72) & 0xBFFFFFFF) == 0x80000000 )
                  {
                    break;
                  }
                  if ( (v49 & 0x40000000) == 0 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v46 + 72), 0x40000000u);
                  }
                  KeYieldProcessorEx(&v108);
                }
              }
              ++*(_QWORD *)(v46 + 32);
              if ( v47 )
              {
                ++*(_DWORD *)(v47 + 104);
              }
              if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v46 + 72), retaddr);
              }
              else
              {
                *(_DWORD *)(v46 + 72) = 0;
              }
              if ( (_DWORD)KiIrqlFlags )
              {
                v49 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && (unsigned __int8)v49 <= 0xFu
                  && CurrentIrql <= 0xFu
                  && (unsigned __int8)v49 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  v49 = (unsigned int)CurrentIrql + 1;
                  v79 = CurrentPrcb->SchedulerAssist;
                  v80 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                  v81 = (v80 & v79[5]) == 0;
                  v79[5] &= v80;
                  if ( v81 )
                  {
                    KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                  }
                }
              }
              __writecr8(CurrentIrql);
              v50 = v104;
              v51 = v96;
              *((_QWORD *)Src + ((__int64)(v45 - v112) >> 3) + 6) = v104;
              v18 = v98;
              if ( !v98[10].Next )
              {
                v119 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v96 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v119);
                  }
                  while ( *(__int64 *)(v96 + 24) < 0 );
                }
                MiAddLockedPageCharge(v96, 1);
                _InterlockedAnd64((volatile signed __int64 *)(v96 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v50 = v104;
                v98[10].Next = (_SLIST_ENTRY *)v96;
              }
              v52 = v111;
            }
            else
            {
              MiReturnCommit(v100, 1uLL, (__int64)v44, v40);
              MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, &v104, 1, v45, v99, v19);
              v82 = (unsigned __int16)v34 >> 12;
              PagingFileOffset = MiGetPagingFileOffset((unsigned __int64)&v124);
              v84 = PagingFileOffset;
              v85 = 0;
              LODWORD(v113) = PagingFileOffset;
              if ( (v34 & 4) != 0 )
              {
                LOBYTE(v85) = (_DWORD)v82 == *(_DWORD *)(v100 + 1188);
              }
              v81 = !v110;
              v86 = *(_QWORD *)(v100 + 8 * v82 + 17056);
              *(_QWORD *)(v99 + 256) = v99 + 272;
              if ( !v81 )
              {
                *(_DWORD *)(v99 + 192) |= 0x80u;
              }
              v50 = v104;
              *(_QWORD *)(v99 + 272) = 0LL;
              *(_DWORD *)(v99 + 280) = 56;
              *(_QWORD *)(v99 + 304) = 0LL;
              *(_QWORD *)(v99 + 312) = 4096LL;
              *(_WORD *)(v99 + 282) |= 0x4042u;
              *(_QWORD *)(v99 + 320) = v50;
              MiObtainProtoReference(v96, 0);
              v87 = v125;
              *(_QWORD *)(v99 + 160) = v96;
              v88 = *(_QWORD *)v87;
              if ( *(_QWORD *)(*(_QWORD *)v87 + 8LL) != v87 )
              {
                goto LABEL_185;
              }
              *(_QWORD *)v99 = v88;
              *(_QWORD *)(v99 + 8) = v87;
              *(_QWORD *)(v88 + 8) = v99;
              *(_QWORD *)v87 = v99;
              v89 = v131;
              ++*(_DWORD *)(a1 + 108);
              MiUnlockProtoPoolPage(v96, v89);
              v96 = 0LL;
              *(_QWORD *)(v99 + 224) = 0LL;
              if ( v85 )
              {
                *(_DWORD *)(v99 + 192) |= 0x100u;
                *(_QWORD *)(v99 + 96) = v84 | (v82 << 60);
              }
              else
              {
                v113 = (unsigned __int64)(unsigned int)v113 << 12;
                *(_QWORD *)(v99 + 96) = v113;
              }
              v90 = v121;
              *(_DWORD *)(v99 + 192) |= 0x200000u;
              v52 = v111;
              v91 = a5;
              *(_QWORD *)(v99 + 240) = v90;
              *(_QWORD *)(v99 + 248) = v52;
              *(_QWORD *)(v99 + 200) = v86;
              v92 = MiGetInPageSupportBlock(0, v91);
              v99 = (__int64)v92;
              if ( v92 )
              {
                v93 = v109;
                v94 = v103;
                v92[31] = 0LL;
                MiSetInPagePriority((__int64)v92, v93, v94);
              }
              v51 = 0LL;
              v18 = v98;
            }
            if ( v97 )
            {
              if ( v51 )
              {
                MiUnlockProtoPoolPage(v51, v131);
                v96 = 0LL;
              }
              MiZeroPhysicalPage(v49, v50, 0, *((unsigned __int8 *)v52 + 34) >> 6);
            }
            goto LABEL_56;
          }
          MiReturnFaultCharges(v100, 1uLL, (struct _KPRCB *)1);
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
      v105 = v37;
      v107 = 1;
      v38 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 62LL);
      if ( (v38 & 0xC) == 4 )
      {
        MiUnlockProtoPoolPage(v96, v131);
        v96 = 0LL;
        if ( (int)MiRefillPurgedExtents((__int64 *)v37, v30, v132) >= 0 )
        {
          goto LABEL_56;
        }
        v26 = v95;
      }
      else
      {
        if ( (v38 & 0xC) != 8 )
        {
          goto LABEL_26;
        }
LABEL_56:
        Next = (_SLIST_ENTRY *)(&v114->Next + 1);
        v114 = Next;
        if ( (unsigned __int64)Next < v126 )
        {
          v17 = v96;
          v21 = 0LL;
          continue;
        }
LABEL_61:
        v26 = v95;
LABEL_62:
        if ( v96 )
        {
          MiUnlockProtoPoolPage(v96, v131);
          v96 = 0LL;
        }
        v18 = v98;
      }
      break;
    }
    if ( v26 )
    {
      v53 = (_SLIST_ENTRY *)Src;
      MiReduceMdl((__int64)Src);
      if ( v53 != &v18[17] && *((_DWORD *)&v53[2].Next + 2) <= 0x10000u )
      {
        memmove(&v18[17], v53, *((__int16 *)&v53->Next + 4));
        ExFreePoolWithTag(v53, 0);
        v18[16].Next = v18 + 17;
      }
      v18 = v18->Next;
      v5 = a1;
      v98 = v18;
      goto LABEL_68;
    }
    v59 = v18->Next;
    v60 = ListEntry;
    v18 = v59;
    v98 = v59;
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
    v15 = (_SLIST_ENTRY *)v99;
    if ( v18 != (_SLIST_ENTRY *)(v5 + 120) )
    {
      v17 = v96;
      v13 = v110;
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
