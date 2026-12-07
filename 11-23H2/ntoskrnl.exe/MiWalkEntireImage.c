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
  __int64 *v24; // rax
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
  __int64 v40; // r8
  __int64 v41; // r9
  unsigned int v42; // esi
  unsigned __int8 v43; // bl
  unsigned int v44; // ebx
  int v45; // r12d
  unsigned __int64 v46; // rcx
  ULONG_PTR v47; // rdi
  int v48; // eax
  __int64 v49; // rbx
  unsigned __int64 v50; // rdi
  unsigned __int8 v51; // r12
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rax
  _DWORD *v55; // r9
  __int64 v56; // rdx
  int v57; // ebx
  ULONG_PTR v58; // rdi
  int updated; // eax
  __int64 *v60; // rdi
  __int64 result; // rax
  __int64 v62; // rcx
  unsigned __int64 v63; // rcx
  __int64 NextDirectFixupProto; // rax
  __int64 v65; // rbx
  __int64 v66; // rcx
  _DWORD *Pool; // rax
  struct _KTHREAD *v68; // rdi
  __int64 v69; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v71; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v74; // eax
  signed __int32 v75; // ett
  int SessionId; // eax
  struct _KTHREAD *v77; // r14
  ULONG_PTR v78; // rbx
  __int64 v79; // rdi
  unsigned int v80; // eax
  unsigned int v81; // ecx
  struct _KPRCB *v82; // rcx
  signed __int32 *v83; // r8
  signed __int32 v84; // eax
  signed __int32 v85; // ett
  int v86; // eax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 *SharedProtos; // rax
  __int64 *v90; // rdi
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v95; // rax
  unsigned __int64 v96; // rax
  int v97; // eax
  unsigned __int64 v98; // rdx
  unsigned __int64 v99; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *v101; // r10
  _DWORD *v102; // r9
  int v103; // eax
  int v104; // eax
  __int64 v105; // rax
  int v106; // eax
  int v107; // eax
  int v108; // edi
  int v109; // ebx
  int PfnChannel; // eax
  int v111; // r9d
  struct _LIST_ENTRY *v112; // rax
  __int64 v113; // rax
  unsigned __int8 v114; // cl
  struct _KPRCB *v115; // r10
  _DWORD *v116; // r9
  int v117; // eax
  unsigned __int8 v118; // al
  __int64 v119; // rbx
  int v120; // eax
  unsigned __int8 v121; // dl
  struct _KPRCB *v122; // r10
  _DWORD *v123; // r9
  int v124; // eax
  unsigned int EffectivePagePriorityThread; // eax
  signed __int64 v126; // r10
  unsigned __int64 v127; // r8
  unsigned __int64 v128; // rax
  unsigned __int64 v129; // rdx
  __int64 v130; // rax
  __int64 v131; // r13
  __int64 v132; // rdi
  __int64 v133; // rbx
  struct _KTHREAD *v134; // r14
  ULONG_PTR v135; // rbx
  unsigned int v136; // eax
  unsigned int v137; // ecx
  struct _KPRCB *v138; // rcx
  signed __int32 *v139; // r8
  signed __int32 v140; // eax
  signed __int32 v141; // ett
  int v142; // eax
  __int64 v143; // rdx
  __int64 v144; // rcx
  unsigned __int8 v145; // al
  unsigned __int8 v146; // bl
  struct _KPRCB *v147; // r9
  _DWORD *v148; // r8
  int v149; // eax
  __int64 v150; // rdx
  __int64 v151; // rcx
  char BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  int v153; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v154[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v155; // [rsp+44h] [rbp-BCh]
  __int64 SlabPage; // [rsp+48h] [rbp-B8h]
  __int64 *v157; // [rsp+50h] [rbp-B0h]
  __int64 v158; // [rsp+58h] [rbp-A8h]
  __int64 v159; // [rsp+60h] [rbp-A0h]
  struct _KTHREAD *v160; // [rsp+68h] [rbp-98h]
  _DWORD *v161; // [rsp+70h] [rbp-90h]
  int v162; // [rsp+78h] [rbp-88h]
  int v163; // [rsp+7Ch] [rbp-84h]
  PVOID P; // [rsp+80h] [rbp-80h]
  int v165; // [rsp+88h] [rbp-78h]
  unsigned int v166; // [rsp+8Ch] [rbp-74h]
  __int64 v167; // [rsp+90h] [rbp-70h]
  __int64 *v168; // [rsp+98h] [rbp-68h]
  ULONG_PTR v169; // [rsp+A0h] [rbp-60h]
  unsigned int v170; // [rsp+A8h] [rbp-58h] BYREF
  int v171; // [rsp+ACh] [rbp-54h]
  __int64 *v172; // [rsp+B0h] [rbp-50h]
  __int64 v173; // [rsp+B8h] [rbp-48h]
  __int64 *v174; // [rsp+C0h] [rbp-40h]
  __int64 v175; // [rsp+C8h] [rbp-38h]
  unsigned int v176; // [rsp+D0h] [rbp-30h]
  unsigned int v177; // [rsp+D4h] [rbp-2Ch]
  int v178; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v179; // [rsp+DCh] [rbp-24h]
  unsigned int v180; // [rsp+E0h] [rbp-20h]
  __int64 v181; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v182; // [rsp+F0h] [rbp-10h]
  __int64 v183; // [rsp+F8h] [rbp-8h]
  ULONG_PTR v184; // [rsp+100h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+108h] [rbp+8h]
  int v186; // [rsp+110h] [rbp+10h] BYREF
  int v187; // [rsp+114h] [rbp+14h] BYREF
  int v188; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v189; // [rsp+120h] [rbp+20h]
  __int64 v190; // [rsp+128h] [rbp+28h]
  __int64 v191; // [rsp+130h] [rbp+30h]
  unsigned __int64 *v192[4]; // [rsp+138h] [rbp+38h] BYREF
  _KPROCESS *Process; // [rsp+158h] [rbp+58h]
  __int128 v194; // [rsp+160h] [rbp+60h] BYREF
  __int64 v195; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v196; // [rsp+178h] [rbp+78h]
  _DWORD v197[32]; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned __int64 v198[18]; // [rsp+200h] [rbp+100h] BYREF

  v4 = a3;
  v165 = a3;
  v184 = a2;
  v169 = a1;
  v7 = 0LL;
  v166 = a4;
  v178 = 0;
  v181 = 0LL;
  v194 = 0LL;
  memset(v197, 0, sizeof(v197));
  v8 = *(_WORD *)(a1 + 60);
  v173 = *(_QWORD *)(a1 + 96);
  v190 = *(_QWORD *)a1;
  v9 = 0;
  v163 = v4 & 8;
  v10 = *(_QWORD *)(qword_140C67488 + 8LL * (v8 & 0x3FF));
  v11 = *(_BYTE *)(a1 + 62) & 0xC;
  v191 = v10;
  if ( v11 == 4 && (v4 & 8) == 0 )
  {
    v13 = (_DWORD *)(a1 + 56);
LABEL_193:
    v161 = v13;
    v9 = 2;
    goto LABEL_3;
  }
  v12 = (*(_DWORD *)(a1 + 56) & 0x800) == 0;
  v13 = (_DWORD *)(a1 + 56);
  v163 = v4 & 8;
  v161 = (_DWORD *)(a1 + 56);
  if ( !v12 )
  {
    v163 = v4 & 8;
    goto LABEL_193;
  }
LABEL_3:
  CurrentThread = KeGetCurrentThread();
  v160 = CurrentThread;
  v182 = 0LL;
  v162 = v4 & 0x20;
  P = &v195;
  v196 = 16;
  v195 = 2LL;
  if ( (v4 & 0x20) != 0 )
  {
    LODWORD(v195) = 1;
    v9 = 0;
  }
  else if ( (v4 & 8) != 0 )
  {
    MiInitializePageColorBase(v10 + 17536, (*v13 >> 20) & 0x7F, (__int64)&v194);
    v13 = v161;
    LODWORD(v195) = 0;
  }
  v15 = (__int64 *)(a1 + 128);
  v16 = *(_QWORD *)(a1 + 136);
  v17 = -1LL;
  v157 = (__int64 *)(a1 + 128);
  v18 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v175 = v16;
  v154[0] = 17;
  v170 = 0;
  v155 = 0;
  v158 = 0LL;
  BugCheckParameter2 = 0LL;
  SlabPage = -1LL;
  if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(a1 + 92) & 0xC0000) != 0 && !*(_QWORD *)(v173 + 56) )
  {
    result = MiGetSectionStrongImageReference(v173);
    v155 = result;
    v18 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v15 = v157;
    v17 = SlabPage;
    v16 = v175;
    v13 = v161;
    CurrentThread = v160;
  }
  v179 = 0;
  if ( (v4 & 8) != 0 )
  {
    NextDirectFixupProto = MiGetNextDirectFixupProto(a2, 0);
    v17 = SlabPage;
    v182 = (__int64 *)NextDirectFixupProto;
  }
  if ( (_DWORD)v195 != 2 )
  {
    v65 = 511LL;
    v66 = *(unsigned int *)(v190 + 8);
    if ( (unsigned int)v66 < 0x1FF )
    {
      v65 = (unsigned int)v66;
    }
    if ( (unsigned int)v65 > v196 )
    {
      Pool = MiAllocatePool(66LL, 8 * v65 + 16, 0x6C68694Du);
      v15 = v157;
      v17 = SlabPage;
      v16 = v175;
      v13 = v161;
      CurrentThread = v160;
      P = Pool;
      if ( Pool )
      {
        *(_QWORD *)Pool = v195;
        Pool[2] = v65;
      }
      else
      {
        P = &v195;
      }
    }
    if ( (v4 & 0x28) != 0x28 )
    {
      --CurrentThread->SpecialApcDisable;
      v9 |= 0x20u;
      v68 = KeGetCurrentThread();
      v69 = 0LL;
      v176 = 0;
      _disable();
      AbEntrySummary = v68->AbEntrySummary;
      if ( v68->AbEntrySummary
        || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v66, (__int64)v68),
            v15 = v157,
            v13 = v161,
            CurrentThread = v160,
            AbEntrySummary) )
      {
        _BitScanForward(&v71, AbEntrySummary);
        v176 = v71;
        v68->AbEntrySummary = AbEntrySummary & ~(1 << v71);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v74 = *SchedulerAssist;
          do
          {
            v75 = v74;
            v74 = _InterlockedCompareExchange(SchedulerAssist, v74 & 0xFFDFFFFF, v74);
          }
          while ( v75 != v74 );
          if ( (v74 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            v15 = v157;
            v13 = v161;
            CurrentThread = v160;
          }
        }
        _enable();
        v69 = (__int64)(&v68[1].Process + 12 * v176);
        if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = MmGetSessionIdEx((__int64)v68->ApcState.Process);
          v15 = v157;
          v13 = v161;
          CurrentThread = v160;
        }
        *(_DWORD *)(v69 + 8) = SessionId;
        *(_QWORD *)v69 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&qword_140C6B5D8, 0LL, v69, &qword_140C6B5D8);
        v15 = v157;
        v13 = v161;
        CurrentThread = v160;
      }
      v17 = SlabPage;
      v16 = v175;
      if ( v69 )
      {
        *(_BYTE *)(v69 + 18) = 1;
      }
    }
  }
  while ( 1 )
  {
    v19 = v15[1];
    v20 = (__int64 *)v15[2];
    v172 = v20;
    v21 = (__int64)(v19 - v16) >> 3;
    v12 = (*((_BYTE *)v15 + 34) & 2) == 0;
    v174 = (__int64 *)v19;
    v159 = v21;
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
    v77 = KeGetCurrentThread();
    v78 = v190 + 40;
    v177 = 0;
    v79 = 0LL;
    _disable();
    v80 = v77->AbEntrySummary;
    if ( v77->AbEntrySummary || (v80 = KiAbTryReclaimOrphanedEntries((__int64)v20, (__int64)v77), v15 = v157, v80) )
    {
      _BitScanForward(&v81, v80);
      v177 = v81;
      v77->AbEntrySummary = v80 & ~(1 << v81);
      v82 = KeGetCurrentPrcb();
      v83 = (signed __int32 *)v82->SchedulerAssist;
      if ( v83 )
      {
        _m_prefetchw(v83);
        v84 = *v83;
        do
        {
          v85 = v84;
          v84 = _InterlockedCompareExchange(v83, v84 & 0xFFDFFFFF, v84);
        }
        while ( v85 != v84 );
        if ( (v84 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v82);
          v15 = v157;
        }
      }
      _enable();
      v79 = (__int64)(&v77[1].Process + 12 * v177);
      if ( v78 - qword_140C65AA8 >= 0x8000000000LL )
      {
        v86 = -1;
      }
      else
      {
        v86 = MmGetSessionIdEx((__int64)v77->ApcState.Process);
        v15 = v157;
      }
      *(_DWORD *)(v79 + 8) = v86;
      *(_QWORD *)v79 = v78 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v78, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v78, 0LL, v79, v78);
      v15 = v157;
    }
    if ( v79 )
    {
      *(_BYTE *)(v79 + 18) = 1;
    }
    if ( !v15[3] )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v78, 0LL, 17LL) == 17 )
      {
        goto LABEL_238;
      }
LABEL_237:
      ExfReleasePushLockShared((signed __int64 *)v78);
      goto LABEL_238;
    }
    SharedProtos = MiGetSharedProtos(v169, v166, (__int64)v15);
    v90 = SharedProtos;
    if ( SharedProtos )
    {
      ++*((_DWORD *)SharedProtos + 20);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v78, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v78);
      }
      KeAbPostRelease(v78);
      v92 = (__int64)v160;
      v12 = v160->SpecialApcDisable++ == -1;
      if ( v12 && *(_QWORD *)(v92 + 152) != v92 + 152 )
      {
        KiCheckForKernelApcDelivery(v92, v91);
      }
      v19 = v90[9];
      v9 |= 8u;
      v15 = v157;
      v174 = (__int64 *)v19;
      break;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v78, 0LL, 17LL) != 17 )
    {
      goto LABEL_237;
    }
LABEL_238:
    KeAbPostRelease(v78);
    v88 = (__int64)v160;
    v12 = v160->SpecialApcDisable++ == -1;
    if ( v12 && *(_QWORD *)(v88 + 152) != v88 + 152 )
    {
      KiCheckForKernelApcDelivery(v88, v87);
    }
    v18 = v155;
    v15 = v157;
    v20 = v172;
    v17 = SlabPage;
LABEL_28:
    if ( (v9 & 8) != 0 )
    {
      v131 = (__int64)v160;
      v132 = 0LL;
      v133 = v190;
      v192[0] = 0LL;
      v180 = 0;
      --v160->SpecialApcDisable;
      v134 = KeGetCurrentThread();
      v135 = v133 + 40;
      _disable();
      v136 = v134->AbEntrySummary;
      if ( v134->AbEntrySummary || (v136 = KiAbTryReclaimOrphanedEntries((__int64)v20, (__int64)v134), v15 = v157, v136) )
      {
        _BitScanForward(&v137, v136);
        v180 = v137;
        v134->AbEntrySummary = v136 & ~(1 << v137);
        v138 = KeGetCurrentPrcb();
        v139 = (signed __int32 *)v138->SchedulerAssist;
        if ( v139 )
        {
          _m_prefetchw(v139);
          v140 = *v139;
          do
          {
            v141 = v140;
            v140 = _InterlockedCompareExchange(v139, v140 & 0xFFDFFFFF, v140);
          }
          while ( v141 != v140 );
          if ( (v140 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v138);
            v15 = v157;
          }
        }
        _enable();
        v132 = (__int64)(&v134[1].Process + 12 * v180);
        if ( v135 - qword_140C65AA8 >= 0x8000000000LL )
        {
          v142 = -1;
        }
        else
        {
          v142 = MmGetSessionIdEx((__int64)v134->ApcState.Process);
          v15 = v157;
        }
        *(_DWORD *)(v132 + 8) = v142;
        *(_QWORD *)v132 = v135 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v135, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v135, 0LL, v132, v135);
        v15 = v157;
      }
      if ( v132 )
      {
        *(_BYTE *)(v132 + 18) = 1;
      }
      MiDereferenceSubsectionProtos((__int64)v15, v166, (__int64 *)v192);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v135, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v135);
      }
      KeAbPostRelease(v135);
      v12 = (*(_WORD *)(v131 + 486))++ == 0xFFFF;
      if ( v12 && *(_QWORD *)(v131 + 152) != v131 + 152 )
      {
        KiCheckForKernelApcDelivery(v144, v143);
      }
      MiFreeSubsectionProtos(v192);
      v20 = v172;
      v9 &= ~8u;
      v17 = SlabPage;
      v18 = v155;
    }
    v157 = v20;
    v15 = v20;
    if ( !v20 )
    {
LABEL_152:
      v60 = (__int64 *)P;
      goto LABEL_153;
    }
    v16 = v175;
    v13 = v161;
    CurrentThread = v160;
  }
  v22 = MiStartingOffset((__int64)v15, v19, v166);
  v15 = v157;
  v23 = v22;
  v167 = v22;
  v24 = (__int64 *)(v19 + 8LL * *((unsigned int *)v157 + 11));
  v189 = (unsigned __int64)v24;
  if ( v182 )
  {
    if ( v182 >= v24 )
    {
      v18 = v155;
      v20 = v172;
      v17 = SlabPage;
      goto LABEL_28;
    }
    v174 = v182;
    v93 = (__int64)v182 - v19;
    v19 = (unsigned __int64)v182;
    v93 >>= 3;
    v21 = (unsigned int)(v93 + v21);
    v23 += v93 << 12;
    v159 = v21;
    v167 = v23;
  }
  v25 = 0;
  v168 = 0LL;
  if ( v19 >= (unsigned __int64)v24 )
  {
LABEL_24:
    if ( v7 )
    {
      MiUnlockProtoPoolPage(v7, v154[0]);
      v7 = 0LL;
      v158 = 0LL;
    }
    v17 = SlabPage;
    if ( SlabPage == -1 )
    {
      v18 = v155;
      v15 = v157;
      v20 = v172;
    }
    else
    {
      MiReleaseFreshPage(48 * SlabPage - 0x220000000000LL);
      v18 = v155;
      v17 = -1LL;
      v15 = v157;
      v20 = v172;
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
      MiUnlockProtoPoolPage(v7, v154[0]);
    }
    v54 = (v9 & 2) != 0 ? MiLockProtoPoolPage(v19, v154) : MiCheckProtoPtePageState(v19, v154);
    v158 = v54;
    v7 = v54;
    if ( v54 )
    {
      break;
    }
    if ( (v9 & 2) != 0 )
    {
      MmAccessFault(2uLL, v19);
    }
    else
    {
      v63 = (unsigned __int64)(4096 - (unsigned int)(v19 & 0xFFF)) >> 3;
      v23 += v63 << 12;
      v21 = (unsigned int)(v63 + v21);
      v19 += 8 * v63;
LABEL_22:
      v167 = v23;
      v159 = v21;
      v174 = (__int64 *)v19;
    }
LABEL_23:
    v25 = 0;
    v7 = v158;
    if ( v19 >= v189 )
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
    v186 = v25;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v186);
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
    if ( !v163 )
    {
      if ( (v9 & 2) == 0 )
      {
        goto LABEL_19;
      }
      v181 = MI_READ_PTE_LOCK_FREE(v19);
      if ( (v181 & 0x400) != 0 || !(unsigned int)MiGetPagingFileOffset((unsigned __int64)&v181) )
      {
        goto LABEL_19;
      }
      MiUnlockProtoPoolPage(v7, v154[0]);
      v28 = 0LL;
      v158 = 0LL;
      if ( (v4 & 2) == 0 || (unsigned int)MiPageHasRelocations(*(__int64 **)(v173 + 32), v21, 1) )
      {
        EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)v160);
        if ( EffectivePagePriorityThread > 5 )
        {
          EffectivePagePriorityThread = 5;
        }
        if ( (__int64 *)v19 == v168 )
        {
          v127 = 4096LL;
        }
        else
        {
          v168 = (__int64 *)v19;
          v127 = (__int64)(v189 - v19) >> 3 << 12;
        }
        if ( (int)MiPrefetchControlArea(v169, v126, v127, EffectivePagePriorityThread, 2u, v166) < 0 )
        {
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
        }
        v155 = 0;
        v23 = v167;
        goto LABEL_23;
      }
LABEL_20:
      if ( !v182 )
      {
        v19 += 8LL;
        v21 = (unsigned int)(v21 + 1);
        v23 = v167 + 4096;
        goto LABEL_22;
      }
      v128 = MiGetNextDirectFixupProto(v184, ++v179);
      v182 = (__int64 *)v128;
      v129 = v128;
      if ( v128 )
      {
        if ( v128 >= v189 )
        {
          v7 = v158;
          goto LABEL_24;
        }
        v130 = (__int64)(v128 - v19) >> 3;
        v21 = (unsigned int)(v130 + v21);
        v23 = (v130 << 12) + v167;
        v159 = v21;
        v167 = v23;
        if ( v28 && ((v129 ^ v19) & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          MiUnlockProtoPoolPage(v28, v154[0]);
          v129 = (unsigned __int64)v182;
          v158 = 0LL;
        }
        v19 = v129;
        v174 = (__int64 *)v129;
        goto LABEL_23;
      }
      if ( v28 )
      {
        MiUnlockProtoPoolPage(v28, v154[0]);
      }
      v18 = v155;
LABEL_417:
      v17 = SlabPage;
      goto LABEL_152;
    }
    dword_140C658D0 = 121;
LABEL_401:
    MiUnlockProtoPoolPage(v7, v154[0]);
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
      v95 = *((_QWORD *)&Flink->Flink + ((v19 >> 3) & 0x1FF));
      if ( (v95 & 0x20) != 0 )
      {
        v31 |= 0x20uLL;
      }
      if ( (v95 & 0x42) != 0 )
      {
        v31 |= 0x42uLL;
      }
    }
  }
  v181 = v31;
  v32 = v31 & 1;
  if ( (v31 & 1) != 0 )
  {
    v31 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v181);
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
      MiDriverPageIsDangling(v62);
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
  if ( (v35 & 0x40) != 0 && v163 )
  {
    dword_140C658D0 = 122;
    goto LABEL_270;
  }
  if ( (v35 & 0x10) != 0 )
  {
    if ( !v163 )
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
    memset(v198, 0, 0x88uLL);
    if ( !v162 )
    {
      if ( (v4 & 2) == 0 || (*v161 & 2) != 0 )
      {
        MiInitializePageFaultPacket(0LL, 0LL, 0, 0LL, v198);
        v178 = 1;
        MiObtainProtoReference(v7, 1);
        MiWaitForCollidedFaultComplete(v198, v30, v7, v154[0], &v178);
        LODWORD(v21) = v159;
        v23 = v167;
        v158 = 0LL;
        v155 = 0;
        goto LABEL_23;
      }
      MiDeleteTransitionPte(v19, v30, 0x11u, 1);
      goto LABEL_116;
    }
    goto LABEL_170;
  }
  if ( v162 )
  {
    if ( v32 )
    {
      goto LABEL_170;
    }
    v96 = v34 >> 11;
    if ( (v34 & 0x400) == 0 )
    {
      v96 = v34 >> 3;
    }
    if ( (v96 & 1) == 0 )
    {
      goto LABEL_170;
    }
  }
  v36 = 8;
  v171 = 8;
  if ( !v32 )
  {
    if ( (v35 & 8) != 0 )
    {
      v36 = v35 & 7;
      v171 = v36;
    }
    if ( (MiUnlinkPageFromListEx(v30, 0) & 3) == 0 )
    {
      *(_QWORD *)(v30 + 24) &= 0xC000000000000000uLL;
      goto LABEL_60;
    }
    MiDiscardTransitionPteEx(v30, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v4 = v165;
    LODWORD(v21) = v159;
    if ( (v9 & 2) != 0 )
    {
      v23 = v167;
      goto LABEL_23;
    }
LABEL_19:
    v28 = v158;
    goto LABEL_20;
  }
LABEL_60:
  v37 = v165;
  if ( (v165 & 0x21) != 1
    || *(char *)(v30 + 35) < 0
    || !(unsigned int)MiUseSlabAllocator(v191, v157, *(_QWORD *)(v30 + 16), &v170)
    || (v57 = v170, v170 > 3)
    || (v97 = MiCheckSlabPfnBitmap(v30, 1LL, 0), v97 && (unsigned int)MiCheckSlabPage(v30, v57)) )
  {
    v38 = v9 & 0xFFFFFFEF;
  }
  else
  {
    v38 = v9 | 0x10;
  }
  if ( !(unsigned int)MiAreChargesNeededToLockPage(v30) || (unsigned int)MiChargeForLockedPage(v39, 1, v40, v41) )
  {
    ++*(_WORD *)(v30 + 32);
  }
  if ( v162 )
  {
    v42 = v38 & 0xFFFFFF3F | 0x40;
  }
  else
  {
    if ( (v38 & 0x100) != 0 || (HvlEnlightenments & 0x200000) == 0 )
    {
      goto LABEL_68;
    }
    v98 = *(_QWORD *)(v30 + 16);
    v99 = v98 >> 11;
    if ( (v98 & 0x400) == 0 )
    {
      v99 = v98 >> 3;
    }
    if ( (v99 & 1) != 0 )
    {
      v42 = v38 | 0x40;
    }
    else
    {
LABEL_68:
      v42 = v38 & 0xFFFFFFBF;
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v187 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v187);
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  *(_BYTE *)(v7 + 34) &= ~0x20u;
  if ( (unsigned int)MiRemoveLockedPageCharge(v7) )
  {
    MiPfnReferenceCountIsZero(v7, 0xAAAAAAAAAAAAAAABuLL * ((v7 + 0x220000000000LL) >> 4));
  }
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v43 = v154[0];
  if ( v154[0] != 17 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v154[0] <= 0xFu && CurrentIrql >= 2u )
      {
        v101 = KeGetCurrentPrcb();
        v102 = v101->SchedulerAssist;
        v43 = v154[0];
        v103 = ~(unsigned __int16)(-1LL << (v154[0] + 1));
        v12 = (v103 & v102[5]) == 0;
        v102[5] &= v103;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick(v101);
        }
      }
    }
    __writecr8(v43);
  }
  v44 = v159;
  v158 = 0LL;
  if ( (v42 & 0x40) != 0 )
  {
    v104 = MiWalkEntireImagePageNeedsProcessing(v173, v159, v37);
    v45 = v162;
    if ( v104 )
    {
      if ( v162 )
      {
        if ( (unsigned int)MiAddPageToHeatRanges((__int64)P, v33, 3) )
        {
          MiNotifyPageHeat((__int64)P);
        }
        v42 |= 0x80u;
      }
      else
      {
        MiWalkEntireImage(v169, v184, v37 | 0x20u, v166);
        v42 |= 0x100u;
      }
    }
  }
  else
  {
    v45 = v162;
  }
  v46 = *(_QWORD *)(v30 + 40);
  if ( (v46 & 0x20000000000000LL) != 0 )
  {
    v9 = v42 | 1;
  }
  else
  {
    v9 = v42 & 0xFFFFFFFE;
  }
  if ( v45 )
  {
    v155 = 0;
    goto LABEL_86;
  }
  if ( !v163 )
  {
    if ( (v37 & 2) != 0 )
    {
      v47 = v169;
      if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(v169 + 92) & 0xC0000) != 0 && ((v46 >> 60) & 7) == 3 )
      {
        v106 = VslApplySecureImageFixups(*(_QWORD *)(v173 + 56), v44, v33);
        v155 = v106;
        if ( v106 < 0 )
        {
          KeBugCheckEx(0x1Au, 0xD8A18uLL, v106, v33, v47);
        }
      }
      else
      {
        v48 = MiRelocateImagePfn((__int64 *)v169, v184, v44, v33, 0LL, v153, 65);
        v155 = v48;
        if ( v48 )
        {
          if ( v48 == 1 )
          {
            v155 = 0;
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
      v58 = v169;
      if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(v169 + 92) & 0xC0000) != 0 && ((v46 >> 60) & 7) == 3 )
      {
        v107 = VslApplySecureImageFixups(*(_QWORD *)(v173 + 56), v44, v33);
        v155 = v107;
        if ( v107 < 0 )
        {
          KeBugCheckEx(0x1Au, 0xD9A18uLL, v107, v33, v58);
        }
      }
      else
      {
        updated = MiUpdateImagePfnImportRelocations(v169, v184, v44, v33);
        v155 = updated;
        if ( updated )
        {
          if ( updated == 1 )
          {
            v155 = 0;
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
      v155 = MiValidateImagePfn(
               v169,
               v167,
               (__int64)Process,
               v44,
               BugCheckParameter4,
               (*((unsigned __int16 *)v157 + 16) >> 1) & 0x1F,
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
      v108 = *v161;
      v109 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((v30 + 0x220000000000LL) >> 4)) + 2);
      PfnChannel = MiGetPfnChannel(v30);
      v111 = 2;
      if ( (v108 & 0x7F00000) != 0 )
      {
        v111 = 0;
      }
      SlabPage = MiGetSlabPage(
                   v191,
                   v170,
                   (PfnChannel << byte_140C65B4E) | (v109 << byte_140C65B4D) | dword_140C65BB8 & (unsigned int)v33,
                   v111,
                   -1LL,
                   0);
      if ( SlabPage == -1 )
      {
        v9 &= ~0x10u;
      }
    }
    v49 = 0LL;
    v50 = 0LL;
    v183 = 0LL;
    v51 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v51 <= 0xFu )
    {
      v55 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v51 == 2 )
      {
        LODWORD(v56) = 4;
      }
      else
      {
        v56 = (-1LL << (v51 + 1)) & 4;
      }
      v55[5] |= v56;
    }
    v188 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v188);
      }
      while ( *(__int64 *)(v30 + 24) < 0 );
    }
    v52 = *(_QWORD *)(v30 + 24) >> 62;
    v154[0] = v51;
    if ( (v52 & 1) != 0 )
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
    if ( (v165 & 0x10) != 0 || (v165 & 0x22) == 2 )
    {
      v53 = *(_QWORD *)(v30 + 16);
      if ( MiPteInShadowRange(v30 + 16)
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v53 & 1) != 0
        && ((v53 & 0x20) == 0 || (v53 & 0x42) == 0) )
      {
        v112 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v112 )
        {
          v113 = *((_QWORD *)&v112->Flink + (((unsigned __int64)(v30 + 16) >> 3) & 0x1FF));
          if ( (v113 & 0x20) != 0 )
          {
            v53 |= 0x20uLL;
          }
          if ( (v113 & 0x42) != 0 )
          {
            v53 |= 0x42uLL;
          }
        }
      }
      v181 = v53;
      if ( (v53 & 0x400) != 0 )
      {
        v49 = 0LL;
      }
      else
      {
        v50 = MiCaptureDirtyBitToPfn(v30);
        v49 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FFLL));
        v183 = v49;
      }
      v36 = v171;
    }
    if ( (v9 & 0x10) != 0 && (*(_BYTE *)(v30 + 34) & 7) == 6 )
    {
      MiTrimSharedPage(v30, v51, 0);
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
          v114 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v114 <= 0xFu && v51 <= 0xFu && v114 >= 2u )
          {
            v115 = KeGetCurrentPrcb();
            v116 = v115->SchedulerAssist;
            v117 = ~(unsigned __int16)(-1LL << (v51 + 1));
            v12 = (v117 & v116[5]) == 0;
            v116[5] &= v117;
            if ( v12 )
            {
              KiRemoveSystemWorkPriorityKick(v115);
            }
          }
        }
        __writecr8(v51);
        v154[0] = 17;
        goto LABEL_107;
      }
      MiPfnReferenceCountIsZero(v30, v33);
    }
    if ( (v9 & 0x10) != 0 )
    {
      v118 = *(_BYTE *)(v30 + 34) & 7;
      if ( v118 >= 2u && v118 <= 3u && !*(_WORD *)(v30 + 32) && *(char *)(v30 + 35) >= 0 )
      {
        v119 = 48 * SlabPage - 0x220000000000LL;
        if ( (unsigned int)MiCheckSlabPfnBitmap(v119, 1LL, 0) )
        {
          v120 = MiCheckSlabPfnBitmap(v30, 1LL, 0);
          MiReplaceTransitionPage(v30, v119, v120 != 0);
          *(_QWORD *)(v30 + 16) = ZeroPte;
          SlabPage = -1LL;
          MiSetOriginalPtePfnFromFreeList((unsigned __int64 *)(v30 + 16));
          MiReturnFreeZeroPage(v30);
        }
        v49 = v183;
      }
    }
LABEL_107:
    if ( v154[0] != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v50 )
    {
      MiReleasePageFileInfo(v49, v50, 1);
    }
    if ( v154[0] != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v121 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v121 <= 0xFu && v154[0] <= 0xFu && v121 >= 2u )
        {
          v122 = KeGetCurrentPrcb();
          v123 = v122->SchedulerAssist;
          v124 = ~(unsigned __int16)(-1LL << (v154[0] + 1));
          v12 = (v124 & v123[5]) == 0;
          v123[5] &= v124;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick(v122);
          }
        }
      }
      __writecr8(v154[0]);
      v154[0] = 17;
    }
    v18 = v155;
    if ( v155 < 0 )
    {
      v17 = SlabPage;
      v60 = (__int64 *)P;
      dword_140C658D0 = (v155 != -1073741670) + 113;
      goto LABEL_153;
    }
    v19 = (unsigned __int64)v174;
    v4 = v165;
LABEL_116:
    LODWORD(v21) = v159;
    goto LABEL_19;
  }
  if ( !(unsigned int)MiPageHasRelocations(*(__int64 **)(v173 + 32), v44, 1) )
  {
    goto LABEL_86;
  }
  v60 = (__int64 *)P;
  v105 = MiSplitDirectMapPage((unsigned __int16 *)v157, (__int64)&v194, v33, (__int64)P);
  if ( v105 != -1 )
  {
    v30 = 48 * v105 - 0x220000000000LL;
    v33 = v105;
    goto LABEL_86;
  }
  dword_140C658D0 = 120;
  v154[0] = MiLockPageInline(v30);
  if ( (unsigned int)MiRemoveLockedPageCharge(v30) )
  {
    MiPfnReferenceCountIsZero(v30, v33);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags && (v145 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v145 <= 0xFu )
  {
    v146 = v154[0];
    if ( v154[0] <= 0xFu && v145 >= 2u )
    {
      v147 = KeGetCurrentPrcb();
      v148 = v147->SchedulerAssist;
      v146 = v154[0];
      v149 = ~(unsigned __int16)(-1LL << (v154[0] + 1));
      v12 = (v149 & v148[5]) == 0;
      v148[5] &= v149;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick(v147);
      }
    }
  }
  else
  {
    v146 = v154[0];
  }
  __writecr8(v146);
  v17 = SlabPage;
  v18 = -1073740023;
LABEL_153:
  if ( BugCheckParameter2 )
  {
    MiDecayPfnFullyInitialized(BugCheckParameter2);
    v17 = SlabPage;
  }
  if ( *((_DWORD *)v60 + 1) )
  {
    MiNotifyPageHeat((__int64)v60);
    v17 = SlabPage;
  }
  if ( (v9 & 0x20) != 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140C6B5D8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C6B5D8);
    v151 = (__int64)v160;
    v12 = v160->SpecialApcDisable++ == -1;
    if ( v12 && *(_QWORD *)(v151 + 152) != v151 + 152 )
    {
      KiCheckForKernelApcDelivery(v151, v150);
    }
    v17 = SlabPage;
  }
  if ( v60 != &v195 )
  {
    ExFreePoolWithTag(v60, 0);
    v17 = SlabPage;
  }
  if ( v17 != -1 )
  {
    MiReleaseFreshPage(48 * v17 - 0x220000000000LL);
  }
  return v18;
}
