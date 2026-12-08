/*
 * XREFs of MmCheckCachedPageStates
 * Callers:
 *     CcFetchDataForRead
 *     CcMapAndCopyInToCache
 *     CcMapAndRead
 *     CcMapDataForOverwrite
 *     CcPinFileData
 *     MiFinishHardFault
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadRefCount
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiDiscardTransitionPteEx
 *     MiFinalizePageAttribute
 *     MiFreeTransitionPageHeatList
 *     MiGetContainingPageTable
 *     MiGetEffectivePagePriorityThread
 *     MiGetPage
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInitializePageColorBase
 *     MiLockNestedPageAtDpcInline
 *     MiLockOwnedProtoPage
 *     MiLockPageInline
 *     MiLockProtoPoolPageForce
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiMakeSystemCacheRangeValid
 *     MiMakeTransitionHeatBatch
 *     MiMakeValidPte
 *     MiMarkPteDirty
 *     MiPfnReferenceCountIsZero
 *     MiPfnZeroingNeeded
 *     MiProcessTransitionHeatBatch
 *     MiProtectionToCacheAttribute
 *     MiReferenceControlAreaPfn
 *     MiReleaseFreshPage
 *     MiReplenishTransitionPageHeatList
 *     MiReturnCommit
 *     MiSetNonResidentPteHeat
 *     MiSetPfnPteFrame
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUserPdeOrAbove
 *     MiWriteValidPteVolatile
 *     MiZeroPhysicalPage
 *     MmAccessFault
 */

__int64 __fastcall MmCheckCachedPageStates(unsigned __int64 a1, __int64 a2, int a3, char *a4)
{
  int v4; // r15d
  char v5; // r11
  char v6; // r10
  unsigned int v7; // r9d
  unsigned int v8; // edi
  ULONG_PTR v9; // r8
  __int64 v10; // r12
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r14
  ULONG_PTR v13; // r13
  __int64 v14; // rdx
  __int64 *v15; // rdx
  __int64 *v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ebx
  unsigned __int64 v19; // rax
  ULONG_PTR v20; // rcx
  __int64 v21; // r8
  ULONG_PTR v22; // r8
  unsigned __int64 ValidPte; // rdx
  volatile unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  __int16 v26; // dx
  __int64 v27; // rax
  int v28; // r8d
  unsigned __int64 v29; // rdx
  void *v30; // r9
  struct _KPRCB *v31; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v33; // ett
  __int64 v34; // rcx
  volatile signed __int64 *v35; // rcx
  char v36; // al
  __int64 v37; // rax
  signed __int32 v38; // edx
  __int64 Page; // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  unsigned int v43; // edi
  volatile signed __int64 *v44; // rdx
  unsigned __int64 v45; // rcx
  int v46; // eax
  ULONG_PTR v47; // rcx
  __int64 v48; // rdx
  unsigned __int64 ContainingPageTable; // rdi
  int EffectivePagePriorityThread; // eax
  volatile signed __int32 *v51; // rdi
  __int64 v52; // rdx
  ULONG_PTR v53; // rdi
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  ULONG_PTR v56; // r9
  signed __int8 v57; // cf
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // rax
  __int64 v60; // r8
  volatile signed __int64 *v61; // r8
  char v62; // al
  __int64 v63; // rax
  int v64; // ecx
  unsigned __int64 v65; // rdi
  unsigned __int64 v66; // rdx
  int v67; // eax
  unsigned __int64 *v68; // rcx
  unsigned __int8 v69; // di
  struct _KTHREAD *CurrentThread; // rdi
  int v71; // eax
  unsigned int Flink; // ecx
  __int64 v73; // rax
  int v74; // eax
  char v75; // al
  __int64 v77; // rcx
  __int16 v78; // bx
  __int16 v79; // bx
  __int64 v80; // r8
  __int64 v81; // rax
  unsigned __int64 v82; // r11
  unsigned __int64 v83; // rdx
  char v84; // al
  __int64 v85; // rcx
  __int64 v86; // r14
  struct _KPRCB *v87; // r8
  __int64 v88; // rdx
  bool v89; // zf
  signed __int32 v90; // eax
  unsigned __int8 v91; // bl
  _DWORD *v92; // r9
  __int64 v93; // r10
  ULONG_PTR v94; // rdi
  volatile signed __int64 *v95; // rax
  volatile unsigned __int64 v96; // rax
  unsigned __int64 v97; // r8
  __int64 CurrentIrql; // r11
  _DWORD *SchedulerAssist; // r10
  __int64 v100; // rdx
  unsigned __int8 v101; // r14
  unsigned __int64 v102; // rdi
  char v103; // r13
  int v104; // ecx
  __int64 v105; // rdi
  char v106; // al
  unsigned __int8 v107; // cl
  struct _KPRCB *v108; // r10
  _DWORD *v109; // r9
  int v110; // eax
  unsigned __int8 v111; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v113; // r9
  int v114; // eax
  unsigned __int8 v115; // cl
  struct _KPRCB *v116; // r10
  _DWORD *v117; // r9
  int v118; // edx
  ULONG_PTR v119; // rax
  _SLIST_ENTRY *TransitionHeatBatch; // rdi
  ULONG_PTR v121; // rbx
  int v122; // eax
  unsigned __int8 v123; // cl
  struct _KPRCB *v124; // r10
  _DWORD *v125; // r9
  int v126; // eax
  int v127; // ecx
  unsigned __int8 v128; // cl
  struct _KPRCB *v129; // r9
  _DWORD *v130; // r8
  int v131; // eax
  unsigned __int8 v132; // [rsp+20h] [rbp-168h] BYREF
  char v133; // [rsp+21h] [rbp-167h]
  char v134; // [rsp+22h] [rbp-166h]
  unsigned int v135; // [rsp+24h] [rbp-164h]
  ULONG_PTR v136; // [rsp+28h] [rbp-160h]
  unsigned __int64 v137; // [rsp+30h] [rbp-158h]
  ULONG_PTR BugCheckParameter1; // [rsp+38h] [rbp-150h]
  volatile signed __int64 *v139; // [rsp+40h] [rbp-148h]
  int v140; // [rsp+48h] [rbp-140h] BYREF
  __int64 v141; // [rsp+50h] [rbp-138h]
  unsigned __int64 v142; // [rsp+58h] [rbp-130h]
  int v143; // [rsp+60h] [rbp-128h]
  ULONG_PTR v144; // [rsp+68h] [rbp-120h]
  int v145; // [rsp+70h] [rbp-118h] BYREF
  int v146; // [rsp+74h] [rbp-114h] BYREF
  int v147; // [rsp+78h] [rbp-110h] BYREF
  int v148; // [rsp+7Ch] [rbp-10Ch] BYREF
  unsigned __int64 v149; // [rsp+80h] [rbp-108h]
  __int64 v150; // [rsp+88h] [rbp-100h]
  __int64 v151; // [rsp+90h] [rbp-F8h] BYREF
  __int128 v152; // [rsp+98h] [rbp-F0h] BYREF
  ULONG_PTR v153; // [rsp+A8h] [rbp-E0h]
  __int64 v154; // [rsp+B0h] [rbp-D8h]
  char *v155; // [rsp+B8h] [rbp-D0h]
  unsigned __int64 v156[16]; // [rsp+C0h] [rbp-C8h] BYREF

  v4 = 0;
  v155 = a4;
  v140 = a3;
  v5 = 1;
  v143 = 0;
  v134 = 1;
  v6 = a3;
  v135 = 0;
  BugCheckParameter1 = 0LL;
  v152 = 0LL;
  v7 = 0;
  v132 = 17;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v142 = v11;
  v12 = (((a1 + a2 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v149 = v12;
  v13 = 48 * ((*(_QWORD *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v153 = v13;
  v14 = *(_QWORD *)(48 * ((*(_QWORD *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
                  - 0x21FFFFFFFFF0LL);
  if ( v14 )
  {
    v14 += 40 * ((a1 >> 18) & 7);
  }
  v15 = *(__int64 **)(v14 + 24);
  v16 = (__int64 *)((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( ((unsigned __int8)v15 & 1) == 0 )
  {
    v16 = v15;
  }
  v150 = *v16;
  v154 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v150 + 60) & 0x3FF));
  if ( v11 > v12 )
  {
    goto LABEL_124;
  }
  do
  {
    v17 = *(_QWORD *)v11;
    v18 = 0;
    LODWORD(v136) = 0;
    if ( (v17 & 1) != 0 )
    {
      if ( (v6 & 4) != 0 )
      {
        if ( v10 )
        {
          MiUnlockProtoPoolPage(v10, v132);
          v10 = 0LL;
        }
        MiMarkPteDirty((__int64 *)v11);
      }
      v11 += 8LL;
      v19 = 0LL;
      v142 = v11;
      goto LABEL_117;
    }
    if ( (v17 & 8) != 0 )
    {
      v18 = 1;
      LODWORD(v136) = 1;
    }
    v20 = v9;
    v21 = v17;
    if ( qword_140C65C00 && (v17 & 0x10) == 0 )
    {
      v21 = v17 & ~qword_140C65C00;
    }
    v22 = v21 >> 16;
    BugCheckParameter1 = v22;
    if ( v10 )
    {
      if ( ((v22 ^ v20) & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        goto LABEL_47;
      }
      MiUnlockProtoPoolPage(v10, v132);
      v22 = BugCheckParameter1;
LABEL_16:
      if ( v8 )
      {
        MiMakeSystemCacheRangeValid(v11 - 8LL * v8, v156, v8, v13);
        v22 = BugCheckParameter1;
        v8 = 0;
        v135 = 0;
      }
      goto LABEL_18;
    }
    if ( (v22 & 0xFFFFFFFFFFFFF000uLL) != (v20 & 0xFFFFFFFFFFFFF000uLL) )
    {
      goto LABEL_16;
    }
LABEL_18:
    ValidPte = *(_QWORD *)v22;
    v137 = ValidPte;
    if ( (ValidPte & 1) == 0 && (ValidPte & 0xC00) != 0x800 )
    {
      v10 = 0LL;
      goto LABEL_50;
    }
    v94 = BugCheckParameter1;
    v95 = (volatile signed __int64 *)(((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v139 = v95;
    while ( 1 )
    {
      while ( 1 )
      {
        v96 = *v95;
        if ( (v96 & 1) == 0 || (v96 & 0x200) != 0 )
        {
          goto LABEL_245;
        }
        do
        {
          do
          {
            v97 = (v96 >> 12) & 0xFFFFFFFFFFLL;
            v144 = v97;
          }
          while ( v97 > qword_140C65C60 );
        }
        while ( !_bittest64((const signed __int64 *)(48 * v97 - 0x21FFFFFFFFD8LL), 0x36u) );
        v10 = 48 * v97 - 0x220000000000LL;
        CurrentIrql = KeGetCurrentIrql();
        v141 = CurrentIrql;
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
        {
          SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
          if ( (_BYTE)CurrentIrql == 2 )
          {
            LODWORD(v100) = 4;
          }
          else
          {
            v100 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
          }
          SchedulerAssist[5] |= v100;
        }
        v145 = 0;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
        {
          do
          {
            do
            {
              KeYieldProcessorEx(&v145);
            }
            while ( *(__int64 *)(v10 + 24) < 0 );
          }
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) );
          v97 = v144;
          LOBYTE(CurrentIrql) = v141;
        }
        v24 = *v139;
        if ( (*v139 & 1) != 0 && (v24 & 0x200) == 0 )
        {
          break;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_BYTE)CurrentIrql != 17 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            v111 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && v111 <= 0xFu
              && (unsigned __int8)CurrentIrql <= 0xFu
              && v111 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v113 = CurrentPrcb->SchedulerAssist;
              v114 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
              v89 = (v114 & v113[5]) == 0;
              v113[5] &= v114;
              if ( v89 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                LOBYTE(CurrentIrql) = v141;
              }
            }
          }
          __writecr8((unsigned __int8)CurrentIrql);
        }
LABEL_245:
        MmAccessFault(2uLL, v94);
        v95 = v139;
      }
      if ( v97 == ((v24 >> 12) & 0xFFFFFFFFFFLL) )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v95 = v139;
      if ( (_BYTE)CurrentIrql != 17 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v107 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && v107 <= 0xFu
            && (unsigned __int8)CurrentIrql <= 0xFu
            && v107 >= 2u )
          {
            v108 = KeGetCurrentPrcb();
            v109 = v108->SchedulerAssist;
            v110 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
            v89 = (v110 & v109[5]) == 0;
            v109[5] &= v110;
            if ( v89 )
            {
              KiRemoveSystemWorkPriorityKick(v108);
              LOBYTE(CurrentIrql) = v141;
            }
          }
        }
        __writecr8((unsigned __int8)CurrentIrql);
        v95 = v139;
      }
    }
    v25 = *(_QWORD *)(v10 + 40);
    v18 = v136;
    v11 = v142;
    v12 = v149;
    v8 = v135;
    if ( (v25 & 0x10000000000LL) != 0 || (v25 & 0x20000000000000LL) != 0 )
    {
      goto LABEL_39;
    }
    v26 = *(_WORD *)(v10 + 32);
    v27 = *(_QWORD *)(v10 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    v28 = 0;
    if ( !v26 )
    {
      goto LABEL_32;
    }
    if ( v26 != 1 )
    {
      if ( v26 == 2 && v27 && (*(_BYTE *)(v10 + 34) & 8) != 0 )
      {
        goto LABEL_32;
      }
      goto LABEL_39;
    }
    if ( v27 || (*(_BYTE *)(v10 + 34) & 8) != 0 )
    {
      v28 = 1;
    }
    if ( !v28 )
    {
      goto LABEL_39;
    }
LABEL_32:
    v133 = 0;
    if ( (v25 & 0x8000000000000000uLL) == 0LL || (*(_DWORD *)(v10 + 16) & 0x400LL) == 0 )
    {
      v29 = *(_QWORD *)(v10 + 8) | 0x8000000000000000uLL;
      if ( v29 > 0xFFFFF6BFFFFFFF78uLL || v29 < 0xFFFFF68000000000uLL )
      {
        v30 = *(void **)(qword_140C67488 + 8 * ((v25 >> 43) & 0x3FF));
        v137 = (unsigned __int64)v30;
      }
      else
      {
        if ( (*(_BYTE *)(v10 + 35) & 0x20) != 0 )
        {
          goto LABEL_249;
        }
        v133 = 0;
        v30 = *(void **)(qword_140C67488 + 8 * ((v25 >> 43) & 0x3FF));
        v137 = (unsigned __int64)v30;
      }
LABEL_35:
      if ( v30 == &MiSystemPartition )
      {
        v31 = KeGetCurrentPrcb();
        CachedResidentAvailable = v31->CachedResidentAvailable;
        while ( CachedResidentAvailable )
        {
          if ( CachedResidentAvailable == -1 )
          {
            break;
          }
          v33 = CachedResidentAvailable;
          CachedResidentAvailable = _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&v31->CachedResidentAvailable,
                                      CachedResidentAvailable - 1,
                                      CachedResidentAvailable);
          if ( v33 == CachedResidentAvailable )
          {
            goto LABEL_39;
          }
        }
      }
      if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)v30, 1uLL, 0xFFFFFFFFLL) )
      {
        if ( v133 )
        {
          MiReturnCommit(v137, 1uLL);
        }
        goto LABEL_40;
      }
LABEL_39:
      ++*(_WORD *)(v10 + 32);
      goto LABEL_40;
    }
LABEL_249:
    v133 = 1;
    v137 = *(_QWORD *)(qword_140C67488 + 8 * ((v25 >> 43) & 0x3FF));
    if ( (unsigned int)MiChargeCommit(v137, 1uLL, 4) )
    {
      v30 = (void *)v137;
      goto LABEL_35;
    }
LABEL_40:
    if ( (_BYTE)v141 == 17 )
    {
      MiLockOwnedProtoPage(v10, 0x11u);
    }
    else
    {
      v34 = *(_QWORD *)(v10 + 8);
      v132 = v141;
      v35 = (volatile signed __int64 *)(v34 | 0x8000000000000000uLL);
      v36 = *(_BYTE *)(v10 + 34);
      v139 = v35;
      if ( (v36 & 0x20) != 0 )
      {
        v101 = v141;
        v102 = (unsigned __int8)v141;
        v103 = v141;
        do
        {
          _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v115 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v115 <= 0xFu && v101 <= 0xFu && v115 >= 2u )
            {
              v116 = KeGetCurrentPrcb();
              v117 = v116->SchedulerAssist;
              v118 = ~(unsigned __int16)(-1LL << (v103 + 1));
              v89 = (v118 & v117[5]) == 0;
              v117[5] &= v118;
              if ( v89 )
              {
                KiRemoveSystemWorkPriorityKick(v116);
              }
            }
          }
          __writecr8(v102);
          v104 = 0;
          while ( (*(_BYTE *)(v10 + 34) & 0x20) != 0 )
          {
            LODWORD(v141) = ++v104;
            if ( (v104 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && (v106 = KiCheckVpBackingLongSpinWaitHypercall(), v104 = v141, v106) )
            {
              HvlNotifyLongSpinWait((unsigned int)v141);
              v104 = v141;
            }
            else
            {
              _mm_pause();
            }
          }
          MiLockPageInline(v10);
          v36 = *(_BYTE *)(v10 + 34);
        }
        while ( (v36 & 0x20) != 0 );
        v11 = v142;
        v12 = v149;
        v13 = v153;
        v8 = v135;
        v35 = v139;
      }
      *(_BYTE *)(v10 + 34) = v36 | 0x20;
      if ( (*(_QWORD *)(v10 + 24) & 0x4000000000000000LL) == 0 && (*v35 & 0x20) == 0 )
      {
        MiWriteValidPteVolatile(v35, 1, 0);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v22 = BugCheckParameter1;
LABEL_47:
    if ( (*(_BYTE *)v11 & 1) != 0 )
    {
      goto LABEL_114;
    }
    ValidPte = *(_QWORD *)v22;
    v137 = ValidPte;
    if ( (ValidPte & 1) == 0 && (ValidPte & 0xC00) != 0x800 )
    {
LABEL_50:
      v37 = ValidPte;
      if ( qword_140C65C00 && (ValidPte & 0x10) == 0 )
      {
        v37 = ValidPte & ~qword_140C65C00;
      }
      v141 = v37 >> 16;
      if ( (*(_BYTE *)(v150 + 62) & 0xC) == 0 && (v140 & 1) != 0 )
      {
        MiInitializePageColorBase(0LL, (*(_DWORD *)(v150 + 56) >> 20) & 0x7F, (__int64)&v152);
        v38 = _InterlockedExchangeAdd((volatile signed __int32 *)v152, 1u);
        Page = MiGetPage(v154, HIDWORD(v152) | DWORD2(v152) & (unsigned int)v38, 2);
        v144 = Page;
        if ( Page != -1 )
        {
          v139 = (volatile signed __int64 *)(48 * Page - 0x220000000000LL);
          LODWORD(v136) = MiProtectionToCacheAttribute((v137 >> 5) & 0x1F);
          if ( MiPfnZeroingNeeded(v40, v136) )
          {
            if ( v10 )
            {
              MiUnlockProtoPoolPage(v10, v132);
              v10 = 0LL;
            }
            MiZeroPhysicalPage(v41, v144, 0, v136);
            *((_QWORD *)v139 + 2) &= 0xFFFFFFFFFFFFFC1FuLL;
          }
          if ( !v10 )
          {
            v10 = MiLockProtoPoolPageForce(BugCheckParameter1, &v132);
            v42 = *(_QWORD *)BugCheckParameter1;
            v137 = v42;
            if ( (v42 & 1) != 0 || (v42 & 0x800) != 0 && (v42 & 0x400) == 0 )
            {
              MiUnlockProtoPoolPage(v10, v132);
              MiReleaseFreshPage((__int64)v139);
              v10 = 0LL;
              BugCheckParameter1 = 0LL;
              goto LABEL_119;
            }
          }
          MiReferenceControlAreaPfn(v150, v141, 1u);
          v137 = (v137 >> 5) & 0x1F;
          v43 = v137;
          v151 = MI_READ_PTE_LOCK_FREE(BugCheckParameter1);
          MiSetNonResidentPteHeat((unsigned __int64 *)&v151, 0);
          v44 = v139;
          v45 = v151;
          *((_QWORD *)v139 + 5) |= 0x8000000000000000uLL;
          *((_QWORD *)v44 + 2) = v45;
          v46 = MiProtectionToCacheAttribute(v43);
          v47 = BugCheckParameter1;
          LODWORD(v136) = v46;
          *(_WORD *)(v48 + 32) = 1;
          ContainingPageTable = MiGetContainingPageTable(v47);
          MiSetPfnPteFrame((__int64)v139, ContainingPageTable);
          v142 = 48 * ContainingPageTable - 0x220000000000LL;
          EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
          v51 = (volatile signed __int32 *)v139;
          v147 = 0;
          LODWORD(v141) = EffectivePagePriorityThread;
          while ( _interlockedbittestandset64(v51 + 6, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v147);
            }
            while ( *((__int64 *)v51 + 3) < 0 );
          }
          MiLockNestedPageAtDpcInline(v142);
          v52 = v142;
          *(_QWORD *)(v142 + 24) ^= (*(_QWORD *)(v142 + 24) ^ (*(_QWORD *)(v142 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
          _InterlockedAnd64((volatile signed __int64 *)(v52 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiFinalizePageAttribute((__int64)v51, v136, 1);
          *((_QWORD *)v51 + 3) = *((_QWORD *)v51 + 3) & 0xC000000000000000uLL | 1;
          *((_BYTE *)v51 + 35) ^= (*((_BYTE *)v51 + 35) ^ v141) & 7;
          *((_QWORD *)v51 + 1) = BugCheckParameter1;
          *((_BYTE *)v51 + 34) = *((_BYTE *)v51 + 34) & 0xF8 | 6;
          *((_BYTE *)v51 + 34) |= 0x10u;
          _InterlockedAnd64((volatile signed __int64 *)v51 + 3, 0x7FFFFFFFFFFFFFFFuLL);
          ValidPte = MiMakeValidPte(v11, v144, (unsigned int)v137 | 0x20000000);
          v137 = ValidPte;
          *(_QWORD *)BugCheckParameter1 = ValidPte;
LABEL_101:
          v69 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v69 <= 0xFu )
          {
            v92 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v69 == 2 )
            {
              LODWORD(v93) = 4;
            }
            else
            {
              v93 = (-1LL << (v69 + 1)) & 4;
            }
            v92[5] |= v93;
          }
          v148 = 0;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
          {
            do
            {
              do
              {
                KeYieldProcessorEx(&v148);
              }
              while ( *(__int64 *)(v13 + 24) < 0 );
            }
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) );
            ValidPte = v137;
          }
          *(_QWORD *)(v13 + 24) ^= (*(_QWORD *)(v13 + 24) ^ (*(_QWORD *)(v13 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
          _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v123 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v123 <= 0xFu && v69 <= 0xFu && v123 >= 2u )
            {
              v124 = KeGetCurrentPrcb();
              v125 = v124->SchedulerAssist;
              v126 = ~(unsigned __int16)(-1LL << (v69 + 1));
              v89 = (v126 & v125[5]) == 0;
              v125[5] &= v126;
              if ( v89 )
              {
                KiRemoveSystemWorkPriorityKick(v124);
              }
              ValidPte = v137;
            }
          }
          __writecr8(v69);
          if ( v18 )
          {
            ValidPte = MiMakeValidPte(v11, (ValidPte >> 12) & 0xFFFFFFFFFFLL, 536870913);
          }
          else if ( (v140 & 4) != 0 && (ValidPte & 0x42) == 0 && (ValidPte & 0x800) != 0 )
          {
            ValidPte |= 0x42uLL;
          }
          v19 = ValidPte & 0xFFFFFFFFFFFFFEFBuLL | ((unsigned __int64)(word_140C66DBC & 1) << 8);
LABEL_115:
          v8 = v135;
          v11 += 8LL;
          v142 = v11;
          if ( v18 >= 2 )
          {
            v19 &= ~1uLL;
          }
LABEL_117:
          if ( v8 || v19 )
          {
            v77 = v8++;
            v135 = v8;
            v156[v77] = v19;
            if ( v8 == 16 )
            {
              if ( v10 )
              {
                MiUnlockProtoPoolPage(v10, v132);
                v10 = 0LL;
              }
              MiMakeSystemCacheRangeValid(v11 - 128, v156, 0x10u, v13);
              v8 = 0;
              v135 = 0;
            }
          }
          goto LABEL_119;
        }
      }
      if ( (v140 & 2) == 0 )
      {
        if ( v10 )
        {
          MiUnlockProtoPoolPage(v10, v132);
          v10 = 0LL;
        }
        CurrentThread = KeGetCurrentThread();
        v71 = BYTE4(CurrentThread[1].Queue);
        Flink = (unsigned int)CurrentThread[1].WaitListEntry.Flink;
        BYTE4(CurrentThread[1].Queue) = 1;
        LODWORD(v136) = v71 + 2 * Flink;
        v73 = (__int64)(v12 - v11) >> 3;
        if ( (unsigned int)v73 > Flink )
        {
          if ( (unsigned int)v73 <= 0xF )
          {
            LODWORD(CurrentThread[1].WaitListEntry.Flink) = v73;
          }
          else
          {
            LODWORD(CurrentThread[1].WaitListEntry.Flink) = 15;
          }
        }
        v74 = MmAccessFault(0LL, (__int64)(v11 << 25) >> 16);
        if ( v74 < 0 )
        {
          v127 = v143;
          if ( v143 >= 0 )
          {
            v127 = v74;
          }
          v143 = v127;
        }
        v75 = v136 & 1;
        LODWORD(CurrentThread[1].WaitListEntry.Flink) = (unsigned int)v136 >> 1;
        BYTE4(CurrentThread[1].Queue) = v75;
      }
      v134 = 0;
LABEL_114:
      v19 = 0LL;
      goto LABEL_115;
    }
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 1 )
        {
          ValidPte = *(_QWORD *)v22;
          v137 = ValidPte;
          v53 = ValidPte;
          v144 = ValidPte;
          v54 = ValidPte;
          if ( (ValidPte & 1) != 0 )
          {
            break;
          }
          if ( (ValidPte & 0xC00) != 0x800 )
          {
            goto LABEL_223;
          }
          if ( !ValidPte || !qword_140C65C00 || (ValidPte & qword_140C65C00) != 0 )
          {
            v54 = ValidPte;
            if ( qword_140C65C00 && (ValidPte & 0x10) == 0 )
            {
              v54 = ValidPte & ~qword_140C65C00;
            }
            break;
          }
        }
        v55 = (v54 >> 12) & 0xFFFFFFFFFFLL;
        if ( v55 > qword_140C65C60 || (*(_QWORD *)(48 * v55 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
        {
          continue;
        }
        break;
      }
      v56 = 48 * v55 - 0x220000000000LL;
      v146 = 0;
      v57 = _interlockedbittestandset64((volatile signed __int32 *)(v56 + 24), 0x3FuLL);
      v136 = v56;
      if ( v57 )
      {
        v105 = 48 * v55 - 0x220000000000LL;
        do
        {
          do
          {
            KeYieldProcessorEx(&v146);
          }
          while ( *(__int64 *)(v105 + 24) < 0 );
        }
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v105 + 24), 0x3FuLL) );
        v53 = v144;
        v56 = v136;
        v22 = BugCheckParameter1;
      }
      ValidPte = *(_QWORD *)v22;
      v137 = ValidPte;
      if ( ValidPte != v53 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v56 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        continue;
      }
      break;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v56 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
    {
      v119 = MiLockSpecialPurposeMemoryCachedPage(v56, 2);
      v22 = BugCheckParameter1;
      v56 = v119;
      v136 = v119;
      ValidPte = *(_QWORD *)BugCheckParameter1;
      v137 = *(_QWORD *)BugCheckParameter1;
    }
    if ( !v56 )
    {
LABEL_223:
      v8 = v135;
      goto LABEL_50;
    }
    if ( (ValidPte & 1) != 0 )
    {
      if ( (*(_BYTE *)(v56 + 35) & 0x40) == 0 )
      {
        *(_QWORD *)(v56 + 24) ^= (*(_QWORD *)(v56 + 24) ^ (*(_QWORD *)(v56 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
        goto LABEL_100;
      }
LABEL_191:
      _InterlockedAnd64((volatile signed __int64 *)(v56 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_114;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v56 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
    {
      v136 = MiHandleSpecialPurposeMemoryCachedFault(0LL, (__int64)(v11 << 25) >> 16, (__int64 *)v22, v56);
      v56 = v136;
      if ( !v136 )
      {
        v8 = v135;
        BugCheckParameter1 = 0LL;
        goto LABEL_119;
      }
    }
    if ( (*(_BYTE *)(v56 + 34) & 0x20) != 0 || (*(_BYTE *)(v56 + 35) & 0x40) != 0 )
    {
      goto LABEL_191;
    }
    v58 = *(_QWORD *)(v56 + 16);
    v59 = v58 >> 11;
    if ( (v58 & 0x400) == 0 )
    {
      v59 = v58 >> 3;
    }
    if ( (v59 & 1) != 0 )
    {
      TransitionHeatBatch = (_SLIST_ENTRY *)MiMakeTransitionHeatBatch(
                                              (_QWORD *)v56,
                                              0LL,
                                              ((__int64)(v12 - v11) >> 3) + 1);
      if ( !TransitionHeatBatch )
      {
        v56 = v136;
        goto LABEL_86;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v136 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockProtoPoolPage(v10, v132);
      v10 = 0LL;
      if ( TransitionHeatBatch == (_SLIST_ENTRY *)-1LL )
      {
        MiReplenishTransitionPageHeatList();
      }
      else
      {
        MiProcessTransitionHeatBatch((__int64)TransitionHeatBatch);
        MiFreeTransitionPageHeatList(TransitionHeatBatch);
      }
      v8 = v135;
      BugCheckParameter1 = 0LL;
    }
    else
    {
LABEL_86:
      if ( (MiUnlinkPageFromListEx(v56, 0) & 3) == 0 )
      {
        v56 = v136;
        v60 = *(_QWORD *)(v136 + 8);
        ++*(_WORD *)(v136 + 32);
        v61 = (volatile signed __int64 *)(v60 | 0x8000000000000000uLL);
        v62 = *(_BYTE *)(v56 + 34) & 0xFE;
        v139 = v61;
        *(_BYTE *)(v56 + 34) = v62 | 6;
        v63 = (*(_QWORD *)(v56 + 16) >> 5) & 7LL;
        v64 = *(unsigned __int8 *)(v56 + 34) >> 6;
        if ( v64 != 1 )
        {
          if ( v64 )
          {
            if ( v64 == 2 )
            {
              LOBYTE(v63) = v63 | 0x18;
            }
          }
          else
          {
            LOBYTE(v63) = v63 | 8;
          }
        }
        v65 = (((0xAAAAAAAAAAAAAAABuLL * ((__int64)(v56 + 0x220000000000LL) >> 4)) & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v63 & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
        if ( v11 >= 0xFFFFF68000000000uLL && v11 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          v66 = (__int64)(v11 << 25) >> 16;
          v142 = v66;
          if ( v11 >= 0xFFFFF6FB40000000uLL && v11 <= 0xFFFFF6FB7FFFFFFFuLL )
          {
            if ( v11 == 0xFFFFF6FB7DBEDF68uLL )
            {
              v65 |= 0x8000000000000000uLL;
            }
            else
            {
              v65 &= ~0x8000000000000000uLL;
            }
            v122 = MiUserPdeOrAbove(v11);
            v56 = v136;
            v66 = v142;
            v61 = v139;
            if ( v122 )
            {
              v65 |= 4uLL;
            }
          }
          if ( v11 <= 0xFFFFF6BFFFFFFF78uLL )
          {
            v65 |= 4uLL;
          }
          if ( v66 < 0xFFFF800000000000uLL )
          {
            v67 = HIBYTE(word_140C66DBC);
          }
          else
          {
            if ( byte_140C6A498[((v66 >> 39) & 0x1FF) - 256] == 1
              || v66 >= 0xFFFFF68000000000uLL && v66 <= 0xFFFFF6FFFFFFFFFFuLL )
            {
LABEL_99:
              *v61 = (((unsigned __int16)v65 ^ (unsigned __int16)((unsigned __int8)word_140C66DBC << 8)) & 0x100 ^ v65) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
              v68 = (unsigned __int64 *)BugCheckParameter1;
              *(_QWORD *)(v56 + 24) = *(_QWORD *)(v56 + 24) & 0xC000000000000000uLL | 1;
              ValidPte = *v68;
              v137 = *v68;
LABEL_100:
              _InterlockedAnd64((volatile signed __int64 *)(v56 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              goto LABEL_101;
            }
            if ( v66 < qword_140C6A618 || v66 > qword_140C67130 )
            {
              v67 = (unsigned __int8)word_140C66DBC;
            }
            else
            {
              v67 = HIBYTE(word_140C66DBC);
            }
          }
          if ( !v67 )
          {
            goto LABEL_99;
          }
        }
        v65 |= 0x100uLL;
        goto LABEL_99;
      }
      v121 = v136;
      MiDiscardTransitionPteEx(v136, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v121 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v8 = v135;
      BugCheckParameter1 = 0LL;
    }
LABEL_119:
    v9 = BugCheckParameter1;
    v6 = v140;
  }
  while ( v11 <= v12 );
  if ( !v10 )
  {
    goto LABEL_121;
  }
  v140 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v140);
    }
    while ( *(__int64 *)(v10 + 24) < 0 );
  }
  *(_BYTE *)(v10 + 34) &= ~0x20u;
  v78 = *(_WORD *)(v10 + 32);
  if ( !v78 )
  {
    MiBadRefCount(v10);
  }
  v79 = v78 - 1;
  *(_WORD *)(v10 + 32) = v79;
  if ( !v79 && (*(_QWORD *)(v10 + 40) & 0x20000000000000LL) != 0 )
  {
LABEL_307:
    MiPfnReferenceCountIsZero(v10, 0xAAAAAAAAAAAAAAABuLL * ((v10 + 0x220000000000LL) >> 4));
    goto LABEL_151;
  }
  v80 = *(_QWORD *)(v10 + 40);
  if ( (v80 & 0x10000000000LL) != 0 || (v80 & 0x20000000000000LL) != 0 )
  {
    goto LABEL_151;
  }
  v81 = *(_QWORD *)(v10 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  if ( !v79 )
  {
LABEL_310:
    v82 = 1LL;
    goto LABEL_141;
  }
  if ( v79 != 1 )
  {
    if ( v79 != 2 || !v81 || (*(_BYTE *)(v10 + 34) & 8) == 0 )
    {
      goto LABEL_151;
    }
    goto LABEL_310;
  }
  if ( v81 || (*(_BYTE *)(v10 + 34) & 8) != 0 )
  {
    v82 = 1LL;
    v4 = 1;
  }
  else
  {
    v82 = 1LL;
  }
  if ( v4 )
  {
LABEL_141:
    v83 = *(_QWORD *)(v10 + 8) | 0x8000000000000000uLL;
    if ( (v83 > 0xFFFFF6BFFFFFFF78uLL || v83 < 0xFFFFF68000000000uLL) && (v84 = *(_BYTE *)(v10 + 35), (v84 & 0x20) != 0) )
    {
      *(_BYTE *)(v10 + 35) = v84 & 0xDF;
    }
    else
    {
      v85 = ((unsigned __int64)v80 >> 43) & 0x3FF;
      v86 = *(_QWORD *)(qword_140C67488 + 8 * v85);
      if ( v80 < 0 && (*(_DWORD *)(v10 + 16) & 0x400LL) != 0
        || v83 <= 0xFFFFF6BFFFFFFF78uLL && v83 >= 0xFFFFF68000000000uLL && (*(_BYTE *)(v10 + 35) & 0x20) != 0
        || !v79 && (*(_QWORD *)(v10 + 24) & 0x4000000000000000LL) != 0 )
      {
        MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8 * v85), 1uLL);
        v82 = 1LL;
      }
      if ( (_UNKNOWN *)v86 != &MiSystemPartition )
      {
        goto LABEL_327;
      }
      v87 = KeGetCurrentPrcb();
      v88 = (int)v87->CachedResidentAvailable;
      if ( (_DWORD)v88 == -1 )
      {
        goto LABEL_327;
      }
      if ( (unsigned __int64)(v88 + 1) <= 0x100 )
      {
        do
        {
          v90 = _InterlockedCompareExchange((volatile signed __int32 *)&v87->CachedResidentAvailable, v88 + 1, v88);
          v89 = (_DWORD)v88 == v90;
          LODWORD(v88) = v90;
          if ( v89 )
          {
            goto LABEL_150;
          }
        }
        while ( v90 != -1 && (unsigned __int64)(v90 + 1LL) <= 0x100 );
      }
      if ( (int)v88 > 192
        && (_DWORD)v88 == _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v87->CachedResidentAvailable,
                            192,
                            v88) )
      {
        v82 = (int)v88 - 192 + 1LL;
      }
      if ( v82 )
      {
LABEL_327:
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v86 + 17280), v82);
      }
    }
LABEL_150:
    if ( !v79 )
    {
      goto LABEL_307;
    }
  }
LABEL_151:
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v91 = v132;
  if ( v132 != 17 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v128 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v128 <= 0xFu && v132 <= 0xFu && v128 >= 2u )
      {
        v129 = KeGetCurrentPrcb();
        v130 = v129->SchedulerAssist;
        v91 = v132;
        v131 = ~(unsigned __int16)(-1LL << (v132 + 1));
        v89 = (v131 & v130[5]) == 0;
        v130[5] &= v131;
        if ( v89 )
        {
          KiRemoveSystemWorkPriorityKick(v129);
        }
      }
    }
    __writecr8(v91);
  }
LABEL_121:
  if ( v8 )
  {
    MiMakeSystemCacheRangeValid(v11 - 8LL * v8, v156, v8, v13);
  }
  v5 = v134;
  v7 = v143;
LABEL_124:
  if ( v155 )
  {
    *v155 = v5;
  }
  return v7;
}
