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
  __int64 v29; // r9
  unsigned __int64 v30; // rdx
  void *v31; // r9
  struct _KPRCB *v32; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v34; // ett
  __int64 v35; // rcx
  volatile signed __int64 *v36; // rcx
  char v37; // al
  __int64 v38; // rax
  signed __int32 v39; // edx
  __int64 Page; // rax
  __int64 v41; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // rcx
  unsigned int v44; // edi
  volatile signed __int64 *v45; // rdx
  unsigned __int64 v46; // rcx
  int v47; // eax
  ULONG_PTR v48; // rcx
  __int64 v49; // rdx
  unsigned __int64 ContainingPageTable; // rdi
  int EffectivePagePriorityThread; // eax
  volatile signed __int32 *v52; // rdi
  __int64 v53; // rdx
  ULONG_PTR v54; // rdi
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rax
  ULONG_PTR v57; // r9
  signed __int8 v58; // cf
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // rax
  __int64 v61; // r8
  volatile signed __int64 *v62; // r8
  char v63; // al
  __int64 v64; // rax
  int v65; // ecx
  unsigned __int64 v66; // rdi
  unsigned __int64 v67; // rdx
  int v68; // eax
  unsigned __int64 *v69; // rcx
  unsigned __int8 v70; // di
  struct _KTHREAD *CurrentThread; // rdi
  int v72; // eax
  unsigned int Flink; // ecx
  __int64 v74; // rax
  int v75; // eax
  char v76; // al
  __int64 v78; // rcx
  __int16 v79; // bx
  __int16 v80; // bx
  __int64 v81; // r8
  __int64 v82; // rax
  unsigned __int64 v83; // r11
  unsigned __int64 v84; // rdx
  char v85; // al
  __int64 v86; // rcx
  __int64 v87; // r14
  struct _KPRCB *v88; // r8
  __int64 v89; // rdx
  bool v90; // zf
  signed __int32 v91; // eax
  unsigned __int8 v92; // bl
  _DWORD *v93; // r9
  __int64 v94; // r10
  ULONG_PTR v95; // rdi
  volatile signed __int64 *v96; // rax
  volatile unsigned __int64 v97; // rax
  unsigned __int64 v98; // r8
  __int64 CurrentIrql; // r11
  _DWORD *SchedulerAssist; // r10
  __int64 v101; // rdx
  unsigned __int8 v102; // r14
  unsigned __int64 v103; // rdi
  char v104; // r13
  int v105; // ecx
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // rdi
  char v109; // al
  unsigned __int8 v110; // cl
  struct _KPRCB *v111; // r10
  _DWORD *v112; // r9
  int v113; // eax
  unsigned __int8 v114; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v116; // r9
  int v117; // eax
  unsigned __int8 v118; // cl
  struct _KPRCB *v119; // r10
  _DWORD *v120; // r9
  int v121; // edx
  ULONG_PTR v122; // rax
  _SLIST_ENTRY *TransitionHeatBatch; // rdi
  ULONG_PTR v124; // rbx
  int v125; // eax
  unsigned __int8 v126; // cl
  struct _KPRCB *v127; // r10
  _DWORD *v128; // r9
  int v129; // eax
  int v130; // ecx
  unsigned __int8 v131; // cl
  struct _KPRCB *v132; // r9
  _DWORD *v133; // r8
  int v134; // eax
  unsigned __int8 v135; // [rsp+20h] [rbp-168h] BYREF
  char v136; // [rsp+21h] [rbp-167h]
  char v137; // [rsp+22h] [rbp-166h]
  unsigned int v138; // [rsp+24h] [rbp-164h]
  ULONG_PTR v139; // [rsp+28h] [rbp-160h]
  unsigned __int64 v140; // [rsp+30h] [rbp-158h]
  ULONG_PTR BugCheckParameter1; // [rsp+38h] [rbp-150h]
  volatile signed __int64 *v142; // [rsp+40h] [rbp-148h]
  int v143; // [rsp+48h] [rbp-140h] BYREF
  __int64 v144; // [rsp+50h] [rbp-138h]
  unsigned __int64 v145; // [rsp+58h] [rbp-130h]
  int v146; // [rsp+60h] [rbp-128h]
  ULONG_PTR v147; // [rsp+68h] [rbp-120h]
  int v148; // [rsp+70h] [rbp-118h] BYREF
  int v149; // [rsp+74h] [rbp-114h] BYREF
  int v150; // [rsp+78h] [rbp-110h] BYREF
  int v151; // [rsp+7Ch] [rbp-10Ch] BYREF
  unsigned __int64 v152; // [rsp+80h] [rbp-108h]
  __int64 v153; // [rsp+88h] [rbp-100h]
  __int64 v154; // [rsp+90h] [rbp-F8h] BYREF
  __int128 v155; // [rsp+98h] [rbp-F0h] BYREF
  ULONG_PTR v156; // [rsp+A8h] [rbp-E0h]
  __int64 v157; // [rsp+B0h] [rbp-D8h]
  char *v158; // [rsp+B8h] [rbp-D0h]
  unsigned __int64 v159[16]; // [rsp+C0h] [rbp-C8h] BYREF

  v4 = 0;
  v158 = a4;
  v143 = a3;
  v5 = 1;
  v146 = 0;
  v137 = 1;
  v6 = a3;
  v138 = 0;
  BugCheckParameter1 = 0LL;
  v155 = 0LL;
  v7 = 0;
  v135 = 17;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v145 = v11;
  v12 = (((a1 + a2 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v152 = v12;
  v13 = 48 * ((*(_QWORD *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v156 = v13;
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
  v153 = *v16;
  v157 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v153 + 60) & 0x3FF));
  if ( v11 > v12 )
  {
    goto LABEL_124;
  }
  do
  {
    v17 = *(_QWORD *)v11;
    v18 = 0;
    LODWORD(v139) = 0;
    if ( (v17 & 1) != 0 )
    {
      if ( (v6 & 4) != 0 )
      {
        if ( v10 )
        {
          MiUnlockProtoPoolPage(v10, v135);
          v10 = 0LL;
        }
        MiMarkPteDirty((__int64 *)v11);
      }
      v11 += 8LL;
      v19 = 0LL;
      v145 = v11;
      goto LABEL_117;
    }
    if ( (v17 & 8) != 0 )
    {
      v18 = 1;
      LODWORD(v139) = 1;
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
      MiUnlockProtoPoolPage(v10, v135);
      v22 = BugCheckParameter1;
LABEL_16:
      if ( v8 )
      {
        MiMakeSystemCacheRangeValid(v11 - 8LL * v8, v159, v8, v13);
        v22 = BugCheckParameter1;
        v8 = 0;
        v138 = 0;
      }
      goto LABEL_18;
    }
    if ( (v22 & 0xFFFFFFFFFFFFF000uLL) != (v20 & 0xFFFFFFFFFFFFF000uLL) )
    {
      goto LABEL_16;
    }
LABEL_18:
    ValidPte = *(_QWORD *)v22;
    v140 = ValidPte;
    if ( (ValidPte & 1) == 0 && (ValidPte & 0xC00) != 0x800 )
    {
      v10 = 0LL;
      goto LABEL_50;
    }
    v95 = BugCheckParameter1;
    v96 = (volatile signed __int64 *)(((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v142 = v96;
    while ( 1 )
    {
      while ( 1 )
      {
        v97 = *v96;
        if ( (v97 & 1) == 0 || (v97 & 0x200) != 0 )
        {
          goto LABEL_245;
        }
        do
        {
          do
          {
            v98 = (v97 >> 12) & 0xFFFFFFFFFFLL;
            v147 = v98;
          }
          while ( v98 > qword_140C65C60 );
          v29 = 6 * v98;
        }
        while ( !_bittest64((const signed __int64 *)(48 * v98 - 0x21FFFFFFFFD8LL), 0x36u) );
        v10 = 48 * v98 - 0x220000000000LL;
        CurrentIrql = KeGetCurrentIrql();
        v144 = CurrentIrql;
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
        {
          SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
          if ( (_BYTE)CurrentIrql == 2 )
          {
            LODWORD(v101) = 4;
          }
          else
          {
            v101 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
          }
          v29 = (unsigned int)v101 | SchedulerAssist[5];
          SchedulerAssist[5] = v29;
        }
        v148 = 0;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
        {
          do
          {
            do
            {
              KeYieldProcessorEx(&v148);
            }
            while ( *(__int64 *)(v10 + 24) < 0 );
          }
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) );
          v98 = v147;
          LOBYTE(CurrentIrql) = v144;
        }
        v24 = *v142;
        if ( (*v142 & 1) != 0 && (v24 & 0x200) == 0 )
        {
          break;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_BYTE)CurrentIrql != 17 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            v114 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && v114 <= 0xFu
              && (unsigned __int8)CurrentIrql <= 0xFu
              && v114 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v116 = CurrentPrcb->SchedulerAssist;
              v117 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
              v90 = (v117 & v116[5]) == 0;
              v116[5] &= v117;
              if ( v90 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                LOBYTE(CurrentIrql) = v144;
              }
            }
          }
          __writecr8((unsigned __int8)CurrentIrql);
        }
LABEL_245:
        MmAccessFault(2uLL, v95);
        v96 = v142;
      }
      if ( v98 == ((v24 >> 12) & 0xFFFFFFFFFFLL) )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v96 = v142;
      if ( (_BYTE)CurrentIrql != 17 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v110 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && v110 <= 0xFu
            && (unsigned __int8)CurrentIrql <= 0xFu
            && v110 >= 2u )
          {
            v111 = KeGetCurrentPrcb();
            v112 = v111->SchedulerAssist;
            v113 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
            v90 = (v113 & v112[5]) == 0;
            v112[5] &= v113;
            if ( v90 )
            {
              KiRemoveSystemWorkPriorityKick(v111);
              LOBYTE(CurrentIrql) = v144;
            }
          }
        }
        __writecr8((unsigned __int8)CurrentIrql);
        v96 = v142;
      }
    }
    v25 = *(_QWORD *)(v10 + 40);
    v18 = v139;
    v11 = v145;
    v12 = v152;
    v8 = v138;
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
    v136 = 0;
    if ( (v25 & 0x8000000000000000uLL) == 0LL || (*(_DWORD *)(v10 + 16) & 0x400LL) == 0 )
    {
      v29 = 0x8000000000000000uLL;
      v30 = *(_QWORD *)(v10 + 8) | 0x8000000000000000uLL;
      if ( v30 > 0xFFFFF6BFFFFFFF78uLL || v30 < 0xFFFFF68000000000uLL )
      {
        v31 = *(void **)(qword_140C67488 + 8 * ((v25 >> 43) & 0x3FF));
        v140 = (unsigned __int64)v31;
      }
      else
      {
        if ( (*(_BYTE *)(v10 + 35) & 0x20) != 0 )
        {
          goto LABEL_249;
        }
        v136 = 0;
        v31 = *(void **)(qword_140C67488 + 8 * ((v25 >> 43) & 0x3FF));
        v140 = (unsigned __int64)v31;
      }
LABEL_35:
      if ( v31 == &MiSystemPartition )
      {
        v32 = KeGetCurrentPrcb();
        CachedResidentAvailable = v32->CachedResidentAvailable;
        while ( CachedResidentAvailable )
        {
          if ( CachedResidentAvailable == -1 )
          {
            break;
          }
          v34 = CachedResidentAvailable;
          CachedResidentAvailable = _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&v32->CachedResidentAvailable,
                                      CachedResidentAvailable - 1,
                                      CachedResidentAvailable);
          if ( v34 == CachedResidentAvailable )
          {
            goto LABEL_39;
          }
        }
      }
      if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)v31, 1uLL, 0xFFFFFFFFLL) )
      {
        if ( v136 )
        {
          MiReturnCommit(v140, 1uLL, v106, v107);
        }
        goto LABEL_40;
      }
LABEL_39:
      ++*(_WORD *)(v10 + 32);
      goto LABEL_40;
    }
LABEL_249:
    v136 = 1;
    v140 = *(_QWORD *)(qword_140C67488 + 8 * ((v25 >> 43) & 0x3FF));
    if ( (unsigned int)MiChargeCommit(v140, 1uLL, 4uLL, v29) )
    {
      v31 = (void *)v140;
      goto LABEL_35;
    }
LABEL_40:
    if ( (_BYTE)v144 == 17 )
    {
      MiLockOwnedProtoPage(v10, 0x11u);
    }
    else
    {
      v35 = *(_QWORD *)(v10 + 8);
      v135 = v144;
      v36 = (volatile signed __int64 *)(v35 | 0x8000000000000000uLL);
      v37 = *(_BYTE *)(v10 + 34);
      v142 = v36;
      if ( (v37 & 0x20) != 0 )
      {
        v102 = v144;
        v103 = (unsigned __int8)v144;
        v104 = v144;
        do
        {
          _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v118 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v118 <= 0xFu && v102 <= 0xFu && v118 >= 2u )
            {
              v119 = KeGetCurrentPrcb();
              v120 = v119->SchedulerAssist;
              v121 = ~(unsigned __int16)(-1LL << (v104 + 1));
              v90 = (v121 & v120[5]) == 0;
              v120[5] &= v121;
              if ( v90 )
              {
                KiRemoveSystemWorkPriorityKick(v119);
              }
            }
          }
          __writecr8(v103);
          v105 = 0;
          while ( (*(_BYTE *)(v10 + 34) & 0x20) != 0 )
          {
            LODWORD(v144) = ++v105;
            if ( (v105 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && (v109 = KiCheckVpBackingLongSpinWaitHypercall(), v105 = v144, v109) )
            {
              HvlNotifyLongSpinWait((unsigned int)v144);
              v105 = v144;
            }
            else
            {
              _mm_pause();
            }
          }
          MiLockPageInline(v10);
          v37 = *(_BYTE *)(v10 + 34);
        }
        while ( (v37 & 0x20) != 0 );
        v11 = v145;
        v12 = v152;
        v13 = v156;
        v8 = v138;
        v36 = v142;
      }
      *(_BYTE *)(v10 + 34) = v37 | 0x20;
      if ( (*(_QWORD *)(v10 + 24) & 0x4000000000000000LL) == 0 && (*v36 & 0x20) == 0 )
      {
        MiWriteValidPteVolatile(v36, 1, 0);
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
    v140 = ValidPte;
    if ( (ValidPte & 1) == 0 && (ValidPte & 0xC00) != 0x800 )
    {
LABEL_50:
      v38 = ValidPte;
      if ( qword_140C65C00 && (ValidPte & 0x10) == 0 )
      {
        v38 = ValidPte & ~qword_140C65C00;
      }
      v144 = v38 >> 16;
      if ( (*(_BYTE *)(v153 + 62) & 0xC) == 0 && (v143 & 1) != 0 )
      {
        MiInitializePageColorBase(0LL, (*(_DWORD *)(v153 + 56) >> 20) & 0x7F, (__int64)&v155);
        v39 = _InterlockedExchangeAdd((volatile signed __int32 *)v155, 1u);
        Page = MiGetPage(v157, HIDWORD(v155) | DWORD2(v155) & (unsigned int)v39, 2);
        v147 = Page;
        if ( Page != -1 )
        {
          v142 = (volatile signed __int64 *)(48 * Page - 0x220000000000LL);
          LODWORD(v139) = MiProtectionToCacheAttribute((v140 >> 5) & 0x1F);
          if ( MiPfnZeroingNeeded(v41, v139) )
          {
            if ( v10 )
            {
              MiUnlockProtoPoolPage(v10, v135);
              v10 = 0LL;
            }
            MiZeroPhysicalPage(v42, v147, 0, v139);
            *((_QWORD *)v142 + 2) &= 0xFFFFFFFFFFFFFC1FuLL;
          }
          if ( !v10 )
          {
            v10 = MiLockProtoPoolPageForce(BugCheckParameter1, &v135);
            v43 = *(_QWORD *)BugCheckParameter1;
            v140 = v43;
            if ( (v43 & 1) != 0 || (v43 & 0x800) != 0 && (v43 & 0x400) == 0 )
            {
              MiUnlockProtoPoolPage(v10, v135);
              MiReleaseFreshPage((__int64)v142);
              v10 = 0LL;
              BugCheckParameter1 = 0LL;
              goto LABEL_119;
            }
          }
          MiReferenceControlAreaPfn(v153, v144, 1u);
          v140 = (v140 >> 5) & 0x1F;
          v44 = v140;
          v154 = MI_READ_PTE_LOCK_FREE(BugCheckParameter1);
          MiSetNonResidentPteHeat((unsigned __int64 *)&v154, 0);
          v45 = v142;
          v46 = v154;
          *((_QWORD *)v142 + 5) |= 0x8000000000000000uLL;
          *((_QWORD *)v45 + 2) = v46;
          v47 = MiProtectionToCacheAttribute(v44);
          v48 = BugCheckParameter1;
          LODWORD(v139) = v47;
          *(_WORD *)(v49 + 32) = 1;
          ContainingPageTable = MiGetContainingPageTable(v48);
          MiSetPfnPteFrame((__int64)v142, ContainingPageTable);
          v145 = 48 * ContainingPageTable - 0x220000000000LL;
          EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
          v52 = (volatile signed __int32 *)v142;
          v150 = 0;
          LODWORD(v144) = EffectivePagePriorityThread;
          while ( _interlockedbittestandset64(v52 + 6, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v150);
            }
            while ( *((__int64 *)v52 + 3) < 0 );
          }
          MiLockNestedPageAtDpcInline(v145);
          v53 = v145;
          *(_QWORD *)(v145 + 24) ^= (*(_QWORD *)(v145 + 24) ^ (*(_QWORD *)(v145 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
          _InterlockedAnd64((volatile signed __int64 *)(v53 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiFinalizePageAttribute((__int64)v52, v139, 1);
          *((_QWORD *)v52 + 3) = *((_QWORD *)v52 + 3) & 0xC000000000000000uLL | 1;
          *((_BYTE *)v52 + 35) ^= (*((_BYTE *)v52 + 35) ^ v144) & 7;
          *((_QWORD *)v52 + 1) = BugCheckParameter1;
          *((_BYTE *)v52 + 34) = *((_BYTE *)v52 + 34) & 0xF8 | 6;
          *((_BYTE *)v52 + 34) |= 0x10u;
          _InterlockedAnd64((volatile signed __int64 *)v52 + 3, 0x7FFFFFFFFFFFFFFFuLL);
          ValidPte = MiMakeValidPte(v11, v147, (unsigned int)v140 | 0x20000000);
          v140 = ValidPte;
          *(_QWORD *)BugCheckParameter1 = ValidPte;
LABEL_101:
          v70 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v70 <= 0xFu )
          {
            v93 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v70 == 2 )
            {
              LODWORD(v94) = 4;
            }
            else
            {
              v94 = (-1LL << (v70 + 1)) & 4;
            }
            v93[5] |= v94;
          }
          v151 = 0;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
          {
            do
            {
              do
              {
                KeYieldProcessorEx(&v151);
              }
              while ( *(__int64 *)(v13 + 24) < 0 );
            }
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) );
            ValidPte = v140;
          }
          *(_QWORD *)(v13 + 24) ^= (*(_QWORD *)(v13 + 24) ^ (*(_QWORD *)(v13 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
          _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v126 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v126 <= 0xFu && v70 <= 0xFu && v126 >= 2u )
            {
              v127 = KeGetCurrentPrcb();
              v128 = v127->SchedulerAssist;
              v129 = ~(unsigned __int16)(-1LL << (v70 + 1));
              v90 = (v129 & v128[5]) == 0;
              v128[5] &= v129;
              if ( v90 )
              {
                KiRemoveSystemWorkPriorityKick(v127);
              }
              ValidPte = v140;
            }
          }
          __writecr8(v70);
          if ( v18 )
          {
            ValidPte = MiMakeValidPte(v11, (ValidPte >> 12) & 0xFFFFFFFFFFLL, 536870913);
          }
          else if ( (v143 & 4) != 0 && (ValidPte & 0x42) == 0 && (ValidPte & 0x800) != 0 )
          {
            ValidPte |= 0x42uLL;
          }
          v19 = ValidPte & 0xFFFFFFFFFFFFFEFBuLL | ((unsigned __int64)(word_140C66DBC & 1) << 8);
LABEL_115:
          v8 = v138;
          v11 += 8LL;
          v145 = v11;
          if ( v18 >= 2 )
          {
            v19 &= ~1uLL;
          }
LABEL_117:
          if ( v8 || v19 )
          {
            v78 = v8++;
            v138 = v8;
            v159[v78] = v19;
            if ( v8 == 16 )
            {
              if ( v10 )
              {
                MiUnlockProtoPoolPage(v10, v135);
                v10 = 0LL;
              }
              MiMakeSystemCacheRangeValid(v11 - 128, v159, 0x10u, v13);
              v8 = 0;
              v138 = 0;
            }
          }
          goto LABEL_119;
        }
      }
      if ( (v143 & 2) == 0 )
      {
        if ( v10 )
        {
          MiUnlockProtoPoolPage(v10, v135);
          v10 = 0LL;
        }
        CurrentThread = KeGetCurrentThread();
        v72 = BYTE4(CurrentThread[1].Queue);
        Flink = (unsigned int)CurrentThread[1].WaitListEntry.Flink;
        BYTE4(CurrentThread[1].Queue) = 1;
        LODWORD(v139) = v72 + 2 * Flink;
        v74 = (__int64)(v12 - v11) >> 3;
        if ( (unsigned int)v74 > Flink )
        {
          if ( (unsigned int)v74 <= 0xF )
          {
            LODWORD(CurrentThread[1].WaitListEntry.Flink) = v74;
          }
          else
          {
            LODWORD(CurrentThread[1].WaitListEntry.Flink) = 15;
          }
        }
        v75 = MmAccessFault(0LL, (__int64)(v11 << 25) >> 16);
        if ( v75 < 0 )
        {
          v130 = v146;
          if ( v146 >= 0 )
          {
            v130 = v75;
          }
          v146 = v130;
        }
        v76 = v139 & 1;
        LODWORD(CurrentThread[1].WaitListEntry.Flink) = (unsigned int)v139 >> 1;
        BYTE4(CurrentThread[1].Queue) = v76;
      }
      v137 = 0;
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
          v140 = ValidPte;
          v54 = ValidPte;
          v147 = ValidPte;
          v55 = ValidPte;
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
            v55 = ValidPte;
            if ( qword_140C65C00 && (ValidPte & 0x10) == 0 )
            {
              v55 = ValidPte & ~qword_140C65C00;
            }
            break;
          }
        }
        v56 = (v55 >> 12) & 0xFFFFFFFFFFLL;
        if ( v56 > qword_140C65C60 || (*(_QWORD *)(48 * v56 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
        {
          continue;
        }
        break;
      }
      v57 = 48 * v56 - 0x220000000000LL;
      v149 = 0;
      v58 = _interlockedbittestandset64((volatile signed __int32 *)(v57 + 24), 0x3FuLL);
      v139 = v57;
      if ( v58 )
      {
        v108 = 48 * v56 - 0x220000000000LL;
        do
        {
          do
          {
            KeYieldProcessorEx(&v149);
          }
          while ( *(__int64 *)(v108 + 24) < 0 );
        }
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v108 + 24), 0x3FuLL) );
        v54 = v147;
        v57 = v139;
        v22 = BugCheckParameter1;
      }
      ValidPte = *(_QWORD *)v22;
      v140 = ValidPte;
      if ( ValidPte != v54 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v57 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        continue;
      }
      break;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v57 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
    {
      v122 = MiLockSpecialPurposeMemoryCachedPage(v57, 2);
      v22 = BugCheckParameter1;
      v57 = v122;
      v139 = v122;
      ValidPte = *(_QWORD *)BugCheckParameter1;
      v140 = *(_QWORD *)BugCheckParameter1;
    }
    if ( !v57 )
    {
LABEL_223:
      v8 = v138;
      goto LABEL_50;
    }
    if ( (ValidPte & 1) != 0 )
    {
      if ( (*(_BYTE *)(v57 + 35) & 0x40) == 0 )
      {
        *(_QWORD *)(v57 + 24) ^= (*(_QWORD *)(v57 + 24) ^ (*(_QWORD *)(v57 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
        goto LABEL_100;
      }
LABEL_191:
      _InterlockedAnd64((volatile signed __int64 *)(v57 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_114;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v57 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
    {
      v139 = MiHandleSpecialPurposeMemoryCachedFault(0LL, (__int64)(v11 << 25) >> 16, (__int64 *)v22, v57);
      v57 = v139;
      if ( !v139 )
      {
        v8 = v138;
        BugCheckParameter1 = 0LL;
        goto LABEL_119;
      }
    }
    if ( (*(_BYTE *)(v57 + 34) & 0x20) != 0 || (*(_BYTE *)(v57 + 35) & 0x40) != 0 )
    {
      goto LABEL_191;
    }
    v59 = *(_QWORD *)(v57 + 16);
    v60 = v59 >> 11;
    if ( (v59 & 0x400) == 0 )
    {
      v60 = v59 >> 3;
    }
    if ( (v60 & 1) != 0 )
    {
      TransitionHeatBatch = (_SLIST_ENTRY *)MiMakeTransitionHeatBatch(
                                              (_QWORD *)v57,
                                              0LL,
                                              ((__int64)(v12 - v11) >> 3) + 1);
      if ( !TransitionHeatBatch )
      {
        v57 = v139;
        goto LABEL_86;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v139 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockProtoPoolPage(v10, v135);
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
      v8 = v138;
      BugCheckParameter1 = 0LL;
    }
    else
    {
LABEL_86:
      if ( (MiUnlinkPageFromListEx(v57, 0) & 3) == 0 )
      {
        v57 = v139;
        v61 = *(_QWORD *)(v139 + 8);
        ++*(_WORD *)(v139 + 32);
        v62 = (volatile signed __int64 *)(v61 | 0x8000000000000000uLL);
        v63 = *(_BYTE *)(v57 + 34) & 0xFE;
        v142 = v62;
        *(_BYTE *)(v57 + 34) = v63 | 6;
        v64 = (*(_QWORD *)(v57 + 16) >> 5) & 7LL;
        v65 = *(unsigned __int8 *)(v57 + 34) >> 6;
        if ( v65 != 1 )
        {
          if ( v65 )
          {
            if ( v65 == 2 )
            {
              LOBYTE(v64) = v64 | 0x18;
            }
          }
          else
          {
            LOBYTE(v64) = v64 | 8;
          }
        }
        v66 = (((0xAAAAAAAAAAAAAAABuLL * ((__int64)(v57 + 0x220000000000LL) >> 4)) & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v64 & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
        if ( v11 >= 0xFFFFF68000000000uLL && v11 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          v67 = (__int64)(v11 << 25) >> 16;
          v145 = v67;
          if ( v11 >= 0xFFFFF6FB40000000uLL && v11 <= 0xFFFFF6FB7FFFFFFFuLL )
          {
            if ( v11 == 0xFFFFF6FB7DBEDF68uLL )
            {
              v66 |= 0x8000000000000000uLL;
            }
            else
            {
              v66 &= ~0x8000000000000000uLL;
            }
            v125 = MiUserPdeOrAbove(v11);
            v57 = v139;
            v67 = v145;
            v62 = v142;
            if ( v125 )
            {
              v66 |= 4uLL;
            }
          }
          if ( v11 <= 0xFFFFF6BFFFFFFF78uLL )
          {
            v66 |= 4uLL;
          }
          if ( v67 < 0xFFFF800000000000uLL )
          {
            v68 = HIBYTE(word_140C66DBC);
          }
          else
          {
            if ( byte_140C6A498[((v67 >> 39) & 0x1FF) - 256] == 1
              || v67 >= 0xFFFFF68000000000uLL && v67 <= 0xFFFFF6FFFFFFFFFFuLL )
            {
LABEL_99:
              *v62 = (((unsigned __int16)v66 ^ (unsigned __int16)((unsigned __int8)word_140C66DBC << 8)) & 0x100 ^ v66) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
              v69 = (unsigned __int64 *)BugCheckParameter1;
              *(_QWORD *)(v57 + 24) = *(_QWORD *)(v57 + 24) & 0xC000000000000000uLL | 1;
              ValidPte = *v69;
              v140 = *v69;
LABEL_100:
              _InterlockedAnd64((volatile signed __int64 *)(v57 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              goto LABEL_101;
            }
            if ( v67 < qword_140C6A618 || v67 > qword_140C67130 )
            {
              v68 = (unsigned __int8)word_140C66DBC;
            }
            else
            {
              v68 = HIBYTE(word_140C66DBC);
            }
          }
          if ( !v68 )
          {
            goto LABEL_99;
          }
        }
        v66 |= 0x100uLL;
        goto LABEL_99;
      }
      v124 = v139;
      MiDiscardTransitionPteEx(v139, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v124 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v8 = v138;
      BugCheckParameter1 = 0LL;
    }
LABEL_119:
    v9 = BugCheckParameter1;
    v6 = v143;
  }
  while ( v11 <= v12 );
  if ( !v10 )
  {
    goto LABEL_121;
  }
  v143 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v143);
    }
    while ( *(__int64 *)(v10 + 24) < 0 );
  }
  *(_BYTE *)(v10 + 34) &= ~0x20u;
  v79 = *(_WORD *)(v10 + 32);
  if ( !v79 )
  {
    MiBadRefCount(v10);
  }
  v80 = v79 - 1;
  *(_WORD *)(v10 + 32) = v80;
  if ( !v80 && (*(_QWORD *)(v10 + 40) & 0x20000000000000LL) != 0 )
  {
LABEL_307:
    MiPfnReferenceCountIsZero(v10, 0xAAAAAAAAAAAAAAABuLL * ((v10 + 0x220000000000LL) >> 4));
    goto LABEL_151;
  }
  v81 = *(_QWORD *)(v10 + 40);
  if ( (v81 & 0x10000000000LL) != 0 || (v81 & 0x20000000000000LL) != 0 )
  {
    goto LABEL_151;
  }
  v82 = *(_QWORD *)(v10 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  if ( !v80 )
  {
LABEL_310:
    v83 = 1LL;
    goto LABEL_141;
  }
  if ( v80 != 1 )
  {
    if ( v80 != 2 || !v82 || (*(_BYTE *)(v10 + 34) & 8) == 0 )
    {
      goto LABEL_151;
    }
    goto LABEL_310;
  }
  if ( v82 || (*(_BYTE *)(v10 + 34) & 8) != 0 )
  {
    v83 = 1LL;
    v4 = 1;
  }
  else
  {
    v83 = 1LL;
  }
  if ( v4 )
  {
LABEL_141:
    v84 = *(_QWORD *)(v10 + 8) | 0x8000000000000000uLL;
    if ( (v84 > 0xFFFFF6BFFFFFFF78uLL || v84 < 0xFFFFF68000000000uLL) && (v85 = *(_BYTE *)(v10 + 35), (v85 & 0x20) != 0) )
    {
      *(_BYTE *)(v10 + 35) = v85 & 0xDF;
    }
    else
    {
      v86 = ((unsigned __int64)v81 >> 43) & 0x3FF;
      v87 = *(_QWORD *)(qword_140C67488 + 8 * v86);
      if ( v81 < 0 && (*(_DWORD *)(v10 + 16) & 0x400LL) != 0
        || v84 <= 0xFFFFF6BFFFFFFF78uLL && v84 >= 0xFFFFF68000000000uLL && (*(_BYTE *)(v10 + 35) & 0x20) != 0
        || !v80 && (*(_QWORD *)(v10 + 24) & 0x4000000000000000LL) != 0 )
      {
        MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8 * v86), 1uLL, v81, 0xFFFFF6BFFFFFFF78uLL);
        v83 = 1LL;
      }
      if ( (_UNKNOWN *)v87 != &MiSystemPartition )
      {
        goto LABEL_327;
      }
      v88 = KeGetCurrentPrcb();
      v89 = (int)v88->CachedResidentAvailable;
      if ( (_DWORD)v89 == -1 )
      {
        goto LABEL_327;
      }
      if ( (unsigned __int64)(v89 + 1) <= 0x100 )
      {
        do
        {
          v91 = _InterlockedCompareExchange((volatile signed __int32 *)&v88->CachedResidentAvailable, v89 + 1, v89);
          v90 = (_DWORD)v89 == v91;
          LODWORD(v89) = v91;
          if ( v90 )
          {
            goto LABEL_150;
          }
        }
        while ( v91 != -1 && (unsigned __int64)(v91 + 1LL) <= 0x100 );
      }
      if ( (int)v89 > 192
        && (_DWORD)v89 == _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v88->CachedResidentAvailable,
                            192,
                            v89) )
      {
        v83 = (int)v89 - 192 + 1LL;
      }
      if ( v83 )
      {
LABEL_327:
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v87 + 17280), v83);
      }
    }
LABEL_150:
    if ( !v80 )
    {
      goto LABEL_307;
    }
  }
LABEL_151:
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v92 = v135;
  if ( v135 != 17 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v131 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v131 <= 0xFu && v135 <= 0xFu && v131 >= 2u )
      {
        v132 = KeGetCurrentPrcb();
        v133 = v132->SchedulerAssist;
        v92 = v135;
        v134 = ~(unsigned __int16)(-1LL << (v135 + 1));
        v90 = (v134 & v133[5]) == 0;
        v133[5] &= v134;
        if ( v90 )
        {
          KiRemoveSystemWorkPriorityKick(v132);
        }
      }
    }
    __writecr8(v92);
  }
LABEL_121:
  if ( v8 )
  {
    MiMakeSystemCacheRangeValid(v11 - 8LL * v8, v159, v8, v13);
  }
  v5 = v137;
  v7 = v146;
LABEL_124:
  if ( v158 )
  {
    *v158 = v5;
  }
  return v7;
}
