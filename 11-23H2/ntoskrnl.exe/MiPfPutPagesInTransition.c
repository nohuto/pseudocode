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
  __int64 v11; // r9
  BOOL v12; // r14d
  char v13; // r10
  _SLIST_ENTRY *v14; // r12
  int v15; // esi
  __int64 v16; // r11
  _SLIST_ENTRY *v17; // r13
  char v18; // di
  _SLIST_ENTRY *Next; // rbx
  __int64 v20; // r10
  unsigned __int64 v21; // r15
  _QWORD *v22; // rdx
  unsigned int v23; // ecx
  unsigned __int64 v24; // r8
  int v25; // r14d
  _QWORD *v26; // rax
  unsigned int v27; // edx
  unsigned int v28; // r8d
  unsigned __int64 v29; // r15
  __int64 v30; // rbx
  unsigned __int64 v31; // rax
  __int64 v32; // r14
  unsigned __int64 v33; // rbx
  __int64 v34; // r14
  int v35; // r12d
  __int64 v36; // r14
  char v37; // al
  __int64 v38; // r13
  int v39; // eax
  _QWORD **v40; // r14
  _QWORD **v41; // r15
  _QWORD *v42; // r8
  unsigned __int64 v43; // r13
  __int64 v44; // rbx
  __int64 v45; // r12
  unsigned __int8 CurrentIrql; // r15
  __int64 v47; // rcx
  ULONG_PTR v48; // rbx
  __int64 v49; // r12
  _QWORD *v50; // r14
  _SLIST_ENTRY *v51; // r14
  __int64 v53; // rcx
  _DWORD *v54; // rdx
  unsigned __int64 v55; // r14
  unsigned __int64 v56; // rax
  int v57; // r9d
  _SLIST_ENTRY *v58; // rax
  _SLIST_ENTRY *v59; // rcx
  PSLIST_ENTRY *v60; // rdx
  __int64 v61; // r15
  unsigned __int64 PageForHeader; // rax
  _QWORD *v63; // r12
  __int64 v64; // r15
  char v65; // cl
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v67; // rax
  signed __int32 v68; // ecx
  unsigned int v69; // edx
  int v70; // r9d
  __int64 Page; // rax
  int v72; // r8d
  _DWORD *SchedulerAssist; // r9
  __int64 v74; // rdx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v76; // r9
  int v77; // eax
  bool v78; // zf
  __int64 v79; // r14
  unsigned int PagingFileOffset; // eax
  __int64 v81; // r13
  int v82; // r15d
  __int64 v83; // r12
  __int64 v84; // r8
  __int64 v85; // rax
  unsigned __int8 v86; // dl
  unsigned __int64 v87; // rax
  volatile signed __int64 *v88; // rdx
  _QWORD *v89; // rax
  unsigned int v90; // edx
  unsigned int v91; // r8d
  int v92; // [rsp+30h] [rbp-D0h]
  __int64 v93; // [rsp+38h] [rbp-C8h]
  int v94; // [rsp+40h] [rbp-C0h]
  _SLIST_ENTRY *v95; // [rsp+48h] [rbp-B8h]
  __int64 v96; // [rsp+50h] [rbp-B0h]
  __int64 v97; // [rsp+58h] [rbp-A8h]
  unsigned int v98; // [rsp+60h] [rbp-A0h] BYREF
  int v99; // [rsp+64h] [rbp-9Ch]
  unsigned int v100; // [rsp+68h] [rbp-98h]
  unsigned __int64 v101; // [rsp+70h] [rbp-90h] BYREF
  __int64 v102; // [rsp+78h] [rbp-88h]
  unsigned int v103; // [rsp+80h] [rbp-80h]
  int v104; // [rsp+84h] [rbp-7Ch]
  int v105; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v106; // [rsp+8Ch] [rbp-74h]
  BOOL v107; // [rsp+90h] [rbp-70h]
  _QWORD *v108; // [rsp+98h] [rbp-68h]
  unsigned __int64 v109; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v110; // [rsp+A8h] [rbp-58h]
  _SLIST_ENTRY *v111; // [rsp+B0h] [rbp-50h]
  void *Src; // [rsp+B8h] [rbp-48h]
  int v113; // [rsp+C0h] [rbp-40h] BYREF
  int v114; // [rsp+C4h] [rbp-3Ch]
  int v115; // [rsp+C8h] [rbp-38h] BYREF
  int v116; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v117; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v118; // [rsp+D8h] [rbp-28h]
  __int64 v119; // [rsp+E0h] [rbp-20h]
  __int128 v120; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v121; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v122; // [rsp+100h] [rbp+0h]
  unsigned __int64 v123; // [rsp+108h] [rbp+8h]
  PSLIST_ENTRY ListEntry; // [rsp+110h] [rbp+10h]
  __int64 retaddr; // [rsp+168h] [rbp+68h]
  int v128; // [rsp+180h] [rbp+80h] BYREF
  int v129; // [rsp+188h] [rbp+88h]

  v129 = a4;
  v128 = a3;
  v5 = a1;
  v6 = *(_DWORD *)(a1 + 80);
  v106 = *(_DWORD *)(a1 + 84);
  v7 = *(_QWORD *)(a1 + 8);
  v110 = 0LL;
  v120 = 0LL;
  v8 = *(_WORD *)(v7 + 60) & 0x3FF;
  v100 = v6;
  v93 = 0LL;
  v119 = 0LL;
  v97 = *(_QWORD *)(qword_140C67488 + 8 * v8);
  v9 = *(_DWORD *)(v7 + 56) & 8;
  LOBYTE(v128) = 17;
  v114 = v9;
  v10 = *(_DWORD *)(v5 + 88) + 1;
  v98 = 0;
  v103 = v10;
  v96 = 0LL;
  v12 = (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) < 2;
  v107 = v12;
  v14 = 0LL;
  v99 = v13 & 7 | 0x18;
  v15 = (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 56LL) >> 20) & 0x7F;
  MiInitializePageColorBase(v11 + 1664, v15, (__int64)&v120);
  v17 = *(_SLIST_ENTRY **)(v5 + 120);
  v122 = v5 + 120;
  v95 = v17;
  if ( v17 == (_SLIST_ENTRY *)(v5 + 120) )
  {
    goto LABEL_69;
  }
  v18 = v99;
  while ( 2 )
  {
    ListEntry = v17;
    if ( v12 )
    {
      LODWORD(v17[12].Next) |= 0x80u;
    }
    else if ( (*(_DWORD *)(v5 + 104) & 1) != 0 )
    {
      LODWORD(v17[12].Next) |= 0x20u;
    }
    Next = v17[15].Next;
    v20 = 0LL;
    v21 = *((_QWORD *)&v17[12].Next + 1) + 8LL;
    v111 = Next;
    v123 = v21;
    v17[15].Next = (_SLIST_ENTRY *)((unsigned __int64)Next->Next & 0xFFFFFFFFFFFFFFFCuLL);
    v109 = (unsigned __int64)Next->Next & 0xFFFFFFFFFFFFFFFCuLL;
    Src = v17[16].Next;
    v22 = (char *)Src + 48;
    v23 = 0;
    v24 = (((*((_DWORD *)Src + 8) + *((_DWORD *)Src + 11)) & 0xFFF)
         + (unsigned __int64)*((unsigned int *)Src + 10)
         + 4095) >> 12;
    if ( v24 )
    {
      do
      {
        ++v23;
        *v22++ = qword_140C697C8;
      }
      while ( v23 < v24 );
    }
    v92 = 0;
    v25 = 0;
    v117 = 0LL;
    if ( !v14 )
    {
      v26 = MiGetInPageSupportBlock(0, a5);
      v20 = 0LL;
      v96 = (__int64)v26;
      if ( v26 )
      {
        v27 = v106;
        v28 = v100;
        v26[31] = 0LL;
        MiSetInPagePriority((__int64)v26, v27, v28);
      }
      v16 = v93;
    }
    if ( (unsigned __int64)Next >= v21 )
    {
      goto LABEL_62;
    }
    while ( 2 )
    {
      v29 = (unsigned __int64)Next->Next & 0xFFFFFFFFFFFFFFFCuLL;
      v102 = v20;
      v118 = v29;
      if ( v16 )
      {
        if ( v119 == ((v29 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
        {
          goto LABEL_15;
        }
        MiUnlockProtoPoolPage(v16, v128);
      }
      v119 = ((v29 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v93 = MiLockProtoPoolPageForce(v29, (unsigned __int8 *)&v128);
      v20 = 0LL;
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_15:
          v30 = *(_QWORD *)v29;
          v31 = *(_QWORD *)v29;
          if ( (*(_QWORD *)v29 & 1) != 0 )
          {
            goto LABEL_84;
          }
          if ( (*(_QWORD *)v29 & 0xC00LL) != 0x800 )
          {
            v32 = v20;
            goto LABEL_18;
          }
          if ( MiInvalidPteConforms(*(_QWORD *)v29) )
          {
            v31 = v30;
            if ( qword_140C65C00 && (v30 & 0x10) == 0 )
            {
              v31 = v30 & ~qword_140C65C00;
            }
LABEL_84:
            v56 = (v31 >> 12) & 0xFFFFFFFFFFLL;
            if ( v56 <= qword_140C65C60 )
            {
              if ( _bittest64((const signed __int64 *)(48 * v56 - 0x21FFFFFFFFD8LL), 0x36u) )
              {
                break;
              }
            }
          }
        }
        v32 = 48 * v56 - 0x220000000000LL;
        v113 = v20;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) )
        {
          do
          {
            do
            {
              KeYieldProcessorEx(&v113);
            }
            while ( *(__int64 *)(v32 + 24) < 0 );
          }
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) );
          v20 = 0LL;
        }
        if ( *(_QWORD *)v29 == v30 )
        {
          break;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v32 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
      {
        v32 = MiLockSpecialPurposeMemoryCachedPage(v32, 2);
        v20 = 0LL;
      }
LABEL_18:
      v33 = *(_QWORD *)v29;
      if ( v29 >= 0xFFFFF6FB7DBED000uLL
        && v29 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v33 & 1) != 0
        && ((v33 & 0x20) == 0 || (v33 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v67 = *((_QWORD *)&Flink->Flink + ((v29 >> 3) & 0x1FF));
          if ( (v67 & 0x20) != 0 )
          {
            v33 |= 0x20uLL;
          }
          if ( (v67 & 0x42) != 0 )
          {
            v33 |= 0x42uLL;
          }
        }
      }
      v121 = v33;
      if ( v32 )
      {
        MiUpdatePfnPriority(v32, v100);
        _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_56;
      }
      if ( (v33 & 0x400) == 0 )
      {
        v35 = 2;
        v104 = 2;
        if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v33) || !v96 )
        {
          goto LABEL_56;
        }
        v36 = v102;
LABEL_26:
        v38 = v20;
        if ( v117 )
        {
          if ( v114 )
          {
            v55 = ((__int64)(v29 - v117) >> 3) - 1;
            if ( (__int64)(v29 - v117) >> 3 != 1 )
            {
              if ( !(unsigned int)MiPrefetchPagesViable((_QWORD *)v97, a2, v103, v55, v20) )
              {
                goto LABEL_61;
              }
              v61 = 0LL;
              while ( 1 )
              {
                PageForHeader = MiGetPageForHeader((_QWORD *)v97, v15);
                v101 = PageForHeader;
                if ( PageForHeader == -1LL )
                {
                  break;
                }
                ++v61;
                *(_QWORD *)(48 * PageForHeader - 0x220000000000LL) = v38;
                v38 = 48 * PageForHeader - 0x220000000000LL;
                if ( v61 == v55 )
                {
                  goto LABEL_112;
                }
              }
              if ( v61 != v55 )
              {
                goto LABEL_184;
              }
LABEL_112:
              v20 = 0LL;
            }
            v36 = v102;
          }
        }
        else
        {
          v53 = (__int64)(v29 - v109) >> 3;
          if ( v53 )
          {
            v54 = Src;
            v109 = v29;
            *((_WORD *)Src + 4) += -8 * v53;
            v54[10] += -4096 * v53;
            v95[6].Next += 256 * v53;
            v95[15].Next = (_SLIST_ENTRY *)(v29 & 0xFFFFFFFFFFFFFFFCuLL);
          }
        }
        v94 = v20;
        if ( v35 == 1 && (v39 = MiUseSlabAllocator(v97, (__int64 *)v36, v33, &v98), v20 = 0LL, v39) && v98 <= 3 )
        {
          v40 = (_QWORD **)(a1 + 8 * (v98 + 6LL));
          v41 = (_QWORD **)(a1 + 40);
        }
        else
        {
          v40 = (_QWORD **)(a1 + 40);
          v41 = (_QWORD **)(a1 + 40);
        }
        v42 = *v40;
        v108 = v42;
        if ( v42 )
        {
          *v40 = (_QWORD *)*v42;
          v101 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v42 + 0x44000000000LL) >> 4);
          goto LABEL_33;
        }
        if ( (unsigned int)MiPrefetchPagesViable((_QWORD *)v97, a2, v103, 1uLL, 1) )
        {
          v68 = _InterlockedExchangeAdd((volatile signed __int32 *)v120, 1u);
          v69 = DWORD2(v120) & v68 | HIDWORD(v120);
          if ( v40 == v41 )
          {
            v72 = 770;
            if ( ((__int64)v111->Next & 1) == 0 )
            {
              v72 = 512;
            }
            Page = MiGetPage(v97, v69, v72);
          }
          else
          {
            v70 = 10;
            if ( v15 )
            {
              v70 = 8;
            }
            Page = MiGetSlabPage(v97, v98, v69, v70, 0LL, 0);
          }
          v101 = Page;
          if ( Page != -1 )
          {
            v42 = (_QWORD *)(48 * Page - 0x220000000000LL);
            v108 = v42;
            v20 = 0LL;
LABEL_33:
            if ( v38 )
            {
              v63 = (char *)Src + 8 * ((__int64)(v117 - v109) >> 3) + 56;
              do
              {
                v64 = *(_QWORD *)v38;
                v115 = v20;
                if ( _interlockedbittestandset64((volatile signed __int32 *)(v38 + 24), 0x3FuLL) )
                {
                  do
                  {
                    do
                    {
                      KeYieldProcessorEx(&v115);
                    }
                    while ( *(__int64 *)(v38 + 24) < 0 );
                  }
                  while ( _interlockedbittestandset64((volatile signed __int32 *)(v38 + 24), 0x3FuLL) );
                  v20 = 0LL;
                }
                v65 = *(_BYTE *)(v38 + 34);
                *(_QWORD *)(v38 + 8) = -3LL;
                *(_BYTE *)(v38 + 34) = v65 | 7;
                *(_BYTE *)(v38 + 34) = v65 | 0x27;
                *(_QWORD *)v38 = v20;
                _InterlockedAnd64((volatile signed __int64 *)(v38 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                *v63 = 0xAAAAAAAAAAAAAAABuLL * ((v38 + 0x220000000000LL) >> 4);
                v38 = v64;
                ++v63;
              }
              while ( v64 );
              v18 = v99;
              v35 = v104;
              v42 = v108;
            }
            v43 = v118;
            if ( v35 == 1 )
            {
              v117 = v118;
            }
            if ( ((__int64)v111->Next & 1) != 0 )
            {
              if ( MiPfnZeroingNeeded((__int64)v42, 1) )
              {
                v57 = 1;
              }
              v94 = v57;
            }
            if ( v35 == 1 )
            {
              if ( !*((_QWORD *)&v95[15].Next + 1) )
              {
                *((_QWORD *)&v95[15].Next + 1) = v42;
              }
              ++v92;
              MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, &v101, 1, v43, (__int64)v95, v18);
              v44 = *(_QWORD *)(a1 + 8);
              if ( (*(_DWORD *)(v44 + 56) & 0x20) != 0 || !*(_QWORD *)(v44 + 64) )
              {
                v45 = 0LL;
              }
              else
              {
                v45 = v102;
              }
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
              {
                SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
                if ( CurrentIrql == 2 )
                {
                  LODWORD(v74) = 4;
                }
                else
                {
                  v74 = (-1LL << (CurrentIrql + 1)) & 4;
                }
                SchedulerAssist[5] |= v74;
              }
              if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
              {
                ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v44 + 72), CurrentIrql);
              }
              else
              {
                v105 = 0;
                if ( _interlockedbittestandset((volatile signed __int32 *)(v44 + 72), 0x1Fu) )
                {
                  v105 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v44 + 72), CurrentIrql);
                }
                while ( 1 )
                {
                  v47 = *(unsigned int *)(v44 + 72);
                  if ( (*(_DWORD *)(v44 + 72) & 0xBFFFFFFF) == 0x80000000 )
                  {
                    break;
                  }
                  if ( (v47 & 0x40000000) == 0 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v44 + 72), 0x40000000u);
                  }
                  KeYieldProcessorEx(&v105);
                }
              }
              ++*(_QWORD *)(v44 + 32);
              if ( v45 )
              {
                ++*(_DWORD *)(v45 + 104);
              }
              if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v44 + 72), retaddr);
              }
              else
              {
                *(_DWORD *)(v44 + 72) = 0;
              }
              if ( (_DWORD)KiIrqlFlags )
              {
                v47 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && (unsigned __int8)v47 <= 0xFu
                  && CurrentIrql <= 0xFu
                  && (unsigned __int8)v47 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  v47 = (unsigned int)CurrentIrql + 1;
                  v76 = CurrentPrcb->SchedulerAssist;
                  v77 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                  v78 = (v77 & v76[5]) == 0;
                  v76[5] &= v77;
                  if ( v78 )
                  {
                    KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                  }
                }
              }
              __writecr8(CurrentIrql);
              v48 = v101;
              v49 = v93;
              *((_QWORD *)Src + ((__int64)(v43 - v109) >> 3) + 6) = v101;
              v17 = v95;
              if ( !v95[10].Next )
              {
                v116 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v93 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v116);
                  }
                  while ( *(__int64 *)(v93 + 24) < 0 );
                }
                MiAddLockedPageCharge(v93, 1);
                _InterlockedAnd64((volatile signed __int64 *)(v93 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v48 = v101;
                v95[10].Next = (_SLIST_ENTRY *)v93;
              }
              v50 = v108;
            }
            else
            {
              MiReturnCommit(v97, 1uLL);
              MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, &v101, 1, v43, v96, v18);
              v79 = (unsigned __int16)v33 >> 12;
              PagingFileOffset = MiGetPagingFileOffset((unsigned __int64)&v121);
              v81 = PagingFileOffset;
              v82 = 0;
              LODWORD(v110) = PagingFileOffset;
              if ( (v33 & 4) != 0 )
              {
                LOBYTE(v82) = (_DWORD)v79 == *(_DWORD *)(v97 + 1188);
              }
              v78 = !v107;
              v83 = *(_QWORD *)(v97 + 8 * v79 + 17056);
              *(_QWORD *)(v96 + 256) = v96 + 272;
              if ( !v78 )
              {
                *(_DWORD *)(v96 + 192) |= 0x80u;
              }
              v48 = v101;
              *(_QWORD *)(v96 + 272) = 0LL;
              *(_DWORD *)(v96 + 280) = 56;
              *(_QWORD *)(v96 + 304) = 0LL;
              *(_QWORD *)(v96 + 312) = 4096LL;
              *(_WORD *)(v96 + 282) |= 0x4042u;
              *(_QWORD *)(v96 + 320) = v48;
              MiObtainProtoReference(v93, 0);
              v84 = v122;
              *(_QWORD *)(v96 + 160) = v93;
              v85 = *(_QWORD *)v84;
              if ( *(_QWORD *)(*(_QWORD *)v84 + 8LL) != v84 )
              {
                goto LABEL_185;
              }
              *(_QWORD *)v96 = v85;
              *(_QWORD *)(v96 + 8) = v84;
              *(_QWORD *)(v85 + 8) = v96;
              *(_QWORD *)v84 = v96;
              v86 = v128;
              ++*(_DWORD *)(a1 + 108);
              MiUnlockProtoPoolPage(v93, v86);
              v93 = 0LL;
              *(_QWORD *)(v96 + 224) = 0LL;
              if ( v82 )
              {
                *(_DWORD *)(v96 + 192) |= 0x100u;
                *(_QWORD *)(v96 + 96) = v81 | (v79 << 60);
              }
              else
              {
                v110 = (unsigned __int64)(unsigned int)v110 << 12;
                *(_QWORD *)(v96 + 96) = v110;
              }
              v87 = v118;
              *(_DWORD *)(v96 + 192) |= 0x200000u;
              v50 = v108;
              v88 = a5;
              *(_QWORD *)(v96 + 240) = v87;
              *(_QWORD *)(v96 + 248) = v50;
              *(_QWORD *)(v96 + 200) = v83;
              v89 = MiGetInPageSupportBlock(0, v88);
              v96 = (__int64)v89;
              if ( v89 )
              {
                v90 = v106;
                v91 = v100;
                v89[31] = 0LL;
                MiSetInPagePriority((__int64)v89, v90, v91);
              }
              v49 = 0LL;
              v17 = v95;
            }
            if ( v94 )
            {
              if ( v49 )
              {
                MiUnlockProtoPoolPage(v49, v128);
                v93 = 0LL;
              }
              MiZeroPhysicalPage(v47, v48, 0, *((unsigned __int8 *)v50 + 34) >> 6);
            }
            goto LABEL_56;
          }
          MiReturnFaultCharges(v97, 1uLL, 1);
          if ( !v38 )
          {
            goto LABEL_61;
          }
        }
        else if ( !v38 )
        {
          goto LABEL_61;
        }
LABEL_184:
        MiReleasePrefetchGapPages((_QWORD *)v38);
        goto LABEL_61;
      }
      v34 = v33;
      if ( qword_140C65C00 && (v33 & 0x10) == 0 )
      {
        v34 = v33 & ~qword_140C65C00;
      }
      v35 = 1;
      v36 = v34 >> 16;
      v102 = v36;
      v104 = 1;
      v37 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 62LL);
      if ( (v37 & 0xC) == 4 )
      {
        MiUnlockProtoPoolPage(v93, v128);
        v93 = 0LL;
        if ( (int)MiRefillPurgedExtents((__int64 *)v36, v29, v129) >= 0 )
        {
          goto LABEL_56;
        }
        v25 = v92;
      }
      else
      {
        if ( (v37 & 0xC) != 8 )
        {
          goto LABEL_26;
        }
LABEL_56:
        Next = (_SLIST_ENTRY *)(&v111->Next + 1);
        v111 = Next;
        if ( (unsigned __int64)Next < v123 )
        {
          v16 = v93;
          v20 = 0LL;
          continue;
        }
LABEL_61:
        v25 = v92;
LABEL_62:
        if ( v93 )
        {
          MiUnlockProtoPoolPage(v93, v128);
          v93 = 0LL;
        }
        v17 = v95;
      }
      break;
    }
    if ( v25 )
    {
      v51 = (_SLIST_ENTRY *)Src;
      MiReduceMdl((__int64)Src);
      if ( v51 != &v17[17] && *((_DWORD *)&v51[2].Next + 2) <= 0x10000u )
      {
        memmove(&v17[17], v51, *((__int16 *)&v51->Next + 4));
        ExFreePoolWithTag(v51, 0);
        v17[16].Next = v17 + 17;
      }
      v17 = v17->Next;
      v5 = a1;
      v95 = v17;
      goto LABEL_68;
    }
    v58 = v17->Next;
    v59 = ListEntry;
    v17 = v58;
    v95 = v58;
    v60 = (PSLIST_ENTRY *)*((_QWORD *)&ListEntry->Next + 1);
    if ( *(&v58->Next + 1) != ListEntry || *v60 != ListEntry )
    {
LABEL_185:
      __fastfail(3u);
    }
    v5 = a1;
    *v60 = v58;
    *((_QWORD *)&v58->Next + 1) = v60;
    --*(_DWORD *)(a1 + 108);
    MiFreeInPageSupportBlock(v59);
LABEL_68:
    v14 = (_SLIST_ENTRY *)v96;
    if ( v17 != (_SLIST_ENTRY *)(v5 + 120) )
    {
      v16 = v93;
      v12 = v107;
      continue;
    }
    break;
  }
LABEL_69:
  MiFreeReadListPages(v5);
  if ( v14 )
  {
    MiFreeInPageSupportBlock(v14);
  }
  return 0LL;
}
