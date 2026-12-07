/*
 * XREFs of ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 * Callers:
 *     ?InitContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@EPEA_NPEAPEAU2@@Z
 *     ?LockInAperture@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@PEA_NPEAPEAU2@@Z
 *     ?PageInFaultedAllocation@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU2@@Z
 *     ?PageInPageTableOrDirectory@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGE_TABLE_BASE@@PEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU3@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?AddCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?CancelAllReclaimedAllocationsInList@VIDMM_GLOBAL@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?EvictAllAllocationInList@VIDMM_GLOBAL@@IEAAXPEAU_LIST_ENTRY@@PEAIPEA_K@Z
 *     ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?EvictTemporaryAllocation@VIDMM_GLOBAL@@IEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?EvictTemporaryAllocations@VIDMM_GLOBAL@@QEAAXEI@Z
 *     ?FindResourcesForOneAllocation@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NI_K@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?GetAllocationPriorityClassFromPriority@@YA?AW4_VIDMM_ALLOCATION_PRIORITY_CLASS@@K@Z
 *     ?GetBucketIdFromSize@VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_FREE_MEMORY@@CAI_K@Z
 *     ?IsPagingOperationPending@VIDMM_GLOBAL@@QEAAEPEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEA_K1@Z
 *     ?NotifyAllocationReclaimed@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@H@Z
 *     ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ReclaimResource@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?TrimMarkedForEvictionAllocations@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?TrimResidentBytes@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 *     ?VerifyGlobalResidentLimit@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 *     ?VidMmiEnsureVirtualAddressRangeValid@@YAJPEAX_K@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CommitVirtualAddressRangesInList
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     GetBucketIdForAllocationSizePow2
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pqt_EtwWriteTransfer
 *     McTemplateK0pqx_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     MergeAllocationPendingVaRangeList
 */

__int64 __fastcall VIDMM_GLOBAL::PageInOneAllocation(
        __int64 a1,
        __int64 **a2,
        __int64 a3,
        unsigned __int8 a4,
        bool *a5,
        __int64 ***a6,
        unsigned int a7,
        __int64 a8)
{
  unsigned int v8; // r15d
  bool *v9; // rdi
  int v10; // ebx
  __int64 **v11; // r12
  __int64 v12; // rsi
  _QWORD *v13; // rax
  struct _VIDMM_GLOBAL_ALLOC *v14; // r13
  __int64 v15; // rax
  _DWORD *v16; // r14
  int v17; // eax
  unsigned __int64 *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // r14d
  _BOOL8 v22; // rbx
  _QWORD *v23; // rdi
  int v24; // r13d
  struct _VIDMM_GLOBAL_ALLOC *v25; // rbx
  VIDMM_GLOBAL *v26; // rcx
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v29; // r13
  __int64 v30; // rbx
  struct VIDMM_PARTITION_ADAPTER_INFO *v31; // r14
  __int64 v32; // rax
  _QWORD *v33; // r12
  _QWORD *v34; // rbx
  VIDMM_GLOBAL **v35; // r15
  struct VIDMM_PARTITION_ADAPTER_INFO *v36; // rcx
  struct _VIDMM_GLOBAL_ALLOC *v37; // rdi
  VIDMM_GLOBAL *v38; // rcx
  VIDMM_GLOBAL **v39; // rbx
  VIDMM_GLOBAL *v40; // rcx
  __int64 v41; // rax
  unsigned int i; // ebx
  VIDMM_GLOBAL *v43; // rdi
  _QWORD *v44; // r14
  __int64 v45; // rcx
  VIDMM_GLOBAL **v46; // rbx
  __int64 v47; // rcx
  VIDMM_GLOBAL **v48; // rax
  __int64 *v49; // rax
  __int64 v50; // r14
  LARGE_INTEGER PerformanceCounter; // rbx
  VIDMM_GLOBAL *v52; // rcx
  LARGE_INTEGER v53; // rax
  unsigned int BucketIdForAllocationSizePow2; // eax
  unsigned __int64 v55; // r8
  int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  VIDMM_GLOBAL *v60; // rcx
  VIDMM_GLOBAL *v61; // rcx
  __int64 v62; // r8
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rbx
  __int64 v66; // rdi
  unsigned int BucketIdFromSize; // eax
  unsigned int AllocationPriorityClassFromPriority; // eax
  _QWORD *v69; // rax
  __int64 *v70; // rax
  unsigned __int64 v71; // rdi
  __int64 v72; // rcx
  __int64 v73; // r8
  char v74; // al
  int v75; // edx
  VIDMM_SEGMENT *v76; // rcx
  unsigned int v77; // r12d
  __int64 v78; // rax
  __int64 v79; // rbx
  __int64 v80; // rbx
  _QWORD *v81; // rax
  unsigned __int64 LogicalAddress; // rax
  unsigned __int64 v83; // r13
  unsigned __int64 v84; // rdi
  __int64 v85; // r9
  _QWORD *v86; // rdx
  struct _KTHREAD **v87; // rax
  struct _KTHREAD **v88; // rbx
  __int64 v89; // rcx
  __int64 v90; // r8
  int v91; // r9d
  unsigned int v92; // ebx
  PULONG_PTR v93; // rax
  __int64 **v94; // rdx
  int v95; // ecx
  PULONG_PTR v96; // rdi
  __int64 v97; // r9
  unsigned int v98; // r13d
  CVirtualAddressAllocator *v99; // r12
  __int64 v100; // r12
  int IsEnabledDeviceUsage; // eax
  char v102; // r12
  __int64 v103; // rcx
  _DWORD *v104; // rax
  unsigned __int64 v105; // rax
  __int64 **v106; // rbx
  unsigned __int64 *v107; // rsi
  __int64 *v108; // rdi
  __int64 v109; // rbx
  DXGPROCESS **v110; // r15
  unsigned int *v111; // rsi
  __int64 v112; // rax
  _QWORD *v113; // rcx
  __int64 v114; // rdx
  __int64 *v115; // r8
  __int64 v116; // rcx
  __int64 v117; // r8
  __int64 v118; // r8
  struct _VIDMM_GLOBAL_ALLOC *v119; // rbx
  void *v121; // [rsp+20h] [rbp-E0h]
  void *v122; // [rsp+20h] [rbp-E0h]
  struct _VIDMM_GLOBAL_ALLOC *v123; // [rsp+28h] [rbp-D8h]
  char v125; // [rsp+50h] [rbp-B0h]
  char v126; // [rsp+51h] [rbp-AFh]
  char v127; // [rsp+52h] [rbp-AEh]
  unsigned int v128; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int64 v129; // [rsp+58h] [rbp-A8h]
  __int64 **v130; // [rsp+60h] [rbp-A0h]
  struct _VIDMM_GLOBAL_ALLOC *v131; // [rsp+68h] [rbp-98h]
  CVirtualAddressAllocator *v132; // [rsp+70h] [rbp-90h]
  _DWORD *v133; // [rsp+78h] [rbp-88h]
  bool *v134; // [rsp+80h] [rbp-80h]
  PULONG_PTR PushLock; // [rsp+88h] [rbp-78h]
  unsigned __int64 v136; // [rsp+90h] [rbp-70h] BYREF
  __int64 ***v137; // [rsp+98h] [rbp-68h]
  __int128 v138; // [rsp+A0h] [rbp-60h] BYREF
  __int64 **v139[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v140; // [rsp+C8h] [rbp-38h]
  int v141; // [rsp+CCh] [rbp-34h]
  __int128 v142; // [rsp+D0h] [rbp-30h]
  __int64 **v143; // [rsp+E0h] [rbp-20h]
  _BOOL8 v144; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v145; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v146; // [rsp+F8h] [rbp-8h]
  _KAPC_STATE ApcState; // [rsp+100h] [rbp+0h] BYREF

  v8 = 0;
  v9 = a5;
  v10 = a3;
  v137 = a6;
  v11 = a2;
  v12 = a1;
  *a6 = 0LL;
  LODWORD(v129) = a3;
  v130 = a2;
  v134 = a5;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a2;
  }
  if ( (*((_DWORD *)v11 + 7) & 3) == 1 )
  {
    a2 = (__int64 **)v11[7];
    v13 = v11 + 7;
    if ( a2[1] != (__int64 *)(v11 + 7) )
    {
      goto LABEL_205;
    }
    a1 = (__int64)v11[8];
    if ( *(_QWORD **)a1 != v13 )
    {
      goto LABEL_205;
    }
    *(_QWORD *)a1 = a2;
    a2[1] = (__int64 *)a1;
    *((_DWORD *)v11 + 7) &= 0xFFFFFFFC;
    v11[8] = 0LL;
    *v13 = 0LL;
  }
  v126 = 0;
  v14 = (struct _VIDMM_GLOBAL_ALLOC *)**v11;
  v131 = v14;
  v15 = *((_QWORD *)v14 + 69);
  v16 = (_DWORD *)((char *)v14 + 68);
  v133 = (_DWORD *)((char *)v14 + 68);
  if ( *(_WORD *)(v15 + 4) )
  {
    *v16 &= ~0x2000000u;
  }
  else
  {
    v133 = (_DWORD *)((char *)v14 + 68);
  }
  v17 = *((_DWORD *)v14 + 28);
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      if ( (*v16 & 0x2000000) != 0 )
      {
LABEL_27:
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = v11;
        }
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          LODWORD(v123) = 1;
          LODWORD(v121) = 4;
          McTemplateK0pqt_EtwWriteTransfer(a1, (__int64)a2, a3, v11, v121, v123);
        }
        *(_QWORD *)(v12 + 7336) += *((_QWORD *)v14 + 2);
        ++*(_DWORD *)(v12 + 7328);
        *v16 |= 0x4000000u;
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0p_EtwWriteTransfer(a1, &EventMigrateAllocation, a3, v14);
        }
        VIDMM_GLOBAL::EvictAllocation((VIDMM_GLOBAL *)v12, v11);
        goto LABEL_36;
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = v11;
      }
      if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0pqt_EtwWriteTransfer(a1, (__int64)a2, a3, v11, 1, 1);
      }
      *(_QWORD *)(v12 + 7320) += *((_QWORD *)v14 + 2);
      ++*(_DWORD *)(v12 + 7312);
      VIDMM_SEGMENT::ReclaimResource(*((VIDMM_LINEAR_POOL ***)v14 + 15), v14);
      v126 = 1;
    }
    if ( (*v16 & 0x2000000) == 0 )
    {
      LODWORD(v27) = 0;
      goto LABEL_110;
    }
    goto LABEL_27;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = v11;
  }
  if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
  {
    McTemplateK0pqt_EtwWriteTransfer(a1, (__int64)a2, a3, v11, 0, 1);
  }
  *(_QWORD *)(v12 + 7384) += *((_QWORD *)v14 + 2);
  ++*(_DWORD *)(v12 + 7376);
  if ( (*v16 & 0x2000000) != 0 )
  {
    *v16 |= 0x4000000u;
  }
LABEL_36:
  v18 = (unsigned __int64 *)((char *)v14 + 520);
  PushLock = (PULONG_PTR)((char *)v14 + 520);
  while ( 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v18, 0);
    if ( !*((_QWORD *)v14 + 25) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v19);
      }
      v21 = *v16 & 0x3F;
      if ( g_IsInternalReleaseOrDbg )
      {
        v22 = (_DWORD)v129 != 0;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v19) + 24) = v22;
        v10 = v129;
      }
      if ( v10 )
      {
        VIDMM_GLOBAL::FlushPagingBufferInternal((VIDMM_GLOBAL *)v12, v21, 0, 0LL, 0LL, 0, 0);
      }
      v23 = *(_QWORD **)(v12 + 3784);
      if ( v23 != (_QWORD *)(v12 + 3784) )
      {
        v24 = v129;
        do
        {
          v25 = (struct _VIDMM_GLOBAL_ALLOC *)(v23 - 26);
          v23 = (_QWORD *)*v23;
          if ( (*((_DWORD *)v25 + 17) & 0x3F) == v21 )
          {
            if ( VIDMM_GLOBAL::IsPagingOperationPending((VIDMM_GLOBAL *)v12, v25, 0) )
            {
              if ( !v24 )
              {
                break;
              }
              VIDMM_GLOBAL::WaitForAllPagingEngines((VIDMM_GLOBAL *)v12, v25);
            }
            if ( g_IsInternalReleaseOrDbg )
            {
              *(_QWORD *)(WdLogNewEntry5_WdTrace(v26) + 24) = v25;
            }
            VIDMM_GLOBAL::EvictTemporaryAllocation(v26, v25);
          }
        }
        while ( v23 != (_QWORD *)(v12 + 3784) );
        v14 = v131;
        v10 = v129;
      }
      *(_QWORD *)(v12 + 7104) = *(_QWORD *)(v12 + 4632);
      if ( *v137 )
      {
        VIDMM_GLOBAL::EvictTemporaryAllocations((VIDMM_GLOBAL **)v12, v10 != 0, *(_DWORD *)(***v137 + 68) & 0x3F);
      }
      v11 = v130;
      LODWORD(v27) = VIDMM_GLOBAL::FindResourcesForOneAllocation(v12, (__int64)v130, v10, a4, a7, a8);
      if ( (int)v27 < 0 )
      {
        v28 = *(_QWORD *)&g_IsInternalReleaseOrDbg;
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
        }
        goto LABEL_94;
      }
    }
    v29 = **v11;
    v30 = *(_QWORD *)(v29 + 200);
    v31 = *(struct VIDMM_PARTITION_ADAPTER_INFO **)(v29 + 528);
    v132 = (CVirtualAddressAllocator *)v30;
    if ( (*(_DWORD *)(v30 + 80) & 0x1001) != 0 && *(_QWORD *)(*(_QWORD *)v31 + 64LL) > *((_QWORD *)v31 + 2) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v32 = WdLogNewEntry5_WdTrace(*(_QWORD *)v31);
        *(_QWORD *)(v32 + 24) = *((_QWORD *)v31 + 2);
        *(_QWORD *)(v32 + 32) = *(_QWORD *)(*(_QWORD *)v31 + 64LL);
      }
      v33 = (_QWORD *)(v30 + 176);
      v34 = *(_QWORD **)(v30 + 176);
      if ( v34 != v33 )
      {
        v35 = (VIDMM_GLOBAL **)v132;
        do
        {
          v36 = (struct VIDMM_PARTITION_ADAPTER_INFO *)v34[13];
          v37 = (struct _VIDMM_GLOBAL_ALLOC *)(v34 - 53);
          v34 = (_QWORD *)*v34;
          if ( v36 == v31 )
          {
            (*((void (__fastcall **)(VIDMM_GLOBAL **, struct _VIDMM_GLOBAL_ALLOC *, _QWORD, _QWORD, _QWORD))*v35 + 3))(
              v35,
              v37,
              *((_QWORD *)v37 + 17),
              *((_QWORD *)v37 + 2),
              *(_QWORD *)v36);
            VIDMM_GLOBAL::NotifyAllocationReclaimed(v35[1], v37, 0);
            if ( VIDMM_GLOBAL::VerifyGlobalResidentLimit(v38, v31) )
            {
              break;
            }
          }
        }
        while ( v34 != v33 );
        v8 = 0;
      }
    }
    v39 = *(VIDMM_GLOBAL ***)(v29 + 528);
    v40 = *v39;
    if ( *((_QWORD *)*v39 + 8) > (unsigned __int64)v39[2] )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v41 = WdLogNewEntry5_WdTrace(v40);
        *(_QWORD *)(v41 + 24) = v39[2];
        v40 = *v39;
        *(_QWORD *)(v41 + 32) = *((_QWORD *)*v39 + 8);
      }
      for ( i = 0; i < *(_DWORD *)(v12 + 3704); ++i )
      {
        VIDMM_SEGMENT::TrimResidentBytes(
          *(VIDMM_SEGMENT **)(*(_QWORD *)(v12 + 3712) + 8LL * i),
          *(struct VIDMM_PARTITION_ADAPTER_INFO **)(v29 + 528));
      }
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v40);
    }
    v43 = *(VIDMM_GLOBAL **)(v12 + 3736);
    if ( v43 != (VIDMM_GLOBAL *)(v12 + 3736) )
    {
      while ( 1 )
      {
        v44 = (_QWORD *)((char *)v43 - 344);
        v45 = *((_QWORD *)v43 - 28);
        v46 = (VIDMM_GLOBAL **)v43;
        v43 = *(VIDMM_GLOBAL **)v43;
        LOBYTE(v20) = 1;
        LOBYTE(v121) = 0;
        (*(void (__fastcall **)(__int64, _QWORD *, __int64, _QWORD, void *, _QWORD))(*(_QWORD *)v45 + 48LL))(
          v45,
          v44,
          v20,
          0LL,
          v121,
          0LL);
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0p_EtwWriteTransfer(v47, &EventEvictAllocation, v20, v44);
        }
        v40 = *v46;
        if ( *((VIDMM_GLOBAL ***)*v46 + 1) != v46 )
        {
          break;
        }
        v48 = (VIDMM_GLOBAL **)v46[1];
        if ( *v48 != (VIDMM_GLOBAL *)v46 )
        {
          break;
        }
        *v48 = v40;
        *((_QWORD *)v40 + 1) = v48;
        *v46 = 0LL;
        v44[44] = 0LL;
        if ( v43 == (VIDMM_GLOBAL *)(v12 + 3736) )
        {
          goto LABEL_84;
        }
      }
LABEL_205:
      __fastfail(3u);
    }
LABEL_84:
    v11 = v130;
    if ( *(_QWORD *)(v12 + 3752) != v12 + 3752 )
    {
      v49 = v130[1];
      v128 = 0;
      v136 = 0LL;
      v50 = v49[2];
      if ( v50 )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        VIDMM_GLOBAL::EvictAllAllocationInList(v52, (struct _LIST_ENTRY *)(v12 + 3752), &v128, &v136);
        v53 = KeQueryPerformanceCounter(0LL);
        BucketIdForAllocationSizePow2 = GetBucketIdForAllocationSizePow2(
                                          *(unsigned int *)(**v11 + 16),
                                          **v11,
                                          v53.QuadPart - PerformanceCounter.QuadPart);
        _InterlockedIncrement((volatile signed __int32 *)(v50 + 4LL * BucketIdForAllocationSizePow2 + 1216));
        _InterlockedExchangeAdd((volatile signed __int32 *)(v50 + 4LL * BucketIdForAllocationSizePow2 + 1304), v128);
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 8LL * BucketIdForAllocationSizePow2 + 1392), v136);
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 8LL * BucketIdForAllocationSizePow2 + 1568), v55);
        *(_BYTE *)(v50 + 1744) = 1;
      }
      else
      {
        VIDMM_GLOBAL::EvictAllAllocationInList(v40, (struct _LIST_ENTRY *)(v12 + 3752), &v128, &v136);
      }
    }
    if ( (*(_DWORD *)(344LL * *((unsigned int *)v132 + 95) + *(_QWORD *)(*(_QWORD *)(v12 + 24) + 2808LL) + 16) & 4) != 0 )
    {
      VIDMM_SEGMENT::ProcessPendingMoves(v132);
    }
    v56 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v29 + 200) + 40LL))(*(_QWORD *)(v29 + 200), v29);
    v27 = v56;
    if ( v56 >= 0 )
    {
      break;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v57 = WdLogNewEntry5_WdTrace(v28);
      *(_QWORD *)(v57 + 24) = v29;
      *(_QWORD *)(v57 + 32) = v27;
      WdLogNewEntry5_WdTrace(v58);
    }
    v10 = v129;
    v14 = v131;
LABEL_94:
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v28) + 24) = v11;
    }
    v59 = *((_QWORD *)v14 + 25);
    if ( v59 )
    {
      if ( *((_DWORD *)v14 + 128) != -1 )
      {
        VIDMM_CPU_HOST_APERTURE::ReleaseRange(*(VIDMM_CPU_HOST_APERTURE **)(v59 + 504), v14);
      }
      (*(void (__fastcall **)(_QWORD, struct _VIDMM_GLOBAL_ALLOC *, _QWORD, _QWORD, _QWORD))(**((_QWORD **)v14 + 25)
                                                                                           + 24LL))(
        *((_QWORD *)v14 + 25),
        v14,
        *((_QWORD *)v14 + 23),
        *((_QWORD *)v14 + 2),
        **((_QWORD **)v14 + 66));
      *((_QWORD *)v14 + 25) = 0LL;
      *((_QWORD *)v14 + 23) = 0LL;
    }
    v18 = (unsigned __int64 *)((char *)v14 + 520);
    ExReleasePushLockExclusiveEx((PULONG_PTR)v14 + 65, 0);
    KeLeaveCriticalRegion();
    VIDMM_GLOBAL::CancelAllReclaimedAllocationsInList(v60, (struct _LIST_ENTRY *)(v12 + 3736));
    VIDMM_GLOBAL::CancelAllReclaimedAllocationsInList(v61, (struct _LIST_ENTRY *)(v12 + 3752));
    WdLogSingleEntry2(3LL, (__int64)v11, v10);
    if ( v10 || (*v133 & 0x40) == 0 || a4 )
    {
      goto LABEL_109;
    }
    v63 = *((_QWORD *)v14 + 2);
    v10 = 2;
    LODWORD(v129) = 2;
    VIDMM_GLOBAL::TrimMarkedForEvictionAllocations((VIDMM_GLOBAL *)v12, v63 + (v63 >> 2), v62);
    v16 = v133;
  }
  VIDMM_GLOBAL::FlushPagingBufferInternal((VIDMM_GLOBAL *)v12, *(_DWORD *)(v29 + 68) & 0x3F, 0, 0LL, 0LL, 0, 0);
  LODWORD(v27) = 0;
  v64 = *(_QWORD *)(v12 + 44752) - *(_QWORD *)(v12 + 44760);
  if ( *((_QWORD *)v131 + 2) < v64 && (*(_DWORD *)(*((_QWORD *)v131 + 15) + 80LL) & 0x1001) != 0 && (*v133 & 0x400) == 0 )
  {
    v65 = *(_QWORD *)(v29 + 16);
    v66 = v11[1][2];
    BucketIdFromSize = VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_FREE_MEMORY::GetBucketIdFromSize(v64);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v66 + 8LL * BucketIdFromSize + 800), v65);
    _InterlockedIncrement((volatile signed __int32 *)(v66 + 4LL * BucketIdFromSize + 1032));
    *(_BYTE *)(v66 + 1148) = 1;
    AllocationPriorityClassFromPriority = GetAllocationPriorityClassFromPriority(*(_DWORD *)(v29 + 416));
    _InterlockedExchangeAdd64(
      (volatile signed __int64 *)(v66 + 8LL * AllocationPriorityClassFromPriority + 1152),
      *(_QWORD *)(v29 + 16));
    _InterlockedIncrement((volatile signed __int32 *)(v66 + 4LL * AllocationPriorityClassFromPriority + 1192));
    *(_BYTE *)(v66 + 1212) = 1;
  }
  v126 = 1;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  v14 = v131;
  a1 = *(_QWORD *)v12;
  *(_QWORD *)(*(_QWORD *)v12 + 288LL) += *((_QWORD *)v131 + 2);
LABEL_109:
  v9 = v134;
LABEL_110:
  if ( (*v133 & 0x200000) != 0 )
  {
    LODWORD(v27) = -1071775466;
    *v9 = 0;
    if ( !g_IsInternalReleaseOrDbg )
    {
      goto LABEL_220;
    }
    v69 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v69[5] = 18605LL;
LABEL_219:
    v69[4] = v14;
    v69[3] = v11;
    goto LABEL_220;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v12 + 24) + 2870LL) || *(_BYTE *)(*(_QWORD *)(v12 + 16) + 1025LL) )
  {
    LODWORD(v27) = -1073741130;
    *v9 = 0;
    if ( !g_IsInternalReleaseOrDbg )
    {
      goto LABEL_220;
    }
    v69 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v69[5] = 18613LL;
    goto LABEL_219;
  }
  if ( (int)v27 < 0 )
  {
    goto LABEL_215;
  }
  if ( !*((_BYTE *)v11 + 26) )
  {
    a1 = *((unsigned int *)v14 + 18);
    if ( (a1 & 0x400) == 0 )
    {
      if ( v11[20] )
      {
        if ( (*(_BYTE *)(v12 + 40936) & 0x20) != 0 )
        {
          if ( (a1 & 0x80u) == 0LL || (a1 = **((unsigned int **)v14 + 69), (a1 & 8) != 0) || (a1 & 0x20000000) != 0 )
          {
            v70 = *v11;
            memset(&ApcState, 0, sizeof(ApcState));
            KeStackAttachProcess(*(PRKPROCESS *)v70[1], &ApcState);
            v71 = (unsigned __int64)v11[20];
            v27 = (int)VidMmiEnsureVirtualAddressRangeValid(v71, *((_QWORD *)v14 + 1));
            KeUnstackDetachProcess(&ApcState);
            if ( (int)v27 < 0 )
            {
              WdLogSingleEntry2(1LL, v71, v27);
              DxgkLogInternalTriageEvent(
                v72,
                0x40000LL,
                v73,
                (__int64)L"Failed to touch allocation memory for address 0x%I64x failed with status 0x%I64x",
                v71,
                v27,
                0LL,
                0LL);
              *v134 = 0;
              goto LABEL_220;
            }
          }
        }
      }
      *((_BYTE *)v11 + 26) = 1;
    }
  }
  v74 = *(_BYTE *)(v12 + 40936);
  if ( (v74 & 4) == 0 || (v74 & 0x40) != 0 && (*v133 & 0x100) != 0 || (v75 = *((_DWORD *)v14 + 18), (v75 & 0x400) != 0) )
  {
LABEL_201:
    if ( (*((_DWORD *)v11 + 7) & 3) == 2 )
    {
      v119 = v131;
    }
    else
    {
      v108 = v11[1];
      v109 = **v11;
      v110 = (DXGPROCESS **)(*v11)[1];
      v111 = *(unsigned int **)(v109 + 120);
      if ( g_IsInternalReleaseOrDbg )
      {
        v112 = WdLogNewEntry5_WdTrace(a1);
        *(_QWORD *)(v112 + 24) = v11;
        *(_QWORD *)(v112 + 32) = v108;
      }
      v113 = v11 + 7;
      v114 = v108[5] + 56LL * v111[5];
      ++*(_DWORD *)v114;
      *(_QWORD *)(v114 + 8) += *(_QWORD *)(v109 + 16);
      *(_QWORD *)(v114 + 48) = v108;
      v115 = *(__int64 **)(v114 + 40);
      if ( *v115 != v114 + 32 )
      {
        goto LABEL_205;
      }
      *v113 = v114 + 32;
      v11[8] = v115;
      *v115 = (__int64)v113;
      *(_QWORD *)(v114 + 40) = v113;
      VIDMM_PROCESS::AddCommitment(
        v110,
        (struct _VIDMM_DEVICE_COMMITMENT_INFO *)v114,
        *(_DWORD *)(*(_QWORD *)(*v108 + 24) + 240LL),
        (struct VIDMM_SEGMENT *)v111,
        *(_DWORD *)v114 == 1,
        (struct _VIDMM_GLOBAL_ALLOC *)v109);
      *((_DWORD *)v11 + 7) = *((_DWORD *)v11 + 7) & 0xFFFFFFFC | 2;
      ++*(_DWORD *)(v109 + 144);
      *((_DWORD *)v11 + 7) |= 0x10u;
      v119 = v131;
      if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
      {
        LODWORD(v122) = *(_DWORD *)(*((_QWORD *)v131 + 15) + 16LL) + 1;
        McTemplateK0pqx_EtwWriteTransfer(
          (unsigned int)v122,
          &EventPageInAllocation,
          v118,
          v11,
          v122,
          *((_QWORD *)v131 + 16));
      }
    }
    *((_BYTE *)v119 + 83) = 1;
LABEL_215:
    *v134 = (int)v27 < 0;
    if ( (int)v27 < 0 )
    {
      *v137 = v11;
    }
    return (unsigned int)v27;
  }
  v76 = (VIDMM_SEGMENT *)*((_QWORD *)v14 + 15);
  if ( (*((_DWORD *)v76 + 20) & 0x1001) == 0 )
  {
    v77 = VIDMM_SEGMENT::DriverId(v76);
    DWORD1(v138) = 1;
    LODWORD(v138) = *((_DWORD *)v14 + 4) >> 12;
    v78 = *((_QWORD *)v14 + 16) >> 12;
    goto LABEL_144;
  }
  v79 = *((_QWORD *)v14 + 12);
  v77 = 0;
  if ( !v79 )
  {
    if ( (v75 & 0xA000) != 0 )
    {
      v80 = *((_QWORD *)v14 + 71);
      goto LABEL_140;
    }
    v81 = (_QWORD *)*((_QWORD *)v14 + 11);
    if ( v81[3] )
    {
      v80 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v81[1] + 24LL) + 88LL))(*(_QWORD *)(v81[1] + 24LL));
      goto LABEL_140;
    }
    v79 = v81[10];
    if ( !v79 )
    {
      goto LABEL_209;
    }
  }
  v80 = *(_QWORD *)(v79 + 8);
LABEL_140:
  if ( !v80 )
  {
LABEL_209:
    WdLogSingleEntry1(1LL, (__int64)v14);
    DxgkLogInternalTriageEvent(
      v116,
      0x40000LL,
      v117,
      (__int64)L"Failed to allocate MDL to page in sysmem allocation. pGlobalAlloc=0x%px",
      (__int64)v14,
      0LL,
      0LL,
      0LL);
    LODWORD(v27) = -1073741801;
    goto LABEL_220;
  }
  LogicalAddress = SysMmGetLogicalAddress(*((void *const *)v14 + 68));
  DWORD1(v138) = 0;
  LODWORD(v138) = *(_DWORD *)(v80 + 40) >> 12;
  if ( LogicalAddress )
  {
    DWORD1(v138) = 1;
    v78 = LogicalAddress >> 12;
  }
  else
  {
    v78 = v80 + 48;
  }
LABEL_144:
  *((_QWORD *)&v138 + 1) = v78;
  v83 = -1LL;
  v84 = 0LL;
  v136 = -1LL;
  v129 = 0LL;
  v85 = (*v130)[1];
  v86 = *(_QWORD **)(*(_QWORD *)(v85 + 16) + 8LL * *(unsigned int *)(*(_QWORD *)(v12 + 24) + 240LL));
  if ( v86 && *(_DWORD *)(*v86 + 40928LL) )
  {
    if ( (*(_DWORD *)(v85 + 96) & 2) != 0 )
    {
      v87 = *(struct _KTHREAD ***)(*v86 + 8LL * (*v133 & 0x3F) + 40416);
    }
    else
    {
      v87 = (struct _KTHREAD **)v86[63];
    }
  }
  else
  {
    v87 = 0LL;
  }
  v88 = v87 + 7;
  v132 = (CVirtualAddressAllocator *)v87;
  v125 = 0;
  if ( v87[8] != KeGetCurrentThread() )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v88, 0) )
    {
      if ( bTracingEnabled )
      {
        v91 = *((_DWORD *)v88 + 6);
        if ( v91 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v89, (const EVENT_DESCRIPTOR *)"g", v90, v91);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v88, 0);
    }
    v88[1] = KeGetCurrentThread();
    v125 = 1;
  }
  v127 = 0;
  v92 = 0;
  if ( !(unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    a1 = (__int64)(v130 + 16);
    v93 = (PULONG_PTR)v130[16];
    PushLock = v93;
    if ( v93 != (PULONG_PTR)(v130 + 16) )
    {
      v94 = v130;
      while ( 1 )
      {
        v95 = *((_DWORD *)v93 + 10);
        v96 = v93 - 3;
        if ( (v95 & 0x400) == 0 )
        {
          if ( (*(_BYTE *)(v12 + 40936) & 2) != 0 )
          {
            goto LABEL_166;
          }
          v93 = PushLock;
        }
        if ( (v95 & 0x800) == 0 )
        {
          if ( (*(_BYTE *)(v12 + 40936) & 8) != 0 )
          {
LABEL_166:
            v97 = v77;
            v98 = v77;
            v99 = v132;
            LODWORD(v27) = CVirtualAddressAllocator::CommitVirtualAddressRange(
                             v132,
                             v96,
                             *v133 & 0x3F,
                             v97,
                             v96[9],
                             &v138,
                             0,
                             v137,
                             0LL);
            if ( (int)v27 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)v130, 18777LL);
              if ( v125 )
              {
                *((_QWORD *)v99 + 8) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)v99 + 7, 0);
                KeLeaveCriticalRegion();
              }
              if ( (_DWORD)v27 == -1073741267 )
              {
                *v134 = 1;
              }
              goto LABEL_220;
            }
            v100 = (*((_DWORD *)v96 + 16) >> 4) & 0x3F;
            IsEnabledDeviceUsage = Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage();
            v128 = v98;
            if ( !IsEnabledDeviceUsage || (*(_BYTE *)(*(_QWORD *)(v12 + 40224) + 1616 * v100 + 444) & 1) != 0 )
            {
              v103 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 1264LL);
              if ( v103 )
              {
                v104 = (_DWORD *)(v103 + 144 * v100);
              }
              else
              {
                v104 = 0LL;
              }
              v83 = v136;
              v77 = v128;
              v94 = v130;
              if ( (*v104 & 0x400) == 0 )
              {
                v127 = 1;
                v92 |= 1 << ((*((_DWORD *)v96 + 16) >> 4) & 0x3F);
                if ( v136 >= v96[12] )
                {
                  v83 = v96[12];
                }
                v105 = v96[13];
                v84 = v129;
                v136 = v83;
                if ( v129 <= v105 )
                {
                  v84 = v105;
                }
                v93 = PushLock;
                v129 = v84;
                goto LABEL_172;
              }
            }
            else
            {
              v94 = v130;
              v77 = v98;
              v83 = v136;
            }
          }
          v93 = PushLock;
        }
        v84 = v129;
LABEL_172:
        v93 = (PULONG_PTR)*v93;
        a1 = (__int64)(v94 + 16);
        PushLock = v93;
        if ( v93 == (PULONG_PTR)(v94 + 16) )
        {
          v102 = v127;
          goto LABEL_192;
        }
      }
    }
    v102 = 0;
LABEL_192:
    v107 = (unsigned __int64 *)v132;
    goto LABEL_193;
  }
  v106 = v130;
  v107 = (unsigned __int64 *)v132;
  v139[2] = 0LL;
  v141 = 0;
  v143 = 0LL;
  v144 = 0LL;
  v139[0] = v130;
  v140 = v77;
  v142 = v138;
  v139[1] = (__int64 **)v132;
  v145 = -1LL;
  v146 = 0LL;
  LODWORD(v27) = CommitVirtualAddressRangesInList(v130 + 16, v139);
  if ( (int)v27 >= 0 )
  {
    LODWORD(v27) = CommitVirtualAddressRangesInList(v106 + 18, v139);
    if ( (int)v27 >= 0 )
    {
      LODWORD(v27) = MergeAllocationPendingVaRangeList((CVirtualAddressAllocator *)v107, (__int64)v106);
      if ( (int)v27 >= 0 )
      {
        v92 = HIDWORD(v144);
        v102 = 1;
        v83 = v145;
        v84 = v146;
LABEL_193:
        if ( v125 )
        {
          v107[8] = 0LL;
          ExReleasePushLockExclusiveEx(v107 + 7, 0);
          KeLeaveCriticalRegion();
        }
        if ( v102 && v92 )
        {
          do
          {
            if ( (v92 & 1) != 0 )
            {
              CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)v107, v8, v83, v84);
            }
            ++v8;
            v92 >>= 1;
          }
          while ( v92 );
        }
        v11 = v130;
        goto LABEL_201;
      }
    }
  }
  if ( v125 )
  {
    v107[8] = 0LL;
    ExReleasePushLockExclusiveEx(v107 + 7, 0);
    KeLeaveCriticalRegion();
  }
  *v137 = v143;
  *v134 = v144;
LABEL_220:
  if ( v126 )
  {
    VIDMM_SEGMENT::MarkResourcesForEviction(
      *((VIDMM_LINEAR_POOL ***)v131 + 15),
      (struct _VIDMM_POOL_BLOCK **)v131,
      0LL,
      0LL);
  }
  return (unsigned int)v27;
}
