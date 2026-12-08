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
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 *SharedProtos; // rax
  __int64 *v88; // rdi
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v93; // rax
  unsigned __int64 v94; // rax
  int v95; // eax
  unsigned __int64 v96; // rdx
  unsigned __int64 v97; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *v99; // r10
  _DWORD *v100; // r9
  int v101; // eax
  int v102; // eax
  __int64 v103; // rax
  int v104; // eax
  int v105; // eax
  int v106; // edi
  int v107; // ebx
  int PfnChannel; // eax
  int v109; // r9d
  struct _LIST_ENTRY *v110; // rax
  __int64 v111; // rax
  unsigned __int8 v112; // cl
  struct _KPRCB *v113; // r10
  _DWORD *v114; // r9
  int v115; // eax
  unsigned __int8 v116; // al
  __int64 v117; // rbx
  int v118; // eax
  unsigned __int8 v119; // dl
  struct _KPRCB *v120; // r10
  _DWORD *v121; // r9
  int v122; // eax
  unsigned int EffectivePagePriorityThread; // eax
  signed __int64 v124; // r10
  unsigned __int64 v125; // r8
  unsigned __int64 v126; // rax
  unsigned __int64 v127; // rdx
  __int64 v128; // rax
  __int64 v129; // r13
  __int64 v130; // rdi
  __int64 v131; // rbx
  struct _KTHREAD *v132; // r14
  ULONG_PTR v133; // rbx
  unsigned int v134; // eax
  unsigned int v135; // ecx
  struct _KPRCB *v136; // rcx
  signed __int32 *v137; // r8
  signed __int32 v138; // eax
  signed __int32 v139; // ett
  int v140; // eax
  __int64 v141; // rdx
  __int64 v142; // rcx
  unsigned __int8 v143; // al
  unsigned __int8 v144; // bl
  struct _KPRCB *v145; // r9
  _DWORD *v146; // r8
  int v147; // eax
  __int64 v148; // rdx
  __int64 v149; // rcx
  char BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  int v151; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v152[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v153; // [rsp+44h] [rbp-BCh]
  __int64 SlabPage; // [rsp+48h] [rbp-B8h]
  __int64 *v155; // [rsp+50h] [rbp-B0h]
  __int64 v156; // [rsp+58h] [rbp-A8h]
  __int64 v157; // [rsp+60h] [rbp-A0h]
  struct _KTHREAD *v158; // [rsp+68h] [rbp-98h]
  _DWORD *v159; // [rsp+70h] [rbp-90h]
  int v160; // [rsp+78h] [rbp-88h]
  int v161; // [rsp+7Ch] [rbp-84h]
  PVOID P; // [rsp+80h] [rbp-80h]
  int v163; // [rsp+88h] [rbp-78h]
  unsigned int v164; // [rsp+8Ch] [rbp-74h]
  __int64 v165; // [rsp+90h] [rbp-70h]
  __int64 *v166; // [rsp+98h] [rbp-68h]
  ULONG_PTR v167; // [rsp+A0h] [rbp-60h]
  unsigned int v168; // [rsp+A8h] [rbp-58h] BYREF
  int v169; // [rsp+ACh] [rbp-54h]
  __int64 *v170; // [rsp+B0h] [rbp-50h]
  __int64 v171; // [rsp+B8h] [rbp-48h]
  __int64 *v172; // [rsp+C0h] [rbp-40h]
  __int64 v173; // [rsp+C8h] [rbp-38h]
  unsigned int v174; // [rsp+D0h] [rbp-30h]
  unsigned int v175; // [rsp+D4h] [rbp-2Ch]
  int v176; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v177; // [rsp+DCh] [rbp-24h]
  unsigned int v178; // [rsp+E0h] [rbp-20h]
  __int64 v179; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v180; // [rsp+F0h] [rbp-10h]
  __int64 v181; // [rsp+F8h] [rbp-8h]
  ULONG_PTR v182; // [rsp+100h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+108h] [rbp+8h]
  int v184; // [rsp+110h] [rbp+10h] BYREF
  int v185; // [rsp+114h] [rbp+14h] BYREF
  int v186; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v187; // [rsp+120h] [rbp+20h]
  __int64 v188; // [rsp+128h] [rbp+28h]
  __int64 v189; // [rsp+130h] [rbp+30h]
  unsigned __int64 *v190[4]; // [rsp+138h] [rbp+38h] BYREF
  _KPROCESS *Process; // [rsp+158h] [rbp+58h]
  __int128 v192; // [rsp+160h] [rbp+60h] BYREF
  __int64 v193; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v194; // [rsp+178h] [rbp+78h]
  _DWORD v195[32]; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned __int64 v196[18]; // [rsp+200h] [rbp+100h] BYREF

  v4 = a3;
  v163 = a3;
  v182 = a2;
  v167 = a1;
  v7 = 0LL;
  v164 = a4;
  v176 = 0;
  v179 = 0LL;
  v192 = 0LL;
  memset(v195, 0, sizeof(v195));
  v8 = *(_WORD *)(a1 + 60);
  v171 = *(_QWORD *)(a1 + 96);
  v188 = *(_QWORD *)a1;
  v9 = 0;
  v161 = v4 & 8;
  v10 = *(_QWORD *)(qword_140C67488 + 8LL * (v8 & 0x3FF));
  v11 = *(_BYTE *)(a1 + 62) & 0xC;
  v189 = v10;
  if ( v11 == 4 && (v4 & 8) == 0 )
  {
    v13 = (_DWORD *)(a1 + 56);
LABEL_193:
    v159 = v13;
    v9 = 2;
    goto LABEL_3;
  }
  v12 = (*(_DWORD *)(a1 + 56) & 0x800) == 0;
  v13 = (_DWORD *)(a1 + 56);
  v161 = v4 & 8;
  v159 = (_DWORD *)(a1 + 56);
  if ( !v12 )
  {
    v161 = v4 & 8;
    goto LABEL_193;
  }
LABEL_3:
  CurrentThread = KeGetCurrentThread();
  v158 = CurrentThread;
  v180 = 0LL;
  v160 = v4 & 0x20;
  P = &v193;
  v194 = 16;
  v193 = 2LL;
  if ( (v4 & 0x20) != 0 )
  {
    LODWORD(v193) = 1;
    v9 = 0;
  }
  else if ( (v4 & 8) != 0 )
  {
    MiInitializePageColorBase(v10 + 17536, (*v13 >> 20) & 0x7F, (__int64)&v192);
    v13 = v159;
    LODWORD(v193) = 0;
  }
  v15 = (__int64 *)(a1 + 128);
  v16 = *(_QWORD *)(a1 + 136);
  v17 = -1LL;
  v155 = (__int64 *)(a1 + 128);
  v18 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v173 = v16;
  v152[0] = 17;
  v168 = 0;
  v153 = 0;
  v156 = 0LL;
  BugCheckParameter2 = 0LL;
  SlabPage = -1LL;
  if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(a1 + 92) & 0xC0000) != 0 && !*(_QWORD *)(v171 + 56) )
  {
    result = MiGetSectionStrongImageReference(v171);
    v153 = result;
    v18 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v15 = v155;
    v17 = SlabPage;
    v16 = v173;
    v13 = v159;
    CurrentThread = v158;
  }
  v177 = 0;
  if ( (v4 & 8) != 0 )
  {
    NextDirectFixupProto = MiGetNextDirectFixupProto(a2, 0);
    v17 = SlabPage;
    v180 = (__int64 *)NextDirectFixupProto;
  }
  if ( (_DWORD)v193 != 2 )
  {
    v63 = 511LL;
    v64 = *(unsigned int *)(v188 + 8);
    if ( (unsigned int)v64 < 0x1FF )
    {
      v63 = (unsigned int)v64;
    }
    if ( (unsigned int)v63 > v194 )
    {
      Pool = MiAllocatePool(66LL, 8 * v63 + 16, 0x6C68694Du);
      v15 = v155;
      v17 = SlabPage;
      v16 = v173;
      v13 = v159;
      CurrentThread = v158;
      P = Pool;
      if ( Pool )
      {
        *(_QWORD *)Pool = v193;
        Pool[2] = v63;
      }
      else
      {
        P = &v193;
      }
    }
    if ( (v4 & 0x28) != 0x28 )
    {
      --CurrentThread->SpecialApcDisable;
      v9 |= 0x20u;
      v66 = KeGetCurrentThread();
      v67 = 0LL;
      v174 = 0;
      _disable();
      AbEntrySummary = v66->AbEntrySummary;
      if ( v66->AbEntrySummary
        || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v64, (__int64)v66),
            v15 = v155,
            v13 = v159,
            CurrentThread = v158,
            AbEntrySummary) )
      {
        _BitScanForward(&v69, AbEntrySummary);
        v174 = v69;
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
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            v15 = v155;
            v13 = v159;
            CurrentThread = v158;
          }
        }
        _enable();
        v67 = (__int64)(&v66[1].Process + 12 * v174);
        if ( (unsigned __int64)&qword_140C6B5D8 - qword_140C65AA8 >= 0x8000000000LL )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = MmGetSessionIdEx((__int64)v66->ApcState.Process);
          v15 = v155;
          v13 = v159;
          CurrentThread = v158;
        }
        *(_DWORD *)(v67 + 8) = SessionId;
        *(_QWORD *)v67 = (unsigned __int64)&qword_140C6B5D8 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C6B5D8, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&qword_140C6B5D8, 0LL, v67, &qword_140C6B5D8);
        v15 = v155;
        v13 = v159;
        CurrentThread = v158;
      }
      v17 = SlabPage;
      v16 = v173;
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
    v170 = v20;
    v21 = (__int64)(v19 - v16) >> 3;
    v12 = (*((_BYTE *)v15 + 34) & 2) == 0;
    v172 = (__int64 *)v19;
    v157 = v21;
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
    v76 = v188 + 40;
    v175 = 0;
    v77 = 0LL;
    _disable();
    v78 = v75->AbEntrySummary;
    if ( v75->AbEntrySummary || (v78 = KiAbTryReclaimOrphanedEntries((__int64)v20, (__int64)v75), v15 = v155, v78) )
    {
      _BitScanForward(&v79, v78);
      v175 = v79;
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
          KiRemoveSystemWorkPriorityKick(v80);
          v15 = v155;
        }
      }
      _enable();
      v77 = (__int64)(&v75[1].Process + 12 * v175);
      if ( v76 - qword_140C65AA8 >= 0x8000000000LL )
      {
        v84 = -1;
      }
      else
      {
        v84 = MmGetSessionIdEx((__int64)v75->ApcState.Process);
        v15 = v155;
      }
      *(_DWORD *)(v77 + 8) = v84;
      *(_QWORD *)v77 = v76 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v76, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v76, 0LL, v77, v76);
      v15 = v155;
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
    SharedProtos = MiGetSharedProtos(v167, v164, (__int64)v15);
    v88 = SharedProtos;
    if ( SharedProtos )
    {
      ++*((_DWORD *)SharedProtos + 20);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v76, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v76);
      }
      KeAbPostRelease(v76);
      v90 = (__int64)v158;
      v12 = v158->SpecialApcDisable++ == -1;
      if ( v12 && *(_QWORD *)(v90 + 152) != v90 + 152 )
      {
        KiCheckForKernelApcDelivery(v90, v89);
      }
      v19 = v88[9];
      v9 |= 8u;
      v15 = v155;
      v172 = (__int64 *)v19;
      break;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v76, 0LL, 17LL) != 17 )
    {
      goto LABEL_237;
    }
LABEL_238:
    KeAbPostRelease(v76);
    v86 = (__int64)v158;
    v12 = v158->SpecialApcDisable++ == -1;
    if ( v12 && *(_QWORD *)(v86 + 152) != v86 + 152 )
    {
      KiCheckForKernelApcDelivery(v86, v85);
    }
    v18 = v153;
    v15 = v155;
    v20 = v170;
    v17 = SlabPage;
LABEL_28:
    if ( (v9 & 8) != 0 )
    {
      v129 = (__int64)v158;
      v130 = 0LL;
      v131 = v188;
      v190[0] = 0LL;
      v178 = 0;
      --v158->SpecialApcDisable;
      v132 = KeGetCurrentThread();
      v133 = v131 + 40;
      _disable();
      v134 = v132->AbEntrySummary;
      if ( v132->AbEntrySummary || (v134 = KiAbTryReclaimOrphanedEntries((__int64)v20, (__int64)v132), v15 = v155, v134) )
      {
        _BitScanForward(&v135, v134);
        v178 = v135;
        v132->AbEntrySummary = v134 & ~(1 << v135);
        v136 = KeGetCurrentPrcb();
        v137 = (signed __int32 *)v136->SchedulerAssist;
        if ( v137 )
        {
          _m_prefetchw(v137);
          v138 = *v137;
          do
          {
            v139 = v138;
            v138 = _InterlockedCompareExchange(v137, v138 & 0xFFDFFFFF, v138);
          }
          while ( v139 != v138 );
          if ( (v138 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v136);
            v15 = v155;
          }
        }
        _enable();
        v130 = (__int64)(&v132[1].Process + 12 * v178);
        if ( v133 - qword_140C65AA8 >= 0x8000000000LL )
        {
          v140 = -1;
        }
        else
        {
          v140 = MmGetSessionIdEx((__int64)v132->ApcState.Process);
          v15 = v155;
        }
        *(_DWORD *)(v130 + 8) = v140;
        *(_QWORD *)v130 = v133 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v133, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v133, 0LL, v130, v133);
        v15 = v155;
      }
      if ( v130 )
      {
        *(_BYTE *)(v130 + 18) = 1;
      }
      MiDereferenceSubsectionProtos((__int64)v15, v164, (__int64 *)v190);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v133, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v133);
      }
      KeAbPostRelease(v133);
      v12 = (*(_WORD *)(v129 + 486))++ == 0xFFFF;
      if ( v12 && *(_QWORD *)(v129 + 152) != v129 + 152 )
      {
        KiCheckForKernelApcDelivery(v142, v141);
      }
      MiFreeSubsectionProtos(v190);
      v20 = v170;
      v9 &= ~8u;
      v17 = SlabPage;
      v18 = v153;
    }
    v155 = v20;
    v15 = v20;
    if ( !v20 )
    {
LABEL_152:
      v58 = (__int64 *)P;
      goto LABEL_153;
    }
    v16 = v173;
    v13 = v159;
    CurrentThread = v158;
  }
  v22 = MiStartingOffset((__int64)v15, v19, v164);
  v15 = v155;
  v23 = v22;
  v165 = v22;
  v24 = (__int64 *)(v19 + 8LL * *((unsigned int *)v155 + 11));
  v187 = (unsigned __int64)v24;
  if ( v180 )
  {
    if ( v180 >= v24 )
    {
      v18 = v153;
      v20 = v170;
      v17 = SlabPage;
      goto LABEL_28;
    }
    v172 = v180;
    v91 = (__int64)v180 - v19;
    v19 = (unsigned __int64)v180;
    v91 >>= 3;
    v21 = (unsigned int)(v91 + v21);
    v23 += v91 << 12;
    v157 = v21;
    v165 = v23;
  }
  v25 = 0;
  v166 = 0LL;
  if ( v19 >= (unsigned __int64)v24 )
  {
LABEL_24:
    if ( v7 )
    {
      MiUnlockProtoPoolPage(v7, v152[0]);
      v7 = 0LL;
      v156 = 0LL;
    }
    v17 = SlabPage;
    if ( SlabPage == -1 )
    {
      v18 = v153;
      v15 = v155;
      v20 = v170;
    }
    else
    {
      MiReleaseFreshPage(48 * SlabPage - 0x220000000000LL);
      v18 = v153;
      v17 = -1LL;
      v15 = v155;
      v20 = v170;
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
      MiUnlockProtoPoolPage(v7, v152[0]);
    }
    v52 = (v9 & 2) != 0 ? MiLockProtoPoolPage(v19, v152) : MiCheckProtoPtePageState(v19, v152);
    v156 = v52;
    v7 = v52;
    if ( v52 )
    {
      break;
    }
    if ( (v9 & 2) != 0 )
    {
      MmAccessFault(2uLL, v19);
    }
    else
    {
      v61 = (unsigned __int64)(4096 - (unsigned int)(v19 & 0xFFF)) >> 3;
      v23 += v61 << 12;
      v21 = (unsigned int)(v61 + v21);
      v19 += 8 * v61;
LABEL_22:
      v165 = v23;
      v157 = v21;
      v172 = (__int64 *)v19;
    }
LABEL_23:
    v25 = 0;
    v7 = v156;
    if ( v19 >= v187 )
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
    v184 = v25;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v184);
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
    if ( !v161 )
    {
      if ( (v9 & 2) == 0 )
      {
        goto LABEL_19;
      }
      v179 = MI_READ_PTE_LOCK_FREE(v19);
      if ( (v179 & 0x400) != 0 || !(unsigned int)MiGetPagingFileOffset((unsigned __int64)&v179) )
      {
        goto LABEL_19;
      }
      MiUnlockProtoPoolPage(v7, v152[0]);
      v28 = 0LL;
      v156 = 0LL;
      if ( (v4 & 2) == 0 || (unsigned int)MiPageHasRelocations(*(__int64 **)(v171 + 32), v21, 1) )
      {
        EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)v158);
        if ( EffectivePagePriorityThread > 5 )
        {
          EffectivePagePriorityThread = 5;
        }
        if ( (__int64 *)v19 == v166 )
        {
          v125 = 4096LL;
        }
        else
        {
          v166 = (__int64 *)v19;
          v125 = (__int64)(v187 - v19) >> 3 << 12;
        }
        if ( (int)MiPrefetchControlArea(v167, v124, v125, EffectivePagePriorityThread, 2, v164) < 0 )
        {
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
        }
        v153 = 0;
        v23 = v165;
        goto LABEL_23;
      }
LABEL_20:
      if ( !v180 )
      {
        v19 += 8LL;
        v21 = (unsigned int)(v21 + 1);
        v23 = v165 + 4096;
        goto LABEL_22;
      }
      v126 = MiGetNextDirectFixupProto(v182, ++v177);
      v180 = (__int64 *)v126;
      v127 = v126;
      if ( v126 )
      {
        if ( v126 >= v187 )
        {
          v7 = v156;
          goto LABEL_24;
        }
        v128 = (__int64)(v126 - v19) >> 3;
        v21 = (unsigned int)(v128 + v21);
        v23 = (v128 << 12) + v165;
        v157 = v21;
        v165 = v23;
        if ( v28 && ((v127 ^ v19) & 0xFFFFFFFFFFFFF000uLL) != 0 )
        {
          MiUnlockProtoPoolPage(v28, v152[0]);
          v127 = (unsigned __int64)v180;
          v156 = 0LL;
        }
        v19 = v127;
        v172 = (__int64 *)v127;
        goto LABEL_23;
      }
      if ( v28 )
      {
        MiUnlockProtoPoolPage(v28, v152[0]);
      }
      v18 = v153;
LABEL_417:
      v17 = SlabPage;
      goto LABEL_152;
    }
    dword_140C658D0 = 121;
LABEL_401:
    MiUnlockProtoPoolPage(v7, v152[0]);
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
      v93 = *((_QWORD *)&Flink->Flink + ((v19 >> 3) & 0x1FF));
      if ( (v93 & 0x20) != 0 )
      {
        v31 |= 0x20uLL;
      }
      if ( (v93 & 0x42) != 0 )
      {
        v31 |= 0x42uLL;
      }
    }
  }
  v179 = v31;
  v32 = v31 & 1;
  if ( (v31 & 1) != 0 )
  {
    v31 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v179);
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
  if ( (v35 & 0x40) != 0 && v161 )
  {
    dword_140C658D0 = 122;
    goto LABEL_270;
  }
  if ( (v35 & 0x10) != 0 )
  {
    if ( !v161 )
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
    memset(v196, 0, 0x88uLL);
    if ( !v160 )
    {
      if ( (v4 & 2) == 0 || (*v159 & 2) != 0 )
      {
        MiInitializePageFaultPacket(0LL, 0LL, 0, 0LL, v196);
        v176 = 1;
        MiObtainProtoReference(v7, 1);
        MiWaitForCollidedFaultComplete(v196, v30, v7, v152[0], &v176);
        LODWORD(v21) = v157;
        v23 = v165;
        v156 = 0LL;
        v153 = 0;
        goto LABEL_23;
      }
      MiDeleteTransitionPte(v19, v30, 0x11u, 1);
      goto LABEL_116;
    }
    goto LABEL_170;
  }
  if ( v160 )
  {
    if ( v32 )
    {
      goto LABEL_170;
    }
    v94 = v34 >> 11;
    if ( (v34 & 0x400) == 0 )
    {
      v94 = v34 >> 3;
    }
    if ( (v94 & 1) == 0 )
    {
      goto LABEL_170;
    }
  }
  v36 = 8;
  v169 = 8;
  if ( !v32 )
  {
    if ( (v35 & 8) != 0 )
    {
      v36 = v35 & 7;
      v169 = v36;
    }
    if ( (MiUnlinkPageFromListEx(v30, 0) & 3) == 0 )
    {
      *(_QWORD *)(v30 + 24) &= 0xC000000000000000uLL;
      goto LABEL_60;
    }
    MiDiscardTransitionPteEx(v30, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v4 = v163;
    LODWORD(v21) = v157;
    if ( (v9 & 2) != 0 )
    {
      v23 = v165;
      goto LABEL_23;
    }
LABEL_19:
    v28 = v156;
    goto LABEL_20;
  }
LABEL_60:
  v37 = v163;
  if ( (v163 & 0x21) != 1
    || *(char *)(v30 + 35) < 0
    || !(unsigned int)MiUseSlabAllocator(v189, v155, *(_QWORD *)(v30 + 16), &v168)
    || (v55 = v168, v168 > 3)
    || (v95 = MiCheckSlabPfnBitmap(v30, 1LL, 0), v95 && (unsigned int)MiCheckSlabPage(v30, v55)) )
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
  if ( v160 )
  {
    v40 = v38 & 0xFFFFFF3F | 0x40;
  }
  else
  {
    if ( (v38 & 0x100) != 0 || (HvlEnlightenments & 0x200000) == 0 )
    {
      goto LABEL_68;
    }
    v96 = *(_QWORD *)(v30 + 16);
    v97 = v96 >> 11;
    if ( (v96 & 0x400) == 0 )
    {
      v97 = v96 >> 3;
    }
    if ( (v97 & 1) != 0 )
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
  v185 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v185);
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  *(_BYTE *)(v7 + 34) &= ~0x20u;
  if ( (unsigned int)MiRemoveLockedPageCharge(v7) )
  {
    MiPfnReferenceCountIsZero(v7, 0xAAAAAAAAAAAAAAABuLL * ((v7 + 0x220000000000LL) >> 4));
  }
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v41 = v152[0];
  if ( v152[0] != 17 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v152[0] <= 0xFu && CurrentIrql >= 2u )
      {
        v99 = KeGetCurrentPrcb();
        v100 = v99->SchedulerAssist;
        v41 = v152[0];
        v101 = ~(unsigned __int16)(-1LL << (v152[0] + 1));
        v12 = (v101 & v100[5]) == 0;
        v100[5] &= v101;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick(v99);
        }
      }
    }
    __writecr8(v41);
  }
  v42 = v157;
  v156 = 0LL;
  if ( (v40 & 0x40) != 0 )
  {
    v102 = MiWalkEntireImagePageNeedsProcessing(v171, v157, v37);
    v43 = v160;
    if ( v102 )
    {
      if ( v160 )
      {
        if ( (unsigned int)MiAddPageToHeatRanges((__int64)P, v33, 3) )
        {
          MiNotifyPageHeat((__int64)P);
        }
        v40 |= 0x80u;
      }
      else
      {
        MiWalkEntireImage(v167, v182, v37 | 0x20u, v164);
        v40 |= 0x100u;
      }
    }
  }
  else
  {
    v43 = v160;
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
    v153 = 0;
    goto LABEL_86;
  }
  if ( !v161 )
  {
    if ( (v37 & 2) != 0 )
    {
      v45 = v167;
      if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(v167 + 92) & 0xC0000) != 0 && ((v44 >> 60) & 7) == 3 )
      {
        v104 = VslApplySecureImageFixups(*(_QWORD *)(v171 + 56), v42, v33);
        v153 = v104;
        if ( v104 < 0 )
        {
          KeBugCheckEx(0x1Au, 0xD8A18uLL, v104, v33, v45);
        }
      }
      else
      {
        v46 = MiRelocateImagePfn((__int64 *)v167, v182, v42, v33, 0LL, v151, 65);
        v153 = v46;
        if ( v46 )
        {
          if ( v46 == 1 )
          {
            v153 = 0;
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
      v56 = v167;
      if ( (MiFlags & 0x2000) != 0 && (*(_DWORD *)(v167 + 92) & 0xC0000) != 0 && ((v44 >> 60) & 7) == 3 )
      {
        v105 = VslApplySecureImageFixups(*(_QWORD *)(v171 + 56), v42, v33);
        v153 = v105;
        if ( v105 < 0 )
        {
          KeBugCheckEx(0x1Au, 0xD9A18uLL, v105, v33, v56);
        }
      }
      else
      {
        updated = MiUpdateImagePfnImportRelocations(v167, v182, v42, v33);
        v153 = updated;
        if ( updated )
        {
          if ( updated == 1 )
          {
            v153 = 0;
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
      v153 = MiValidateImagePfn(
               v167,
               v165,
               (__int64)Process,
               v42,
               BugCheckParameter4,
               (*((unsigned __int16 *)v155 + 16) >> 1) & 0x1F,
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
      v106 = *v159;
      v107 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((v30 + 0x220000000000LL) >> 4)) + 2);
      PfnChannel = MiGetPfnChannel(v30);
      v109 = 2;
      if ( (v106 & 0x7F00000) != 0 )
      {
        v109 = 0;
      }
      SlabPage = MiGetSlabPage(
                   v189,
                   v168,
                   (PfnChannel << byte_140C65B4E) | (v107 << byte_140C65B4D) | dword_140C65BB8 & (unsigned int)v33,
                   v109,
                   -1LL,
                   0);
      if ( SlabPage == -1 )
      {
        v9 &= ~0x10u;
      }
    }
    v47 = 0LL;
    v48 = 0LL;
    v181 = 0LL;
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
    v186 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v186);
      }
      while ( *(__int64 *)(v30 + 24) < 0 );
    }
    v50 = *(_QWORD *)(v30 + 24) >> 62;
    v152[0] = v49;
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
    if ( (v163 & 0x10) != 0 || (v163 & 0x22) == 2 )
    {
      v51 = *(_QWORD *)(v30 + 16);
      if ( MiPteInShadowRange(v30 + 16)
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v51 & 1) != 0
        && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
      {
        v110 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v110 )
        {
          v111 = *((_QWORD *)&v110->Flink + (((unsigned __int64)(v30 + 16) >> 3) & 0x1FF));
          if ( (v111 & 0x20) != 0 )
          {
            v51 |= 0x20uLL;
          }
          if ( (v111 & 0x42) != 0 )
          {
            v51 |= 0x42uLL;
          }
        }
      }
      v179 = v51;
      if ( (v51 & 0x400) != 0 )
      {
        v47 = 0LL;
      }
      else
      {
        v48 = MiCaptureDirtyBitToPfn(v30);
        v47 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FFLL));
        v181 = v47;
      }
      v36 = v169;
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
          v112 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v112 <= 0xFu && v49 <= 0xFu && v112 >= 2u )
          {
            v113 = KeGetCurrentPrcb();
            v114 = v113->SchedulerAssist;
            v115 = ~(unsigned __int16)(-1LL << (v49 + 1));
            v12 = (v115 & v114[5]) == 0;
            v114[5] &= v115;
            if ( v12 )
            {
              KiRemoveSystemWorkPriorityKick(v113);
            }
          }
        }
        __writecr8(v49);
        v152[0] = 17;
        goto LABEL_107;
      }
      MiPfnReferenceCountIsZero(v30, v33);
    }
    if ( (v9 & 0x10) != 0 )
    {
      v116 = *(_BYTE *)(v30 + 34) & 7;
      if ( v116 >= 2u && v116 <= 3u && !*(_WORD *)(v30 + 32) && *(char *)(v30 + 35) >= 0 )
      {
        v117 = 48 * SlabPage - 0x220000000000LL;
        if ( (unsigned int)MiCheckSlabPfnBitmap(v117, 1LL, 0) )
        {
          v118 = MiCheckSlabPfnBitmap(v30, 1LL, 0);
          MiReplaceTransitionPage(v30, v117, v118 != 0);
          *(_QWORD *)(v30 + 16) = ZeroPte;
          SlabPage = -1LL;
          MiSetOriginalPtePfnFromFreeList((unsigned __int64 *)(v30 + 16));
          MiReturnFreeZeroPage(v30);
        }
        v47 = v181;
      }
    }
LABEL_107:
    if ( v152[0] != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v48 )
    {
      MiReleasePageFileInfo(v47, v48, 1);
    }
    if ( v152[0] != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v119 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v119 <= 0xFu && v152[0] <= 0xFu && v119 >= 2u )
        {
          v120 = KeGetCurrentPrcb();
          v121 = v120->SchedulerAssist;
          v122 = ~(unsigned __int16)(-1LL << (v152[0] + 1));
          v12 = (v122 & v121[5]) == 0;
          v121[5] &= v122;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick(v120);
          }
        }
      }
      __writecr8(v152[0]);
      v152[0] = 17;
    }
    v18 = v153;
    if ( v153 < 0 )
    {
      v17 = SlabPage;
      v58 = (__int64 *)P;
      dword_140C658D0 = (v153 != -1073741670) + 113;
      goto LABEL_153;
    }
    v19 = (unsigned __int64)v172;
    v4 = v163;
LABEL_116:
    LODWORD(v21) = v157;
    goto LABEL_19;
  }
  if ( !(unsigned int)MiPageHasRelocations(*(__int64 **)(v171 + 32), v42, 1) )
  {
    goto LABEL_86;
  }
  v58 = (__int64 *)P;
  v103 = MiSplitDirectMapPage((unsigned __int16 *)v155, (__int64)&v192, v33, (__int64)P);
  if ( v103 != -1 )
  {
    v30 = 48 * v103 - 0x220000000000LL;
    v33 = v103;
    goto LABEL_86;
  }
  dword_140C658D0 = 120;
  v152[0] = MiLockPageInline(v30);
  if ( (unsigned int)MiRemoveLockedPageCharge(v30) )
  {
    MiPfnReferenceCountIsZero(v30, v33);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags && (v143 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v143 <= 0xFu )
  {
    v144 = v152[0];
    if ( v152[0] <= 0xFu && v143 >= 2u )
    {
      v145 = KeGetCurrentPrcb();
      v146 = v145->SchedulerAssist;
      v144 = v152[0];
      v147 = ~(unsigned __int16)(-1LL << (v152[0] + 1));
      v12 = (v147 & v146[5]) == 0;
      v146[5] &= v147;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick(v145);
      }
    }
  }
  else
  {
    v144 = v152[0];
  }
  __writecr8(v144);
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
    v149 = (__int64)v158;
    v12 = v158->SpecialApcDisable++ == -1;
    if ( v12 && *(_QWORD *)(v149 + 152) != v149 + 152 )
    {
      KiCheckForKernelApcDelivery(v149, v148);
    }
    v17 = SlabPage;
  }
  if ( v58 != &v193 )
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
