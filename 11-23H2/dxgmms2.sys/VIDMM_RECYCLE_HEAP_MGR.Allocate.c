/*
 * XREFs of ?Allocate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX22PEAEEE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAX11PEAEE@Z
 *     ?BuildIdleCommittedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleFreeMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleLockedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CombineFreedScanFromRange@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Commit@VIDMM_RECYCLE_RANGE@@QEAAJEPEAE@Z
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 *     ?Decommit@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?GetPreviousRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ProcessDebounceList@VIDMM_RECYCLE_HEAP_MGR@@QEAAX_N0@Z
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?RemoveRangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?ResizeMultirangeToExcludeOverlap@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@0@Z
 *     ?ShrinkOnTailRangeFree@VIDMM_RECYCLE_BLOCK@@QEAA?AW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?SplitAt@VIDMM_RECYCLE_RANGE@@QEAAX_KPEA_N@Z
 *     ?VidMmCompareForInsertAlignedRange@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?VidMmFindAlignedRange@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_HEAP_MGR::Allocate(
        VIDMM_RECYCLE_HEAP_MGR **a1,
        unsigned __int64 a2,
        unsigned int a3,
        int a4,
        void **a5,
        void **a6,
        void **a7,
        unsigned __int8 *a8,
        char a9,
        char a10)
{
  __int64 v10; // r13
  int v11; // r15d
  unsigned __int64 v12; // r12
  VIDMM_RECYCLE_HEAP_MGR **v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r8
  int v21; // r9d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  char v26; // di
  __int64 v27; // rsi
  int v28; // eax
  VIDMM_RECYCLE_HEAP_MGR **v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v35; // r15
  VIDMM_RECYCLE_HEAP_MGR **v36; // r14
  __int64 v37; // rdi
  int AlignedRange; // eax
  struct VIDMM_RECYCLE_MULTIRANGE *BlockAndRange; // rbx
  int v40; // edx
  __int64 v41; // rcx
  struct VIDMM_RECYCLE_RANGE *NextRange; // rdi
  unsigned __int64 i; // r14
  __int64 v44; // rax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r13
  __int64 v52; // r12
  __int64 v53; // r15
  int v54; // eax
  __int64 v55; // rax
  PVOID v56; // rsi
  CCHAR LeastSignificantBit; // al
  __int64 v58; // rax
  __int64 v59; // r15
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rcx
  struct VIDMM_RECYCLE_RANGE *j; // rdi
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  __int64 v68; // r14
  __int64 v69; // r8
  struct _RTL_BALANCED_NODE *v70; // rdi
  __int64 v71; // rax
  struct _RTL_BALANCED_NODE *v72; // rax
  __int64 v73; // r14
  __int64 v74; // r8
  struct _RTL_BALANCED_NODE *v75; // rdi
  __int64 v76; // rax
  struct _RTL_BALANCED_NODE *v77; // rax
  __int64 v78; // r14
  __int64 v79; // r8
  struct _RTL_BALANCED_NODE *v80; // rdi
  __int64 v81; // rax
  struct _RTL_BALANCED_NODE *v82; // rax
  __int64 *k; // rdi
  struct VIDMM_RECYCLE_MULTIRANGE *v84; // rsi
  struct VIDMM_RECYCLE_MULTIRANGE *v85; // rsi
  struct VIDMM_RECYCLE_MULTIRANGE *v86; // rsi
  int v87; // edi
  __int64 v88; // rsi
  int v89; // edi
  __int64 v90; // rdx
  __int64 v91; // rcx
  VIDMM_RECYCLE_RANGE *v92; // rdi
  int v93; // eax
  __int64 v94; // rcx
  __int64 v95; // r8
  struct VIDMM_RECYCLE_RANGE *m; // rax
  struct VIDMM_RECYCLE_RANGE *v97; // r8
  struct VIDMM_RECYCLE_RANGE *v98; // rdi
  struct VIDMM_RECYCLE_RANGE *v99; // r9
  struct VIDMM_RECYCLE_RANGE *v100; // rax
  int v101; // r11d
  int v102; // r10d
  struct VIDMM_RECYCLE_RANGE *v103; // r14
  struct VIDMM_RECYCLE_RANGE *v104; // rdx
  _QWORD *v105; // rdi
  _QWORD *v106; // rcx
  struct VIDMM_RECYCLE_RANGE *v107; // rsi
  __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // r9
  int v112; // edx
  void *v113; // rax
  char v114; // r8
  struct VIDMM_RECYCLE_RANGE *v115; // rax
  struct VIDMM_RECYCLE_RANGE *v116; // r9
  __int64 v117; // rcx
  __int64 v118; // r8
  bool v119; // [rsp+50h] [rbp-91h] BYREF
  char v120; // [rsp+51h] [rbp-90h]
  VIDMM_RECYCLE_HEAP_MGR **v121; // [rsp+58h] [rbp-89h]
  __int64 v122; // [rsp+60h] [rbp-81h]
  __int64 v123; // [rsp+68h] [rbp-79h]
  VIDMM_RECYCLE_HEAP_MGR **v124; // [rsp+70h] [rbp-71h]
  char v125; // [rsp+78h] [rbp-69h]
  int v126; // [rsp+80h] [rbp-61h] BYREF
  __int64 v127; // [rsp+88h] [rbp-59h]
  char v128; // [rsp+90h] [rbp-51h]
  int v129; // [rsp+98h] [rbp-49h]
  ULONG_PTR v130; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v131; // [rsp+A8h] [rbp-39h]
  char v132; // [rsp+B0h] [rbp-31h]
  struct VIDMM_RECYCLE_RANGE *PreviousRange; // [rsp+B8h] [rbp-29h]
  _QWORD v134[2]; // [rsp+C0h] [rbp-21h] BYREF
  char v135; // [rsp+D0h] [rbp-11h]

  v10 = a3;
  v124 = a1 + 166;
  v125 = 0;
  v11 = a4;
  v12 = a2;
  v13 = a1;
  if ( a1 == (VIDMM_RECYCLE_HEAP_MGR **)-1328LL )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(v14, 262146LL, v15, (__int64)L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL);
  }
  v16 = (__int64)v124;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v16 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v16 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(v18, 262146LL, v19, (__int64)L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v16 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v16 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v21 = *(_DWORD *)(v16 + 36);
        if ( v21 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v17, (const EVENT_DESCRIPTOR *)"g", v20, v21);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v16 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v16 + 8), 0);
    }
    if ( *(_QWORD *)(v16 + 24) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(v22, 262146LL, v23, (__int64)L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v16 + 32) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(v24, 262146LL, v25, (__int64)L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v16 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v16 + 32) = 1;
  }
  v26 = a9;
  LODWORD(v27) = -1073741823;
  v125 = 1;
  v120 = 0;
  while ( 2 )
  {
    if ( a10 )
    {
      switch ( v11 )
      {
        case 1:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 92,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 2:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 101,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 3:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 110,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 4:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 119,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 5:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 128,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 6:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 137,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 7:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 146,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 8:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 155,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        default:
          goto LABEL_42;
      }
      goto LABEL_42;
    }
    if ( v11 != 2 )
    {
      switch ( v11 )
      {
        case 1:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 2,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 3:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 20,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 4:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 29,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 5:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 38,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 6:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 47,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 7:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 56,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 8:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v13 + 65,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  0LL,
                  a8,
                  v26);
          goto LABEL_41;
        case 9:
          v29 = v13 + 74;
          goto LABEL_40;
        case 10:
          v29 = v13 + 83;
LABEL_40:
          v28 = VIDMM_RECYCLE_HEAP::Allocate(
                  v29,
                  v12,
                  (unsigned int)v10,
                  (struct VIDMM_RECYCLE_MULTIRANGE **)a5,
                  a6,
                  a7,
                  a8,
                  v26);
LABEL_41:
          LODWORD(v27) = v28;
          break;
        default:
          break;
      }
LABEL_42:
      if ( (int)v27 < 0 )
      {
        goto LABEL_187;
      }
      break;
    }
    v35 = (__int64)(v13 + 11);
    v121 = v13 + 11;
    v126 = -1;
    v127 = 0LL;
    if ( (qword_1C0076010 & 2) != 0 )
    {
      v128 = 1;
      v126 = 8004;
      if ( byte_1C0076A41 < 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerEnter, (__int64)a5, 8004);
      }
    }
    else
    {
      v128 = 0;
    }
    DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v126, 8004LL);
    v123 = v10;
    WdLogSingleEntry3(4LL, (__int64)(v13 + 11), v12, v10);
    v36 = v13 + 17;
    v135 = v26;
    v37 = *(_QWORD *)(v35 + 48);
    v134[0] = v12;
    v134[1] = v10;
    v122 = v35 + 48;
    if ( v37 )
    {
      do
      {
        AlignedRange = VidMmFindAlignedRange(v134, (struct _RTL_BALANCED_NODE *)v37);
        if ( AlignedRange >= 0 )
        {
          if ( AlignedRange <= 0 )
          {
            break;
          }
          v37 = *(_QWORD *)(v37 + 8);
        }
        else
        {
          v37 = *(_QWORD *)v37;
        }
      }
      while ( v37 );
      if ( v37 )
      {
        if ( !*(_DWORD *)(v37 + 24) )
        {
          VIDMM_RECYCLE_HEAP::RemoveRangeFromTree(v35, *(_DWORD *)(v37 + 88), v37);
          BlockAndRange = VIDMM_RECYCLE_HEAP::BuildIdleLockedMultirangeForRange(
                            (VIDMM_RECYCLE_HEAP *)v35,
                            (struct VIDMM_RECYCLE_RANGE *)v37);
          if ( !BlockAndRange )
          {
            v40 = 0;
LABEL_95:
            VIDMM_RECYCLE_HEAP::AddRangeToTree((_QWORD *)v35, v40, v37);
LABEL_96:
            WdLogSingleEntry3(4LL, v35, v12, v10);
            v26 = a9;
            BlockAndRange = VIDMM_RECYCLE_HEAP::CreateBlockAndRange((VIDMM_RECYCLE_HEAP_MGR **)v35);
            if ( !BlockAndRange )
            {
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v126);
              if ( v128 && byte_1C0076A41 < 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v126);
              }
              LODWORD(v27) = -1073741801;
              goto LABEL_186;
            }
            goto LABEL_67;
          }
          goto LABEL_67;
        }
LABEL_66:
        BlockAndRange = (struct VIDMM_RECYCLE_MULTIRANGE *)v37;
        goto LABEL_67;
      }
    }
    v37 = *(_QWORD *)(v35 + 56);
    if ( !v37 )
    {
      goto LABEL_85;
    }
    do
    {
      v45 = VidMmFindAlignedRange(v134, (struct _RTL_BALANCED_NODE *)v37);
      if ( v45 >= 0 )
      {
        if ( v45 <= 0 )
        {
          break;
        }
        v37 = *(_QWORD *)(v37 + 8);
      }
      else
      {
        v37 = *(_QWORD *)v37;
      }
    }
    while ( v37 );
    if ( !v37 )
    {
LABEL_85:
      v37 = *(_QWORD *)(v35 + 64);
      if ( !v37 )
      {
        goto LABEL_96;
      }
      do
      {
        v46 = VidMmFindAlignedRange(v134, (struct _RTL_BALANCED_NODE *)v37);
        if ( v46 >= 0 )
        {
          if ( v46 <= 0 )
          {
            break;
          }
          v37 = *(_QWORD *)(v37 + 8);
        }
        else
        {
          v37 = *(_QWORD *)v37;
        }
      }
      while ( v37 );
      if ( !v37 )
      {
        goto LABEL_96;
      }
      if ( !*(_DWORD *)(v37 + 24) )
      {
        VIDMM_RECYCLE_HEAP::RemoveRangeFromTree(v35, *(_DWORD *)(v37 + 88), v37);
        BlockAndRange = VIDMM_RECYCLE_HEAP::BuildIdleFreeMultirangeForRange(
                          (VIDMM_RECYCLE_HEAP *)v35,
                          (struct VIDMM_RECYCLE_RANGE *)v37);
        if ( !BlockAndRange )
        {
          v40 = 2;
          goto LABEL_95;
        }
        goto LABEL_67;
      }
      goto LABEL_66;
    }
    if ( *(_DWORD *)(v37 + 24) )
    {
      goto LABEL_66;
    }
    VIDMM_RECYCLE_HEAP::RemoveRangeFromTree(v35, *(_DWORD *)(v37 + 88), v37);
    BlockAndRange = VIDMM_RECYCLE_HEAP::BuildIdleCommittedMultirangeForRange(
                      (VIDMM_RECYCLE_HEAP *)v35,
                      (struct VIDMM_RECYCLE_RANGE *)v37);
    if ( !BlockAndRange )
    {
      v40 = 1;
      goto LABEL_95;
    }
LABEL_67:
    v41 = *((_QWORD *)BlockAndRange + 6);
    if ( *((_QWORD *)BlockAndRange + 5) - v41 <= v12 )
    {
      goto LABEL_156;
    }
    NextRange = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 8);
    for ( i = v41 + v12; NextRange; NextRange = VIDMM_RECYCLE_RANGE::GetNextRange(NextRange) )
    {
      if ( *((_QWORD *)NextRange + 4) <= i && *((_QWORD *)NextRange + 5) > i )
      {
        break;
      }
    }
    v44 = *((_QWORD *)NextRange + 4);
    if ( v44 == i )
    {
      PreviousRange = VIDMM_RECYCLE_RANGE::GetPreviousRange(NextRange);
    }
    else
    {
      v119 = 1;
      VIDMM_RECYCLE_RANGE::SplitAt(NextRange, i - v44, &v119);
      if ( !v119 )
      {
        WdLogSingleEntry2(
          3LL,
          (__int64)BlockAndRange,
          **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)BlockAndRange + 10) + 32LL) + 8LL) + 8LL));
        v36 = (VIDMM_RECYCLE_HEAP_MGR **)(v35 + 48);
        goto LABEL_156;
      }
      if ( NextRange == *((struct VIDMM_RECYCLE_RANGE **)BlockAndRange + 9)
        && *((_QWORD *)NextRange + 5) != *((_QWORD *)BlockAndRange + 5) )
      {
        *((_QWORD *)BlockAndRange + 9) = VIDMM_RECYCLE_RANGE::GetNextRange(NextRange);
      }
      v49 = *((_QWORD *)NextRange + 15);
      v50 = *((_QWORD *)NextRange + 9);
      PreviousRange = NextRange;
      NextRange = 0LL;
      if ( v49 != v50 + 72 )
      {
        NextRange = (struct VIDMM_RECYCLE_RANGE *)(v49 - 120);
      }
    }
    v51 = *((_QWORD *)BlockAndRange + 10);
    v52 = *((_QWORD *)BlockAndRange + 5);
    v129 = *((_DWORD *)BlockAndRange + 54);
    v53 = *(_QWORD *)(*(_QWORD *)(v51 + 32) + 8LL);
    v54 = *(_DWORD *)(v53 + 1620);
    if ( v54 )
    {
      v55 = (unsigned int)(v54 - 1);
      v56 = *(PVOID *)(v53 + 8 * v55 + 1656);
      *(_QWORD *)(v53 + 8 * v55 + 1656) = 0LL;
      --*(_DWORD *)(v53 + 1620);
    }
    else
    {
      v56 = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v53 + 1320));
    }
    if ( !v56 )
    {
      goto LABEL_155;
    }
    ++*(_DWORD *)(v53 + 1688);
    WdLogSingleEntry1(4LL, (__int64)v56);
    *((_QWORD *)v56 + 4) = i;
    *((_QWORD *)v56 + 8) = 0LL;
    *((_QWORD *)v56 + 9) = 0LL;
    *((_DWORD *)v56 + 54) = v129;
    *((_DWORD *)v56 + 6) = 1;
    *((_QWORD *)v56 + 10) = v51;
    *((_QWORD *)v56 + 5) = v52;
    *((_QWORD *)v56 + 6) = i;
    *((_WORD *)v56 + 64) = 0;
    ++*(_QWORD *)(v51 + 8);
    LeastSignificantBit = RtlFindLeastSignificantBit(*((_QWORD *)v56 + 4));
    if ( LeastSignificantBit < 0 )
    {
      v58 = 0LL;
    }
    else
    {
      v58 = 1LL << LeastSignificantBit;
    }
    *((_QWORD *)v56 + 7) = v58;
    v59 = *((_QWORD *)v56 + 10);
    *((_QWORD *)v56 + 11) = 3LL;
    *((_QWORD *)v56 + 12) = 0LL;
    *((_QWORD *)v56 + 13) = 0LL;
    *((_QWORD *)v56 + 14) = 0LL;
    *((_QWORD *)v56 + 15) = 0LL;
    *((_BYTE *)v56 + 130) = 0;
    *((_QWORD *)v56 + 17) = 0LL;
    *((_QWORD *)v56 + 18) = 0LL;
    *((_QWORD *)v56 + 24) = 0LL;
    *((_WORD *)v56 + 76) = 0;
    *((_QWORD *)v56 + 20) = 0LL;
    *((_QWORD *)v56 + 21) = 0LL;
    *((_QWORD *)v56 + 23) = 0LL;
    *((_QWORD *)v56 + 22) = 0LL;
    *((_QWORD *)v56 + 25) = 0LL;
    *((_QWORD *)v56 + 26) = 0LL;
    *((_BYTE *)v56 + 232) = 0;
    *((_QWORD *)v56 + 28) = 0LL;
    v60 = *(_QWORD *)(v59 + 136);
    if ( v60 )
    {
      v61 = *(_QWORD *)(v60 + 24) + 144LL * *(_QWORD *)(v60 + 32);
      *(_DWORD *)v61 = 0;
      *(_QWORD *)(v61 + 8) = v56;
      RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v61 + 16), 0LL);
      ++*(_QWORD *)(*(_QWORD *)(v59 + 136) + 32LL);
      v62 = *(_QWORD *)(v59 + 136);
      if ( *(_QWORD *)(v62 + 32) == *(_QWORD *)(v62 + 48) )
      {
        *(_QWORD *)(v62 + 32) = 0LL;
        *(_BYTE *)(*(_QWORD *)(v59 + 136) + 40LL) = 1;
      }
    }
    *((_QWORD *)v56 + 8) = NextRange;
    *((_QWORD *)v56 + 9) = *((_QWORD *)BlockAndRange + 9);
    *((_QWORD *)BlockAndRange + 9) = PreviousRange;
    *((_QWORD *)BlockAndRange + 5) = i;
    for ( j = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)v56 + 8); ; j = VIDMM_RECYCLE_RANGE::GetNextRange(j) )
    {
      v64 = *((_DWORD *)v56 + 54);
      if ( v64 )
      {
        v65 = v64 - 1;
        if ( v65 )
        {
          if ( v65 == 1 )
          {
            *((_QWORD *)j + 19) = v56;
          }
          else
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 52LL, 10LL, 0LL, 0LL);
          }
        }
        else
        {
          *((_QWORD *)j + 18) = v56;
        }
      }
      else
      {
        *((_QWORD *)j + 17) = v56;
      }
      if ( j == *((struct VIDMM_RECYCLE_RANGE **)v56 + 9) )
      {
        break;
      }
    }
    v66 = *((_DWORD *)BlockAndRange + 54);
    if ( !v66 )
    {
      v78 = *(_QWORD *)(*((_QWORD *)BlockAndRange + 10) + 32LL);
      WdLogSingleEntry2(4LL, (__int64)v56, 2LL);
      LOBYTE(v79) = 0;
      v80 = *(struct _RTL_BALANCED_NODE **)(v78 + 64);
      v81 = *((_QWORD *)v56 + 7);
      v130 = *((_QWORD *)v56 + 5) - *((_QWORD *)v56 + 4);
      v131 = v81;
      v132 = 0;
      if ( v80 )
      {
        while ( 1 )
        {
          if ( (int)VidMmCompareForInsertAlignedRange(&v130, v80) < 0 )
          {
            v82 = v80->Children[0];
            if ( !v80->Children[0] )
            {
              LOBYTE(v79) = 0;
              break;
            }
          }
          else
          {
            v82 = v80->Children[1];
            if ( !v82 )
            {
              LOBYTE(v79) = 1;
              break;
            }
          }
          v80 = v82;
        }
      }
      RtlAvlInsertNodeEx(v78 + 64, (__int64)v80, v79, (__int64)v56);
      *((_DWORD *)v56 + 22) = 2;
      goto LABEL_155;
    }
    v67 = v66 - 1;
    if ( !v67 )
    {
      v73 = *(_QWORD *)(*((_QWORD *)BlockAndRange + 10) + 32LL);
      WdLogSingleEntry2(4LL, (__int64)v56, 1LL);
      LOBYTE(v74) = 0;
      v75 = *(struct _RTL_BALANCED_NODE **)(v73 + 56);
      v76 = *((_QWORD *)v56 + 7);
      v130 = *((_QWORD *)v56 + 5) - *((_QWORD *)v56 + 4);
      v131 = v76;
      v132 = 0;
      if ( v75 )
      {
        while ( 1 )
        {
          if ( (int)VidMmCompareForInsertAlignedRange(&v130, v75) < 0 )
          {
            v77 = v75->Children[0];
            if ( !v75->Children[0] )
            {
              LOBYTE(v74) = 0;
              break;
            }
          }
          else
          {
            v77 = v75->Children[1];
            if ( !v77 )
            {
              LOBYTE(v74) = 1;
              break;
            }
          }
          v75 = v77;
        }
      }
      RtlAvlInsertNodeEx(v73 + 56, (__int64)v75, v74, (__int64)v56);
      *((_DWORD *)v56 + 22) = 1;
      goto LABEL_155;
    }
    if ( v67 != 1 )
    {
      goto LABEL_155;
    }
    v68 = *(_QWORD *)(*((_QWORD *)BlockAndRange + 10) + 32LL);
    WdLogSingleEntry2(4LL, (__int64)v56, 0LL);
    LOBYTE(v69) = 0;
    v70 = *(struct _RTL_BALANCED_NODE **)(v68 + 48);
    v71 = *((_QWORD *)v56 + 7);
    v130 = *((_QWORD *)v56 + 5) - *((_QWORD *)v56 + 4);
    v131 = v71;
    v132 = 0;
    if ( !v70 )
    {
      goto LABEL_138;
    }
    while ( (int)VidMmCompareForInsertAlignedRange(&v130, v70) >= 0 )
    {
      v72 = v70->Children[1];
      if ( !v72 )
      {
        LOBYTE(v69) = 1;
        goto LABEL_138;
      }
LABEL_136:
      v70 = v72;
    }
    v72 = v70->Children[0];
    if ( v70->Children[0] )
    {
      goto LABEL_136;
    }
    LOBYTE(v69) = 0;
LABEL_138:
    RtlAvlInsertNodeEx(v68 + 48, (__int64)v70, v69, (__int64)v56);
    *((_DWORD *)v56 + 22) = 0;
LABEL_155:
    v35 = (__int64)v121;
    v36 = (VIDMM_RECYCLE_HEAP_MGR **)v122;
    v12 = a2;
    v10 = v123;
LABEL_156:
    for ( k = (__int64 *)*((_QWORD *)BlockAndRange + 8);
          ;
          k = (__int64 *)VIDMM_RECYCLE_RANGE::GetNextRange((VIDMM_RECYCLE_RANGE *)k) )
    {
      WdLogSingleEntry1(4LL, (__int64)k);
      if ( *((_DWORD *)BlockAndRange + 54) )
      {
        v84 = (struct VIDMM_RECYCLE_MULTIRANGE *)k[17];
        if ( v84 )
        {
          WdLogSingleEntry1(4LL, k[17]);
          VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap((VIDMM_RECYCLE_HEAP *)v35, v84, BlockAndRange);
          k[17] = 0LL;
        }
      }
      if ( *((_DWORD *)BlockAndRange + 54) != 1 )
      {
        v85 = (struct VIDMM_RECYCLE_MULTIRANGE *)k[18];
        if ( v85 )
        {
          WdLogSingleEntry1(4LL, k[18]);
          VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap((VIDMM_RECYCLE_HEAP *)v35, v85, BlockAndRange);
          k[18] = 0LL;
        }
      }
      if ( *((_DWORD *)BlockAndRange + 54) != 2 )
      {
        v86 = (struct VIDMM_RECYCLE_MULTIRANGE *)k[19];
        if ( v86 )
        {
          WdLogSingleEntry1(4LL, k[19]);
          VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap((VIDMM_RECYCLE_HEAP *)v35, v86, BlockAndRange);
          k[19] = 0LL;
        }
      }
      if ( k == *((__int64 **)BlockAndRange + 9) )
      {
        break;
      }
    }
    v87 = *((_DWORD *)BlockAndRange + 22);
    v88 = v87;
    WdLogSingleEntry2(4LL, (__int64)BlockAndRange, v87);
    if ( !v87 )
    {
      v91 = (__int64)v36;
      goto LABEL_175;
    }
    v89 = v87 - 1;
    if ( !v89 )
    {
      v91 = v35 + 56;
      goto LABEL_175;
    }
    if ( v89 == 1 )
    {
      v91 = v35 + 64;
LABEL_175:
      RtlAvlRemoveNode(v91, (__int64)BlockAndRange);
      goto LABEL_176;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v88, 0LL);
LABEL_176:
    v92 = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 8);
    *((_DWORD *)BlockAndRange + 22) = 3;
    while ( 1 )
    {
      v93 = VIDMM_RECYCLE_RANGE::Commit(v92, v90, a8);
      v27 = v93;
      if ( v93 < 0 )
      {
        break;
      }
      if ( v92 == *((VIDMM_RECYCLE_RANGE **)BlockAndRange + 9) )
      {
        for ( m = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 8); ; m = VIDMM_RECYCLE_RANGE::GetNextRange(m) )
        {
          *((_QWORD *)m + 17) = 0LL;
          *((_QWORD *)m + 18) = 0LL;
          *((_QWORD *)m + 19) = 0LL;
          *((_QWORD *)m + 20) = BlockAndRange;
          v97 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 9);
          if ( m == v97 )
          {
            break;
          }
        }
        v98 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 8);
        *((_DWORD *)BlockAndRange + 54) = 3;
        v99 = v98;
        v100 = v98;
        v101 = *((_DWORD *)v98 + 16);
        v102 = *((_DWORD *)v98 + 23);
        while ( 1 )
        {
          v103 = v98;
          if ( *((_DWORD *)v98 + 16) != v101 || *((_DWORD *)v98 + 23) != v102 )
          {
            if ( v99 != v100 )
            {
              VIDMM_RECYCLE_MULTIRANGE::MergeRanges(BlockAndRange, v99, v100);
              v97 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 9);
            }
            v99 = v98;
          }
          if ( v98 == v97 )
          {
            break;
          }
          v98 = VIDMM_RECYCLE_RANGE::GetNextRange(v98);
          v100 = v103;
        }
        if ( v99 != v98 )
        {
          VIDMM_RECYCLE_MULTIRANGE::MergeRanges(BlockAndRange, v99, v98);
        }
        if ( !*((_DWORD *)BlockAndRange + 54) )
        {
          v104 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 8);
          if ( v104 == *((struct VIDMM_RECYCLE_RANGE **)BlockAndRange + 9) && !*((_DWORD *)v104 + 16) )
          {
            VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(*((VIDMM_RECYCLE_BLOCK **)BlockAndRange + 10), v104);
          }
        }
        v105 = (_QWORD *)*((_QWORD *)BlockAndRange + 10);
        v106 = v105;
        if ( *v105 == 1LL && !*((_DWORD *)BlockAndRange + 54) )
        {
          v107 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 8);
          if ( !*((_DWORD *)v107 + 16) )
          {
            VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(v105[4], 2, (__int64)BlockAndRange);
            VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*(VIDMM_RECYCLE_HEAP_MGR **)(v105[4] + 8LL), BlockAndRange);
            VIDMM_RECYCLE_HEAP_MGR::DestroyRange(*(VIDMM_RECYCLE_HEAP_MGR **)(v105[4] + 8LL), v107, v108);
            v106 = (_QWORD *)*((_QWORD *)BlockAndRange + 10);
          }
        }
        v109 = *((_QWORD *)BlockAndRange + 9);
        v110 = 0LL;
        v111 = *(_QWORD *)(v109 + 120);
        if ( v111 != *(_QWORD *)(v109 + 72) + 72LL )
        {
          v110 = v111 - 120;
        }
        if ( v110 && !*(_DWORD *)(v110 + 64) )
        {
          VIDMM_RECYCLE_BLOCK::ShrinkOnTailRangeFree(v106, v110);
        }
        *a5 = BlockAndRange;
        v112 = **(_DWORD **)(*((_QWORD *)BlockAndRange + 10) + 32LL);
        if ( (unsigned int)(v112 - 3) > 3 || (unsigned int)(v112 - 5) <= 1 )
        {
          v113 = (void *)*((_QWORD *)BlockAndRange + 6);
        }
        else
        {
          v113 = (void *)(*((_QWORD *)BlockAndRange + 20) + *((_QWORD *)BlockAndRange + 21));
        }
        v114 = 1;
        *a6 = v113;
        v115 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 8);
        v116 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)BlockAndRange + 9);
        while ( 1 )
        {
          if ( *((_DWORD *)v115 + 20) > 1u )
          {
            v114 = 0;
          }
          if ( v115 == v116 )
          {
            break;
          }
          v115 = VIDMM_RECYCLE_RANGE::GetNextRange(v115);
        }
        *a8 = v114;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL) + 136LL) += *((_QWORD *)BlockAndRange + 5)
                                                                      - *((_QWORD *)BlockAndRange + 4);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v126);
        if ( v128 && byte_1C0076A41 < 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v117, &EventProfilerExit, v118, v126);
        }
        LODWORD(v27) = 0;
        goto LABEL_43;
      }
      v92 = VIDMM_RECYCLE_RANGE::GetNextRange(v92);
    }
    while ( v92 != *((VIDMM_RECYCLE_RANGE **)BlockAndRange + 8) )
    {
      v92 = VIDMM_RECYCLE_RANGE::GetPreviousRange(v92);
      VIDMM_RECYCLE_RANGE::Decommit(v92);
    }
    WdLogSingleEntry5(3LL, (__int64)BlockAndRange, v12, v10, v27, **(_QWORD **)(*(_QWORD *)(v35 + 8) + 8LL));
    VIDMM_RECYCLE_HEAP::IntegrateMultirangeIntoTrees((VIDMM_RECYCLE_HEAP *)v35, BlockAndRange);
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*(VIDMM_RECYCLE_HEAP_MGR **)(v35 + 8), BlockAndRange);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v126);
    if ( v128 && byte_1C0076A41 < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v94, &EventProfilerExit, v95, v126);
    }
    v26 = a9;
LABEL_186:
    v11 = a4;
    v10 = a3;
    v13 = a1;
LABEL_187:
    if ( !v120 )
    {
      VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceList((VIDMM_RECYCLE_HEAP_MGR *)v13, 0, 0);
      v120 = 1;
      continue;
    }
    break;
  }
LABEL_43:
  if ( v125 )
  {
    v30 = (__int64)v124;
    v125 = 0;
    if ( v124[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v124, 0LL, 0LL);
    }
    if ( *(int *)(v30 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(v31, 262146LL, v32, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v30 + 32))-- == 1 )
    {
      *(_QWORD *)(v30 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v30 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v27;
}
