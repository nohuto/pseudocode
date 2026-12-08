/*
 * XREFs of MiWalkEntireImage
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiFreeRetpolineImportInfo
 *     MiRelocateImage
 *     MiSwitchBaseAddress
 *     MiUnloadSystemImage
 *     MiValidateSectionCreate
 *     MiWalkEntireImage
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeYieldProcessorEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddPageToHeatRanges
 *     MiAllocatePool
 *     MiAreChargesNeededToLockPage
 *     MiCaptureDirtyBitToPfn
 *     MiChargeForLockedPage
 *     MiCheckProtoPtePageState
 *     MiCheckSlabPage
 *     MiCheckSlabPfnBitmap
 *     MiCreateDecayPfn
 *     MiDecayPfnFullyInitialized
 *     MiDeleteTransitionPte
 *     MiDereferenceSubsectionProtos
 *     MiDiscardTransitionPteEx
 *     MiDriverPageIsDangling
 *     MiFreeSubsectionProtos
 *     MiGetEffectivePagePriorityThread
 *     MiGetNextDirectFixupProto
 *     MiGetPagingFileOffset
 *     MiGetPfnChannel
 *     MiGetSectionStrongImageReference
 *     MiGetSharedProtos
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializePageFaultPacket
 *     MiInsertProtectedStandbyPage
 *     MiInvalidPteConforms
 *     MiIsPfnSystemCharged
 *     MiLockPageInline
 *     MiLockProtoPoolPage
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiNotifyPageHeat
 *     MiObtainProtoReference
 *     MiPageHasRelocations
 *     MiPfnReferenceCountIsZero
 *     MiPrefetchControlArea
 *     MiPteInShadowRange
 *     MiReleaseFreshPage
 *     MiReleasePageFileInfo
 *     MiRelocateImagePfn
 *     MiRemoveLockedPageCharge
 *     MiReplaceTransitionPage
 *     MiReturnFreeZeroPage
 *     MiSearchNumaNodeTable
 *     MiSetNonResidentPteHeat
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSplitDirectMapPage
 *     MiStartingOffset
 *     MiTrimSharedPage
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUpdateImagePfnImportRelocations
 *     MiUseSlabAllocator
 *     MiValidateImagePfn
 *     MiWaitForCollidedFaultComplete
 *     MiWalkEntireImage
 *     MiWalkEntireImagePageNeedsProcessing
 *     MmAccessFault
 *     MmGetSessionIdEx
 *     VslApplySecureImageFixups
 */

__int64 __fastcall MiWalkEntireImage(ULONG_PTR a1, __int64 a2, int a3, unsigned int a4)
{
  char v4; // r15
  __int64 v7; // r12
  __int16 v8; // cx
  unsigned int v9; // esi
  __int64 v10; // rcx
  char v11; // al
  bool v12; // zf
  _DWORD *v13; // r10
  struct _KTHREAD *CurrentThread; // r11
  __int64 *v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned int v18; // r14d
  unsigned __int64 v19; // rdi
  __int64 *v20; // rcx
  __int64 v21; // r13
  unsigned __int64 v22; // rax
  __int64 v23; // r14
  unsigned __int64 v24; // rax
  int v25; // r8d
  __int64 v26; // rbx
  unsigned __int64 v27; // rax
  __int64 v28; // rbx
  unsigned __int64 v29; // rax
  __int64 v30; // r14
  unsigned __int64 v31; // r13
  unsigned __int64 v32; // rbx
  __int64 v33; // r13
  unsigned __int64 v34; // r8
  char v35; // dl
  int v36; // r15d
  int v37; // edi
  unsigned int v38; // esi
  __int64 v39; // rcx
  unsigned int v40; // esi
  unsigned __int8 v41; // bl
  unsigned int v42; // ebx
  int v43; // r12d
  unsigned __int64 v44; // rcx
  ULONG_PTR v45; // rdi
  int v46; // eax
  __int64 v47; // rbx
  unsigned __int64 v48; // rdi
  unsigned __int8 v49; // r12
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rax
  _DWORD *v53; // r9
  __int64 v54; // rdx
  int v55; // ebx
  ULONG_PTR v56; // rdi
  int updated; // eax
  __int64 *v58; // rdi
  __int64 result; // rax
  __int64 v60; // rcx
  unsigned __int64 v61; // rcx
  __int64 NextDirectFixupProto; // rax
  __int64 v63; // rbx
  __int64 v64; // rcx
  _DWORD *Pool; // rax
  struct _KTHREAD *v66; // rdi
  __int64 v67; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v69; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v72; // eax
  signed __int32 v73; // ett
  int SessionId; // eax
  struct _KTHREAD *v75; // r14
  ULONG_PTR v76; // rbx
  __int64 v77; // rdi
  unsigned int v78; // eax
  unsigned int v79; // ecx
  struct _KPRCB *v80; // rcx
  signed __int32 *v81; // r8
  signed __int32 v82; // eax
  signed __int32 v83; // ett
  int v84; // eax
  __int64 v85; // rcx
  __int64 *SharedProtos; // rax
  __int64 *v87; // rdi
  __int64 v88; // rcx
  __int64 v89; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v91; // rax
  unsigned __int64 v92; // rax
  int v93; // eax
  unsigned __int64 v94; // rdx
  unsigned __int64 v95; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *v97; // r10
  _DWORD *v98; // r9
  int v99; // eax
  int v100; // eax
  __int64 v101; // rax
  int v102; // eax
  int v103; // eax
  int v104; // edi
  int v105; // ebx
  int PfnChannel; // eax
  int v107; // r9d
  struct _LIST_ENTRY *v108; // rax
  __int64 v109; // rax
  unsigned __int8 v110; // cl
  struct _KPRCB *v111; // r10
  _DWORD *v112; // r9
  int v113; // eax
  unsigned __int8 v114; // al
  __int64 v115; // rbx
  int v116; // eax
  unsigned __int8 v117; // dl
  struct _KPRCB *v118; // r10
  _DWORD *v119; // r9
  int v120; // eax
  unsigned int EffectivePagePriorityThread; // eax
  signed __int64 v122; // r10
  unsigned __int64 v123; // r8
  unsigned __int64 v124; // rax
  unsigned __int64 v125; // rdx
  __int64 v126; // rax
  __int64 v127; // r13
  __int64 v128; // rdi
  __int64 v129; // rbx
  struct _KTHREAD *v130; // r14
  ULONG_PTR v131; // rbx
  unsigned int v132; // eax
  unsigned int v133; // ecx
  struct _KPRCB *v134; // rcx
  signed __int32 *v135; // r8
  signed __int32 v136; // eax
  signed __int32 v137; // ett
  int v138; // eax
  unsigned __int8 v139; // al
  unsigned __int8 v140; // bl
  struct _KPRCB *v141; // r9
  _DWORD *v142; // r8
  int v143; // eax
  __int64 v144; // rcx
  char BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  int v146; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v147[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v148; // [rsp+44h] [rbp-BCh]
  __int64 SlabPage; // [rsp+48h] [rbp-B8h]
  __int64 *v150; // [rsp+50h] [rbp-B0h]
  __int64 v151; // [rsp+58h] [rbp-A8h]
  __int64 v152; // [rsp+60h] [rbp-A0h]
  struct _KTHREAD *v153; // [rsp+68h] [rbp-98h]
  _DWORD *v154; // [rsp+70h] [rbp-90h]
  int v155; // [rsp+78h] [rbp-88h]
  int v156; // [rsp+7Ch] [rbp-84h]
  PVOID P; // [rsp+80h] [rbp-80h]
  int v158; // [rsp+88h] [rbp-78h]
  unsigned int v159; // [rsp+8Ch] [rbp-74h]
  __int64 v160; // [rsp+90h] [rbp-70h]
  unsigned __int64 v161; // [rsp+98h] [rbp-68h]
  ULONG_PTR v162; // [rsp+A0h] [rbp-60h]
  unsigned int v163; // [rsp+A8h] [rbp-58h] BYREF
  int v164; // [rsp+ACh] [rbp-54h]
  __int64 *v165; // [rsp+B0h] [rbp-50h]
  __int64 v166; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v167; // [rsp+C0h] [rbp-40h]
  __int64 v168; // [rsp+C8h] [rbp-38h]
  unsigned int v169; // [rsp+D0h] [rbp-30h]
  unsigned int v170; // [rsp+D4h] [rbp-2Ch]
  int v171; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v172; // [rsp+DCh] [rbp-24h]
  unsigned int v173; // [rsp+E0h] [rbp-20h]
  __int64 v174; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v175; // [rsp+F0h] [rbp-10h]
  __int64 v176; // [rsp+F8h] [rbp-8h]
  __int64 v177; // [rsp+100h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+108h] [rbp+8h]
  int v179; // [rsp+110h] [rbp+10h] BYREF
  int v180; // [rsp+114h] [rbp+14h] BYREF
  int v181; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v182; // [rsp+120h] [rbp+20h]
  __int64 v183; // [rsp+128h] [rbp+28h]
  __int64 v184; // [rsp+130h] [rbp+30h]
  unsigned __int64 *v185[4]; // [rsp+138h] [rbp+38h] BYREF
  _KPROCESS *Process; // [rsp+158h] [rbp+58h]
  LIST_ENTRY v187; // [rsp+160h] [rbp+60h] BYREF
  __int64 v188; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v189; // [rsp+178h] [rbp+78h]
  _DWORD v190[32]; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned __int64 v191[18]; // [rsp+200h] [rbp+100h] BYREF

  v4 = a3;
  v158 = a3;
  v177 = a2;
  v162 = a1;
  v7 = 0LL;
  v159 = a4;
  v171 = 0;
  v174 = 0LL;
  v187 = 0LL;
  memset(v190, 0, sizeof(v190));
  v8 = *(_WORD *)(a1 + 60);
  v166 = *(_QWORD *)(a1 + 96);
  v183 = *(_QWORD *)a1;
  v9 = 0;
  v156 = v4 & 8;
  v10 = *(_QWORD *)(qword_140C67488 + 8LL * (v8 & 0x3FF));
  v11 = *(_BYTE *)(a1 + 62) & 0xC;
  v184 = v10;
  if ( v11 == 4 && (v4 & 8) == 0 )
  {
    v13 = (_DWORD *)(a1 + 56);
LABEL_193:
    v154 = v13;
    v9 = 2;
    goto LABEL_3;
  }
  v12 = (*(_DWORD *)(a1 + 56) & 0x800) == 0;
  v13 = (_DWORD *)(a1 + 56);
  v156 = v4 & 8;
  v154 = (_DWORD *)(a1 + 56);
  if ( !v12 )
  {
    v156 = v4 & 8;
    goto LABEL_193;
  }
LABEL_3:
  CurrentThread = KeGetCurrentThread();
  v153 = CurrentThread;
  v175 = 0LL;
  v155 = v4 & 0x20;
  P = &v188;
  v189 = 16;
  v188 = 2LL;
  if ( (v4 & 0x20) != 0 )
  {
    LODWORD(v188) = 1;
    v9 = 0;
  }
  else if ( (v4 & 8) != 0 )
  {
    MiInitializePageColorBase(v10 + 17536, (*v13 >> 20) & 0x7F, &v187);
    v13 = v154;
    LODWORD(v188) = 0;
  }
  v15 = (__int64 *)(a1 + 128);
  v16 = *(_QWORD *)(a1 + 136);
  v17 = -1LL;
  v150 = (__int64 *)(a1 + 128);
  v18 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v168 = v16;
  v147[0] = 17;
  v163 = 0;
  v148 = 0;
  v151 = 0LL;
  BugCheckParameter2 = 0LL;
  SlabPage = -1LL;
  if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(a1 + 92) & 0xC0000) != 0 && !*(_QWORD *)(v166 + 56) )
  {
    result = MiGetSectionStrongImageReference(v166);
    v148 = result;
    v18 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v15 = v150;
    v17 = SlabPage;
    v16 = v168;
    v13 = v154;
    CurrentThread = v153;
  }
  v172 = 0;
  if ( (v4 & 8) != 0 )
  {
    NextDirectFixupProto = MiGetNextDirectFixupProto(a2, 0);
    v17 = SlabPage;
    v175 = NextDirectFixupProto;
  }
  if ( (_DWORD)v188 != 2 )
  {
    v63 = 511LL;
    v64 = *(unsigned int *)(v183 + 8);
    if ( (unsigned int)v64 < 0x1FF )
    {
      v63 = (unsigned int)v64;
    }
    if ( (unsigned int)v63 > v189 )
    {
      Pool = MiAllocatePool(66LL, 8 * v63 + 16, 0x6C68694Du);
      v15 = v150;
      v17 = SlabPage;
      v16 = v168;
      v13 = v154;
      CurrentThread = v153;
      P = Pool;
      if ( Pool )
      {
        *(_QWORD *)Pool = v188;
        Pool[2] = v63;
      }
      else
      {
        P = &v188;
      }
    }
    if ( (v4 & 0x28) != 0x28 )
    {
      --CurrentThread->SpecialApcDisable;
      v9 |= 0x20u;
      v66 = KeGetCurrentThread();
      v67 = 0LL;
      v169 = 0;
      _disable();
      AbEntrySummary = v66->AbEntrySummary;
      if ( v66->AbEntrySummary
        || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v64, v66),
            v15 = v150,
            v13 = v154,
            CurrentThread = v153,
            AbEntrySummary) )
      {
        _BitScanForward(&v69, AbEntrySummary);
        v169 = v69;
        v66->AbEntrySummary = AbEntrySummary & ~(1 << v69);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v72 = *SchedulerAssist;
          do
          {
            v73 = v72;
            v72 = _InterlockedCompareExchange(SchedulerAssist, v72 & 0xFFDFFFFF, v72);
          }
          while ( v73 != v72 );
          if ( (v72 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            v15 = v150;
            v13 = v154;
            CurrentThread = v153;
          }
        }
        _enable();
        v67 = (__int64)(&v66[1].Process + 12 * v169);
        if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = MmGetSessionIdEx((__int64)v66->ApcState.Process);
          v15 = v150;
          v13 = v154;
          CurrentThread = v153;
        }
        *(_DWORD *)(v67 + 8) = SessionId;
        *(_QWORD *)v67 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C6B5D8, 0, (__int64 *)v67, (__int64)&qword_140C6B5D8);
        v15 = v150;
        v13 = v154;
        CurrentThread = v153;
      }
      v17 = SlabPage;
      v16 = v168;
      if ( v67 )
      {
        *(_BYTE *)(v67 + 18) = 1;
      }
    }
  }
  while ( 1 )
  {
    v19 = v15[1];
    v20 = (__int64 *)v15[2];
    v165 = v20;
    v21 = (__int64)(v19 - v16) >> 3;
    v12 = (*((_BYTE *)v15 + 34) & 2) == 0;
    v167 = v19;
    v152 = v21;
    if ( v12 )
    {
      break;
    }
    if ( (v4 & 1) != 0 )
    {
      goto LABEL_28;
    }
    if ( (*v13 & 0x8000000) == 0 )
    {
      break;
    }
    if ( (v4 & 0x2A) != 0 )
    {
      goto LABEL_28;
    }
    --CurrentThread->SpecialApcDisable;
    v75 = KeGetCurrentThread();
    v76 = v183 + 40;
    v170 = 0;
    v77 = 0LL;
    _disable();
    v78 = v75->AbEntrySummary;
    if ( v75->AbEntrySummary || (v78 = KiAbTryReclaimOrphanedEntries((__int64)v20, v75), v15 = v150, v78) )
    {
      _BitScanForward(&v79, v78);
      v170 = v79;
      v75->AbEntrySummary = v78 & ~(1 << v79);
      v80 = KeGetCurrentPrcb();
      v81 = (signed __int32 *)v80->SchedulerAssist;
      if ( v81 )
      {
        _m_prefetchw(v81);
        v82 = *v81;
        do
        {
          v83 = v82;
          v82 = _InterlockedCompareExchange(v81, v82 & 0xFFDFFFFF, v82);
        }
        while ( v83 != v82 );
        if ( (v82 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v80);
          v15 = v150;
        }
      }
      _enable();
      v77 = (__int64)(&v75[1].Process + 12 * v170);
      if ( v76 - qword_140C65AA8 >= 0x8000000000LL )
      {
        v84 = -1;
      }
      else
      {
        v84 = MmGetSessionIdEx((__int64)v75->ApcState.Process);
        v15 = v150;
      }
      *(_DWORD *)(v77 + 8) = v84;
      *(_QWORD *)v77 = v76 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v76, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)v76, 0, (__int64 *)v77, v76);
      v15 = v150;
    }
    if ( v77 )
    {
      *(_BYTE *)(v77 + 18) = 1;
    }
    if ( !v15[3] )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v76, 0LL, 17LL) == 17 )
      {
        goto LABEL_238;
      }
LABEL_237:
      ExfReleasePushLockShared((signed __int64 *)v76);
      goto LABEL_238;
    }
    SharedProtos = MiGetSharedProtos(v162, v159, (__int64)v15);
    v87 = SharedProtos;
    if ( SharedProtos )
    {
      ++*((_DWORD *)SharedProtos + 20);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v76, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v76);
      }
      KeAbPostRelease(v76);
      v88 = (__int64)v153;
      v12 = v153->SpecialApcDisable++ == -1;
      if ( v12 && *(_QWORD *)(v88 + 152) != v88 + 152 )
      {
        KiCheckForKernelApcDelivery();
      }
      v19 = v87[9];
      v9 |= 8u;
      v15 = v150;
      v167 = v19;
      break;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v76, 0LL, 17LL) != 17 )
    {
      goto LABEL_237;
    }
LABEL_238:
    KeAbPostRelease(v76);
    v85 = (__int64)v153;
    v12 = v153->SpecialApcDisable++ == -1;
    if ( v12 && *(_QWORD *)(v85 + 152) != v85 + 152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v18 = v148;
    v15 = v150;
    v20 = v165;
    v17 = SlabPage;
LABEL_28:
    if ( (v9 & 8) != 0 )
    {
      v127 = (__int64)v153;
      v128 = 0LL;
      v129 = v183;
      v185[0] = 0LL;
      v173 = 0;
      --v153->SpecialApcDisable;
      v130 = KeGetCurrentThread();
      v131 = v129 + 40;
      _disable();
      v132 = v130->AbEntrySummary;
      if ( v130->AbEntrySummary || (v132 = KiAbTryReclaimOrphanedEntries((__int64)v20, v130), v15 = v150, v132) )
      {
        _BitScanForward(&v133, v132);
        v173 = v133;
        v130->AbEntrySummary = v132 & ~(1 << v133);
        v134 = KeGetCurrentPrcb();
        v135 = (signed __int32 *)v134->SchedulerAssist;
        if ( v135 )
        {
          _m_prefetchw(v135);
          v136 = *v135;
          do
          {
            v137 = v136;
            v136 = _InterlockedCompareExchange(v135, v136 & 0xFFDFFFFF, v136);
          }
          while ( v137 != v136 );
          if ( (v136 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v134);
            v15 = v150;
          }
        }
        _enable();
        v128 = (__int64)(&v130[1].Process + 12 * v173);
        if ( v131 - qword_140C65AA8 >= 0x8000000000LL )
        {
          v138 = -1;
        }
        else
        {
          v138 = MmGetSessionIdEx((__int64)v130->ApcState.Process);
          v15 = v150;
        }
        *(_DWORD *)(v128 + 8) = v138;
        *(_QWORD *)v128 = v131 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v131, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)v131, 0, (__int64 *)v128, v131);
        v15 = v150;
      }
      if ( v128 )
      {
        *(_BYTE *)(v128 + 18) = 1;
      }
      MiDereferenceSubsectionProtos((__int64)v15, v159, (__int64 *)v185);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v131, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v131);
      }
      KeAbPostRelease(v131);
      v12 = (*(_WORD *)(v127 + 486))++ == 0xFFFF;
      if ( v12 && *(_QWORD *)(v127 + 152) != v127 + 152 )
      {
        KiCheckForKernelApcDelivery();
      }
      MiFreeSubsectionProtos(v185);
      v20 = v165;
      v9 &= ~8u;
      v17 = SlabPage;
      v18 = v148;
    }
    v150 = v20;
    v15 = v20;
    if ( !v20 )
    {
LABEL_152:
      v58 = (__int64 *)P;
      goto LABEL_153;
    }
    v16 = v168;
    v13 = v154;
    CurrentThread = v153;
  }
  v22 = MiStartingOffset((__int64)v15, v19, v159);
  v15 = v150;
  v23 = v22;
  v160 = v22;
  v24 = v19 + 8LL * *((unsigned int *)v150 + 11);
  v182 = v24;
  if ( v175 )
  {
    if ( v175 >= v24 )
    {
      v18 = v148;
      v20 = v165;
      v17 = SlabPage;
      goto LABEL_28;
    }
    v167 = v175;
    v89 = v175 - v19;
    v19 = v175;
    v89 >>= 3;
    v21 = (unsigned int)(v89 + v21);
    v23 += v89 << 12;
    v152 = v21;
    v160 = v23;
  }
  v25 = 0;
  v161 = 0LL;
  if ( v19 >= v24 )
  {
LABEL_24:
    if ( v7 )
    {
      MiUnlockProtoPoolPage(v7, v147[0]);
      v7 = 0LL;
      v151 = 0LL;
    }
    v17 = SlabPage;
    if ( SlabPage == -1 )
    {
      v18 = v148;
      v15 = v150;
      v20 = v165;
    }
    else
    {
      MiReleaseFreshPage(48 * SlabPage - 0x220000000000LL);
      v18 = v148;
      v17 = -1LL;
      v15 = v150;
      v20 = v165;
      SlabPage = -1LL;
    }
    goto LABEL_28;
  }
  while ( 1 )
  {
    if ( (v19 & 0xFFF) != 0 )
    {
      if ( v7 )
      {
        goto LABEL_15;
      }
    }
    else if ( v7 )
    {
      MiUnlockProtoPoolPage(v7, v147[0]);
    }
    v52 = (v9 & 2) != 0 ? MiLockProtoPoolPage(v19, v147) : MiCheckProtoPtePageState(v19, v147);
    v151 = v52;
    v7 = v52;
    if ( v52 )
    {
      break;
    }
    if ( (v9 & 2) != 0 )
    {
      MmAccessFault(2uLL, v19, 0, 0LL);
    }
    else
    {
      v61 = (unsigned __int64)(4096 - (unsigned int)(v19 & 0xFFF)) >> 3;
      v23 += v61 << 12;
      v21 = (unsigned int)(v61 + v21);
      v19 += 8 * v61;
LABEL_22:
      v160 = v23;
      v152 = v21;
      v167 = v19;
    }
LABEL_23:
    v25 = 0;
    v7 = v151;
    if ( v19 >= v182 )
    {
      goto LABEL_24;
    }
  }
  v25 = 0;
LABEL_15:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 1 )
      {
        v26 = *(_QWORD *)v19;
        v27 = *(_QWORD *)v19;
        if ( (*(_QWORD *)v19 & 1) != 0 )
        {
          break;
        }
        if ( (*(_QWORD *)v19 & 0xC00LL) != 0x800 )
        {
          goto LABEL_17;
        }
        if ( MiInvalidPteConforms(*(_QWORD *)v19) )
        {
          v27 = v26;
          if ( qword_140C65C00 && (v26 & 0x10) == 0 )
          {
            v27 = v26 & ~qword_140C65C00;
          }
          break;
        }
      }
      v29 = (v27 >> 12) & 0xFFFFFFFFFFLL;
      if ( v29 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v29 - 0x21FFFFFFFFD8LL), 0x36u) )
      {
        continue;
      }
      break;
    }
    v30 = 48 * v29 - 0x220000000000LL;
    v179 = v25;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v179);
        }
        while ( *(__int64 *)(v30 + 24) < 0 );
      }
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) );
      v25 = 0;
    }
    if ( *(_QWORD *)v19 != v26 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      continue;
    }
    break;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
  {
    v30 = MiLockSpecialPurposeMemoryCachedPage(v30, 0);
  }
  if ( !v30 )
  {
LABEL_17:
    if ( !v156 )
    {
      if ( (v9 & 2) == 0 )
      {
        goto LABEL_19;
      }
      v174 = MI_READ_PTE_LOCK_FREE(v19);
      if ( (v174 & 0x400) != 0 || !(unsigned int)MiGetPagingFileOffset((unsigned __int64)&v174) )
      {
        goto LABEL_19;
      }
      MiUnlockProtoPoolPage(v7, v147[0]);
      v28 = 0LL;
      v151 = 0LL;
      if ( (v4 & 2) == 0 || (unsigned int)MiPageHasRelocations(*(__int64 **)(v166 + 32), v21, 1) )
      {
        EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)v153);
        if ( EffectivePagePriorityThread > 5 )
        {
          EffectivePagePriorityThread = 5;
        }
        if ( v19 == v161 )
        {
          v123 = 4096LL;
        }
        else
        {
          v161 = v19;
          v123 = (__int64)(v182 - v19) >> 3 << 12;
        }
        if ( (int)MiPrefetchControlArea(v162, v122, v123, EffectivePagePriorityThread, 2, v159) < 0 )
        {
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
        }
        v148 = 0;
        v23 = v160;
        goto LABEL_23;
      }
LABEL_20:
      if ( !v175 )
      {
        v19 += 8LL;
        v21 = (unsigned int)(v21 + 1);
        v23 = v160 + 4096;
        goto LABEL_22;
      }
      v124 = MiGetNextDirectFixupProto(v177, ++v172);
      v175 = v124;
      v125 = v124;
      if ( v124 )
      {
        if ( v124 >= v182 )
        {
          v7 = v151;
          goto LABEL_24;
        }
        v126 = (__int64)(v124 - v19) >> 3;
        v21 = (unsigned int)(v126 + v21);
        v23 = (v126 << 12) + v160;
        v152 = v21;
        v160 = v23;
        if ( v28 && ((v125 ^ v19) & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          MiUnlockProtoPoolPage(v28, v147[0]);
          v125 = v175;
          v151 = 0LL;
        }
        v19 = v125;
        v167 = v125;
        goto LABEL_23;
      }
      if ( v28 )
      {
        MiUnlockProtoPoolPage(v28, v147[0]);
      }
      v18 = v148;
LABEL_417:
      v17 = SlabPage;
      goto LABEL_152;
    }
    dword_140C658D0 = 121;
LABEL_401:
    MiUnlockProtoPoolPage(v7, v147[0]);
    v18 = -1073740023;
    goto LABEL_417;
  }
  v31 = *(_QWORD *)v19;
  if ( MiPteInShadowRange(v19)
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v31 & 1) != 0
    && ((v31 & 0x20) == 0 || (v31 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v91 = *((_QWORD *)&Flink->Flink + ((v19 >> 3) & 0x1FF));
      if ( (v91 & 0x20) != 0 )
      {
        v31 |= 0x20uLL;
      }
      if ( (v91 & 0x42) != 0 )
      {
        v31 |= 0x42uLL;
      }
    }
  }
  v174 = v31;
  v32 = v31 & 1;
  if ( (v31 & 1) != 0 )
  {
    v31 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v174);
  }
  else if ( qword_140C65C00 && (v31 & 0x10) == 0 )
  {
    v31 &= ~qword_140C65C00;
  }
  v33 = (v31 >> 12) & 0xFFFFFFFFFFLL;
  if ( (v4 & 4) != 0 )
  {
    if ( (unsigned int)MiIsPfnSystemCharged(v30) )
    {
      MiDriverPageIsDangling(v60);
      *(_BYTE *)(v30 + 35) &= ~0x20u;
    }
    goto LABEL_170;
  }
  if ( (v4 & 1) != 0 && ((*(_QWORD *)(v30 + 40) >> 60) & 7) == 3
    || (v34 = *(_QWORD *)(v30 + 16), (v34 & 0x400) == 0) && (v4 & 0x20) == 0 && (v9 & 2) == 0 )
  {
LABEL_170:
    _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_116;
  }
  v35 = *(_BYTE *)(v30 + 35);
  if ( (v35 & 0x40) != 0 && v156 )
  {
    dword_140C658D0 = 122;
    goto LABEL_270;
  }
  if ( (v35 & 0x10) != 0 )
  {
    if ( !v156 )
    {
      goto LABEL_170;
    }
    dword_140C658D0 = 123;
LABEL_270:
    _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_401;
  }
  if ( !v32 && (*(_BYTE *)(v30 + 34) & 0x20) != 0 )
  {
    memset(v191, 0, 0x88uLL);
    if ( !v155 )
    {
      if ( (v4 & 2) == 0 || (*v154 & 2) != 0 )
      {
        MiInitializePageFaultPacket(0LL, 0LL, 0, 0LL, v191);
        v171 = 1;
        MiObtainProtoReference(v7, 1);
        MiWaitForCollidedFaultComplete(v191, v30, v7, v147[0], &v171);
        LODWORD(v21) = v152;
        v23 = v160;
        v151 = 0LL;
        v148 = 0;
        goto LABEL_23;
      }
      MiDeleteTransitionPte(v19, v30, 0x11u, 1);
      goto LABEL_116;
    }
    goto LABEL_170;
  }
  if ( v155 )
  {
    if ( v32 )
    {
      goto LABEL_170;
    }
    v92 = v34 >> 11;
    if ( (v34 & 0x400) == 0 )
    {
      v92 = v34 >> 3;
    }
    if ( (v92 & 1) == 0 )
    {
      goto LABEL_170;
    }
  }
  v36 = 8;
  v164 = 8;
  if ( !v32 )
  {
    if ( (v35 & 8) != 0 )
    {
      v36 = v35 & 7;
      v164 = v36;
    }
    if ( (MiUnlinkPageFromListEx(v30, 0) & 3) == 0 )
    {
      *(_QWORD *)(v30 + 24) &= 0xC000000000000000uLL;
      goto LABEL_60;
    }
    MiDiscardTransitionPteEx(v30, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v4 = v158;
    LODWORD(v21) = v152;
    if ( (v9 & 2) != 0 )
    {
      v23 = v160;
      goto LABEL_23;
    }
LABEL_19:
    v28 = v151;
    goto LABEL_20;
  }
LABEL_60:
  v37 = v158;
  if ( (v158 & 0x21) != 1
    || *(char *)(v30 + 35) < 0
    || !(unsigned int)MiUseSlabAllocator(v184, v150, *(_QWORD *)(v30 + 16), &v163)
    || (v55 = v163, v163 > 3)
    || (v93 = MiCheckSlabPfnBitmap(v30, 1LL, 0), v93 && (unsigned int)MiCheckSlabPage(v30, v55)) )
  {
    v38 = v9 & 0xFFFFFFEF;
  }
  else
  {
    v38 = v9 | 0x10;
  }
  if ( !(unsigned int)MiAreChargesNeededToLockPage(v30) || (unsigned int)MiChargeForLockedPage(v39, 1) )
  {
    ++*(_WORD *)(v30 + 32);
  }
  if ( v155 )
  {
    v40 = v38 & 0xFFFFFF3F | 0x40;
  }
  else
  {
    if ( (v38 & 0x100) != 0 || (HvlEnlightenments & 0x200000) == 0 )
    {
      goto LABEL_68;
    }
    v94 = *(_QWORD *)(v30 + 16);
    v95 = v94 >> 11;
    if ( (v94 & 0x400) == 0 )
    {
      v95 = v94 >> 3;
    }
    if ( (v95 & 1) != 0 )
    {
      v40 = v38 | 0x40;
    }
    else
    {
LABEL_68:
      v40 = v38 & 0xFFFFFFBF;
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v180 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v180);
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  *(_BYTE *)(v7 + 34) &= ~0x20u;
  if ( (unsigned int)MiRemoveLockedPageCharge(v7) )
  {
    MiPfnReferenceCountIsZero(v7, 0xAAAAAAAAAAAAAAABuLL * ((v7 + 0x220000000000LL) >> 4));
  }
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v41 = v147[0];
  if ( v147[0] != 17 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v147[0] <= 0xFu && CurrentIrql >= 2u )
      {
        v97 = KeGetCurrentPrcb();
        v98 = v97->SchedulerAssist;
        v41 = v147[0];
        v99 = ~(unsigned __int16)(-1LL << (v147[0] + 1));
        v12 = (v99 & v98[5]) == 0;
        v98[5] &= v99;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v97);
        }
      }
    }
    __writecr8(v41);
  }
  v42 = v152;
  v151 = 0LL;
  if ( (v40 & 0x40) != 0 )
  {
    v100 = MiWalkEntireImagePageNeedsProcessing(v166, v152, v37);
    v43 = v155;
    if ( v100 )
    {
      if ( v155 )
      {
        if ( (unsigned int)MiAddPageToHeatRanges((__int64)P, v33, 3) )
        {
          MiNotifyPageHeat((__int64)P);
        }
        v40 |= 0x80u;
      }
      else
      {
        MiWalkEntireImage(v162, v177, v37 | 0x20, v159);
        v40 |= 0x100u;
      }
    }
  }
  else
  {
    v43 = v155;
  }
  v44 = *(_QWORD *)(v30 + 40);
  if ( (v44 & 0x20000000000000LL) != 0 )
  {
    v9 = v40 | 1;
  }
  else
  {
    v9 = v40 & 0xFFFFFFFE;
  }
  if ( v43 )
  {
    v148 = 0;
    goto LABEL_86;
  }
  if ( !v156 )
  {
    if ( (v37 & 2) != 0 )
    {
      v45 = v162;
      if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(v162 + 92) & 0xC0000) != 0 && ((v44 >> 60) & 7) == 3 )
      {
        v102 = VslApplySecureImageFixups(*(_QWORD *)(v166 + 56), v42, v33);
        v148 = v102;
        if ( v102 < 0 )
        {
          KeBugCheckEx(0x1Au, 0xD8A18uLL, v102, v33, v45);
        }
      }
      else
      {
        v46 = MiRelocateImagePfn((__int64 *)v162, v177, v42, v33, 0LL, v146, 65);
        v148 = v46;
        if ( v46 )
        {
          if ( v46 == 1 )
          {
            v148 = 0;
          }
        }
        else
        {
          v9 |= 4u;
        }
      }
    }
    else if ( (v37 & 0x10) != 0 )
    {
      v56 = v162;
      if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(v162 + 92) & 0xC0000) != 0 && ((v44 >> 60) & 7) == 3 )
      {
        v103 = VslApplySecureImageFixups(*(_QWORD *)(v166 + 56), v42, v33);
        v148 = v103;
        if ( v103 < 0 )
        {
          KeBugCheckEx(0x1Au, 0xD9A18uLL, v103, v33, v56);
        }
      }
      else
      {
        updated = MiUpdateImagePfnImportRelocations(v162, v177, v42, v33);
        v148 = updated;
        if ( updated )
        {
          if ( updated == 1 )
          {
            v148 = 0;
          }
        }
        else
        {
          v9 |= 4u;
        }
      }
    }
    else
    {
      v148 = MiValidateImagePfn(
               v162,
               v160,
               (__int64)Process,
               v42,
               BugCheckParameter4,
               (*((unsigned __int16 *)v150 + 16) >> 1) & 0x1F,
               v33,
               0x4000000);
    }
LABEL_86:
    if ( v36 != 8 && !BugCheckParameter2 && (v9 & 1) == 0 )
    {
      BugCheckParameter2 = (ULONG_PTR)MiCreateDecayPfn();
    }
    if ( (v9 & 0x10) != 0 && SlabPage == -1 )
    {
      v104 = *v154;
      v105 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((v30 + 0x220000000000LL) >> 4)) + 2);
      PfnChannel = MiGetPfnChannel(v30);
      v107 = 2;
      if ( (v104 & 0x7F00000) != 0 )
      {
        v107 = 0;
      }
      SlabPage = MiGetSlabPage(
                   v184,
                   v163,
                   (PfnChannel << byte_140C65B4E) | (v105 << byte_140C65B4D) | dword_140C65BB8 & (unsigned int)v33,
                   v107,
                   (__int64 *)0xFFFFFFFFFFFFFFFFLL,
                   0);
      if ( SlabPage == -1 )
      {
        v9 &= ~0x10u;
      }
    }
    v47 = 0LL;
    v48 = 0LL;
    v176 = 0LL;
    v49 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu )
    {
      v53 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v49 == 2 )
      {
        LODWORD(v54) = 4;
      }
      else
      {
        v54 = (-1LL << (v49 + 1)) & 4;
      }
      v53[5] |= v54;
    }
    v181 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v181);
      }
      while ( *(__int64 *)(v30 + 24) < 0 );
    }
    v50 = *(_QWORD *)(v30 + 24) >> 62;
    v147[0] = v49;
    if ( (v50 & 1) != 0 )
    {
      if ( (v9 & 0x10) != 0 )
      {
        v9 &= ~0x10u;
      }
    }
    else if ( (v9 & 0x80u) != 0 )
    {
      MiSetNonResidentPteHeat((unsigned __int64 *)(v30 + 16), 0);
    }
    if ( *(char *)(v30 + 35) < 0 )
    {
      v9 &= ~0x10u;
    }
    if ( (v158 & 0x10) != 0 || (v158 & 0x22) == 2 )
    {
      v51 = *(_QWORD *)(v30 + 16);
      if ( MiPteInShadowRange(v30 + 16)
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v51 & 1) != 0
        && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
      {
        v108 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v108 )
        {
          v109 = *((_QWORD *)&v108->Flink + (((unsigned __int64)(v30 + 16) >> 3) & 0x1FF));
          if ( (v109 & 0x20) != 0 )
          {
            v51 |= 0x20uLL;
          }
          if ( (v109 & 0x42) != 0 )
          {
            v51 |= 0x42uLL;
          }
        }
      }
      v174 = v51;
      if ( (v51 & 0x400) != 0 )
      {
        v47 = 0LL;
      }
      else
      {
        v48 = MiCaptureDirtyBitToPfn(v30);
        v47 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FFLL));
        v176 = v47;
      }
      v36 = v164;
    }
    if ( (v9 & 0x10) != 0 && (*(_BYTE *)(v30 + 34) & 7) == 6 )
    {
      MiTrimSharedPage(v30, v49, 0);
      if ( (*(_QWORD *)(v30 + 24) & 0x4000000000000000LL) != 0 )
      {
        v9 &= ~0x10u;
      }
    }
    if ( (unsigned int)MiRemoveLockedPageCharge(v30) )
    {
      if ( (v9 & 1) == 0
        && v36 != 8
        && (!_bittest64((const signed __int64 *)(v30 + 24), 0x3Eu) & (unsigned __int8)~(*(_BYTE *)(v30 + 34) >> 4)) != 0
        && (v9 & 0x10) == 0 )
      {
        if ( BugCheckParameter2 )
        {
          MiInsertProtectedStandbyPage(BugCheckParameter2, v30);
        }
        else
        {
          MiPfnReferenceCountIsZero(v30, v33);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v110 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v110 <= 0xFu && v49 <= 0xFu && v110 >= 2u )
          {
            v111 = KeGetCurrentPrcb();
            v112 = v111->SchedulerAssist;
            v113 = ~(unsigned __int16)(-1LL << (v49 + 1));
            v12 = (v113 & v112[5]) == 0;
            v112[5] &= v113;
            if ( v12 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v111);
            }
          }
        }
        __writecr8(v49);
        v147[0] = 17;
        goto LABEL_107;
      }
      MiPfnReferenceCountIsZero(v30, v33);
    }
    if ( (v9 & 0x10) != 0 )
    {
      v114 = *(_BYTE *)(v30 + 34) & 7;
      if ( v114 >= 2u && v114 <= 3u && !*(_WORD *)(v30 + 32) && *(char *)(v30 + 35) >= 0 )
      {
        v115 = 48 * SlabPage - 0x220000000000LL;
        if ( (unsigned int)MiCheckSlabPfnBitmap(v115, 1LL, 0) )
        {
          v116 = MiCheckSlabPfnBitmap(v30, 1LL, 0);
          MiReplaceTransitionPage(v30, v115, v116 != 0);
          *(_QWORD *)(v30 + 16) = ZeroPte;
          SlabPage = -1LL;
          MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v30 + 16));
          MiReturnFreeZeroPage(v30);
        }
        v47 = v176;
      }
    }
LABEL_107:
    if ( v147[0] != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v48 )
    {
      MiReleasePageFileInfo(v47, v48, 1);
    }
    if ( v147[0] != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v117 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v117 <= 0xFu && v147[0] <= 0xFu && v117 >= 2u )
        {
          v118 = KeGetCurrentPrcb();
          v119 = v118->SchedulerAssist;
          v120 = ~(unsigned __int16)(-1LL << (v147[0] + 1));
          v12 = (v120 & v119[5]) == 0;
          v119[5] &= v120;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v118);
          }
        }
      }
      __writecr8(v147[0]);
      v147[0] = 17;
    }
    v18 = v148;
    if ( v148 < 0 )
    {
      v17 = SlabPage;
      v58 = (__int64 *)P;
      dword_140C658D0 = (v148 != -1073741670) + 113;
      goto LABEL_153;
    }
    v19 = v167;
    v4 = v158;
LABEL_116:
    LODWORD(v21) = v152;
    goto LABEL_19;
  }
  if ( !(unsigned int)MiPageHasRelocations(*(__int64 **)(v166 + 32), v42, 1) )
  {
    goto LABEL_86;
  }
  v58 = (__int64 *)P;
  v101 = MiSplitDirectMapPage((unsigned __int16 *)v150, (__int64)&v187, v33, (__int64)P);
  if ( v101 != -1 )
  {
    v30 = 48 * v101 - 0x220000000000LL;
    v33 = v101;
    goto LABEL_86;
  }
  dword_140C658D0 = 120;
  v147[0] = MiLockPageInline(v30);
  if ( (unsigned int)MiRemoveLockedPageCharge(v30) )
  {
    MiPfnReferenceCountIsZero(v30, v33);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags && (v139 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v139 <= 0xFu )
  {
    v140 = v147[0];
    if ( v147[0] <= 0xFu && v139 >= 2u )
    {
      v141 = KeGetCurrentPrcb();
      v142 = v141->SchedulerAssist;
      v140 = v147[0];
      v143 = ~(unsigned __int16)(-1LL << (v147[0] + 1));
      v12 = (v143 & v142[5]) == 0;
      v142[5] &= v143;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v141);
      }
    }
  }
  else
  {
    v140 = v147[0];
  }
  __writecr8(v140);
  v17 = SlabPage;
  v18 = -1073740023;
LABEL_153:
  if ( BugCheckParameter2 )
  {
    MiDecayPfnFullyInitialized(BugCheckParameter2);
    v17 = SlabPage;
  }
  if ( *((_DWORD *)v58 + 1) )
  {
    MiNotifyPageHeat((__int64)v58);
    v17 = SlabPage;
  }
  if ( (v9 & 0x20) != 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
    v144 = (__int64)v153;
    v12 = v153->SpecialApcDisable++ == -1;
    if ( v12 && *(_QWORD *)(v144 + 152) != v144 + 152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v17 = SlabPage;
  }
  if ( v58 != &v188 )
  {
    ExFreePoolWithTag(v58, 0);
    v17 = SlabPage;
  }
  if ( v17 != -1 )
  {
    MiReleaseFreshPage(48 * v17 - 0x220000000000LL);
  }
  return v18;
}
