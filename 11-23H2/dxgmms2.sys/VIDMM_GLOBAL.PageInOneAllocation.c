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
        __int64 a2,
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
  VIDMM_GLOBAL *v51; // rcx
  unsigned int BucketIdForAllocationSizePow2; // eax
  unsigned __int64 v53; // r8
  int v54; // eax
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rcx
  VIDMM_GLOBAL *v58; // rcx
  VIDMM_GLOBAL *v59; // rcx
  __int64 v60; // r8
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // rbx
  __int64 v64; // rdi
  unsigned int BucketIdFromSize; // eax
  unsigned int AllocationPriorityClassFromPriority; // eax
  _QWORD *v67; // rax
  __int64 *v68; // rax
  unsigned __int64 v69; // rdi
  __int64 v70; // rcx
  __int64 v71; // r8
  char v72; // al
  int v73; // edx
  VIDMM_SEGMENT *v74; // rcx
  unsigned int v75; // r12d
  __int64 v76; // rax
  __int64 v77; // rbx
  __int64 v78; // rbx
  _QWORD *v79; // rax
  unsigned __int64 LogicalAddress; // rax
  unsigned __int64 v81; // r13
  unsigned __int64 v82; // rdi
  __int64 v83; // r9
  _QWORD *v84; // rdx
  struct _KTHREAD **v85; // rax
  struct _KTHREAD **v86; // rbx
  __int64 v87; // rcx
  __int64 v88; // r8
  int v89; // r9d
  unsigned int v90; // ebx
  PULONG_PTR v91; // rax
  __int64 **v92; // rdx
  int v93; // ecx
  PULONG_PTR v94; // rdi
  __int64 v95; // r9
  unsigned int v96; // r13d
  CVirtualAddressAllocator *v97; // r12
  __int64 v98; // r12
  int IsEnabledDeviceUsage; // eax
  char v100; // r12
  __int64 v101; // rcx
  _DWORD *v102; // rax
  unsigned __int64 v103; // rax
  __int64 **v104; // rbx
  unsigned __int64 *v105; // rsi
  __int64 *v106; // rdi
  __int64 v107; // rbx
  DXGPROCESS **v108; // r15
  unsigned int *v109; // rsi
  __int64 v110; // rax
  _QWORD *v111; // rcx
  __int64 v112; // rdx
  __int64 *v113; // r8
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r8
  struct _VIDMM_GLOBAL_ALLOC *v117; // rbx
  void *v119; // [rsp+20h] [rbp-E0h]
  void *v120; // [rsp+20h] [rbp-E0h]
  struct _VIDMM_GLOBAL_ALLOC *v121; // [rsp+28h] [rbp-D8h]
  char v123; // [rsp+50h] [rbp-B0h]
  char v124; // [rsp+51h] [rbp-AFh]
  char v125; // [rsp+52h] [rbp-AEh]
  unsigned int v126; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int64 v127; // [rsp+58h] [rbp-A8h]
  __int64 **v128; // [rsp+60h] [rbp-A0h]
  struct _VIDMM_GLOBAL_ALLOC *v129; // [rsp+68h] [rbp-98h]
  CVirtualAddressAllocator *v130; // [rsp+70h] [rbp-90h]
  _DWORD *v131; // [rsp+78h] [rbp-88h]
  bool *v132; // [rsp+80h] [rbp-80h]
  PULONG_PTR PushLock; // [rsp+88h] [rbp-78h]
  unsigned __int64 v134; // [rsp+90h] [rbp-70h] BYREF
  __int64 ***v135; // [rsp+98h] [rbp-68h]
  __int128 v136; // [rsp+A0h] [rbp-60h] BYREF
  __int64 **v137[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v138; // [rsp+C8h] [rbp-38h]
  int v139; // [rsp+CCh] [rbp-34h]
  __int128 v140; // [rsp+D0h] [rbp-30h]
  __int64 **v141; // [rsp+E0h] [rbp-20h]
  _BOOL8 v142; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v143; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v144; // [rsp+F8h] [rbp-8h]
  _KAPC_STATE ApcState; // [rsp+100h] [rbp+0h] BYREF

  v8 = 0;
  v9 = a5;
  v10 = a3;
  v135 = a6;
  v11 = (__int64 **)a2;
  v12 = a1;
  *a6 = 0LL;
  LODWORD(v127) = a3;
  v128 = (__int64 **)a2;
  v132 = a5;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a2;
  }
  if ( (*((_DWORD *)v11 + 7) & 3) == 1 )
  {
    a2 = (__int64)v11[7];
    v13 = v11 + 7;
    if ( *(__int64 ***)(a2 + 8) != v11 + 7 )
    {
      goto LABEL_205;
    }
    a1 = (__int64)v11[8];
    if ( *(_QWORD **)a1 != v13 )
    {
      goto LABEL_205;
    }
    *(_QWORD *)a1 = a2;
    *(_QWORD *)(a2 + 8) = a1;
    *((_DWORD *)v11 + 7) &= 0xFFFFFFFC;
    v11[8] = 0LL;
    *v13 = 0LL;
  }
  v124 = 0;
  v14 = (struct _VIDMM_GLOBAL_ALLOC *)**v11;
  v129 = v14;
  v15 = *((_QWORD *)v14 + 69);
  v16 = (_DWORD *)((char *)v14 + 68);
  v131 = (_DWORD *)((char *)v14 + 68);
  if ( *(_WORD *)(v15 + 4) )
  {
    *v16 &= ~0x2000000u;
  }
  else
  {
    v131 = (_DWORD *)((char *)v14 + 68);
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
          LODWORD(v121) = 1;
          LODWORD(v119) = 4;
          McTemplateK0pqt_EtwWriteTransfer(a1, a2, a3, v11, v119, v121);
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
        McTemplateK0pqt_EtwWriteTransfer(a1, a2, a3, v11, 1, 1);
      }
      *(_QWORD *)(v12 + 7320) += *((_QWORD *)v14 + 2);
      ++*(_DWORD *)(v12 + 7312);
      VIDMM_SEGMENT::ReclaimResource(*((VIDMM_LINEAR_POOL ***)v14 + 15), v14);
      v124 = 1;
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
    McTemplateK0pqt_EtwWriteTransfer(a1, a2, a3, v11, 0, 1);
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
        v22 = (_DWORD)v127 != 0;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v19) + 24) = v22;
        v10 = v127;
      }
      if ( v10 )
      {
        VIDMM_GLOBAL::FlushPagingBufferInternal((VIDMM_GLOBAL *)v12, v21, 0, 0LL, 0LL, 0, 0);
      }
      v23 = *(_QWORD **)(v12 + 3784);
      if ( v23 != (_QWORD *)(v12 + 3784) )
      {
        v24 = v127;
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
        v14 = v129;
        v10 = v127;
      }
      *(_QWORD *)(v12 + 7104) = *(_QWORD *)(v12 + 4632);
      if ( *v135 )
      {
        VIDMM_GLOBAL::EvictTemporaryAllocations((VIDMM_GLOBAL **)v12, v10 != 0, *(_DWORD *)(***v135 + 68) & 0x3F);
      }
      v11 = v128;
      LODWORD(v27) = VIDMM_GLOBAL::FindResourcesForOneAllocation(v12, v128, v10, a4, a7, a8);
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
    v130 = (CVirtualAddressAllocator *)v30;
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
        v35 = (VIDMM_GLOBAL **)v130;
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
        LOBYTE(v119) = 0;
        (*(void (__fastcall **)(__int64, _QWORD *, __int64, _QWORD, void *, _QWORD))(*(_QWORD *)v45 + 48LL))(
          v45,
          v44,
          v20,
          0LL,
          v119,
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
    v11 = v128;
    if ( *(_QWORD *)(v12 + 3752) != v12 + 3752 )
    {
      v49 = v128[1];
      v126 = 0;
      v134 = 0LL;
      v50 = v49[2];
      if ( v50 )
      {
        KeQueryPerformanceCounter(0LL);
        VIDMM_GLOBAL::EvictAllAllocationInList(v51, (struct _LIST_ENTRY *)(v12 + 3752), &v126, &v134);
        KeQueryPerformanceCounter(0LL);
        BucketIdForAllocationSizePow2 = GetBucketIdForAllocationSizePow2(*(unsigned int *)(**v11 + 16));
        _InterlockedIncrement((volatile signed __int32 *)(v50 + 4LL * BucketIdForAllocationSizePow2 + 1216));
        _InterlockedExchangeAdd((volatile signed __int32 *)(v50 + 4LL * BucketIdForAllocationSizePow2 + 1304), v126);
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 8LL * BucketIdForAllocationSizePow2 + 1392), v134);
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 8LL * BucketIdForAllocationSizePow2 + 1568), v53);
        *(_BYTE *)(v50 + 1744) = 1;
      }
      else
      {
        VIDMM_GLOBAL::EvictAllAllocationInList(v40, (struct _LIST_ENTRY *)(v12 + 3752), &v126, &v134);
      }
    }
    if ( (*(_DWORD *)(344LL * *((unsigned int *)v130 + 95) + *(_QWORD *)(*(_QWORD *)(v12 + 24) + 2808LL) + 16) & 4) != 0 )
    {
      VIDMM_SEGMENT::ProcessPendingMoves(v130);
    }
    v54 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v29 + 200) + 40LL))(*(_QWORD *)(v29 + 200), v29);
    v27 = v54;
    if ( v54 >= 0 )
    {
      break;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v55 = WdLogNewEntry5_WdTrace(v28);
      *(_QWORD *)(v55 + 24) = v29;
      *(_QWORD *)(v55 + 32) = v27;
      WdLogNewEntry5_WdTrace(v56);
    }
    v10 = v127;
    v14 = v129;
LABEL_94:
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v28) + 24) = v11;
    }
    v57 = *((_QWORD *)v14 + 25);
    if ( v57 )
    {
      if ( *((_DWORD *)v14 + 128) != -1 )
      {
        VIDMM_CPU_HOST_APERTURE::ReleaseRange(*(VIDMM_CPU_HOST_APERTURE **)(v57 + 504), v14);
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
    VIDMM_GLOBAL::CancelAllReclaimedAllocationsInList(v58, (struct _LIST_ENTRY *)(v12 + 3736));
    VIDMM_GLOBAL::CancelAllReclaimedAllocationsInList(v59, (struct _LIST_ENTRY *)(v12 + 3752));
    WdLogSingleEntry2(3LL, (__int64)v11, v10);
    if ( v10 || (*v131 & 0x40) == 0 || a4 )
    {
      goto LABEL_109;
    }
    v61 = *((_QWORD *)v14 + 2);
    v10 = 2;
    LODWORD(v127) = 2;
    VIDMM_GLOBAL::TrimMarkedForEvictionAllocations((VIDMM_GLOBAL *)v12, v61 + (v61 >> 2), v60);
    v16 = v131;
  }
  VIDMM_GLOBAL::FlushPagingBufferInternal((VIDMM_GLOBAL *)v12, *(_DWORD *)(v29 + 68) & 0x3F, 0, 0LL, 0LL, 0, 0);
  LODWORD(v27) = 0;
  v62 = *(_QWORD *)(v12 + 44752) - *(_QWORD *)(v12 + 44760);
  if ( *((_QWORD *)v129 + 2) < v62 && (*(_DWORD *)(*((_QWORD *)v129 + 15) + 80LL) & 0x1001) != 0 && (*v131 & 0x400) == 0 )
  {
    v63 = *(_QWORD *)(v29 + 16);
    v64 = v11[1][2];
    BucketIdFromSize = VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_FREE_MEMORY::GetBucketIdFromSize(v62);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v64 + 8LL * BucketIdFromSize + 800), v63);
    _InterlockedIncrement((volatile signed __int32 *)(v64 + 4LL * BucketIdFromSize + 1032));
    *(_BYTE *)(v64 + 1148) = 1;
    AllocationPriorityClassFromPriority = GetAllocationPriorityClassFromPriority(*(_DWORD *)(v29 + 416));
    _InterlockedExchangeAdd64(
      (volatile signed __int64 *)(v64 + 8LL * AllocationPriorityClassFromPriority + 1152),
      *(_QWORD *)(v29 + 16));
    _InterlockedIncrement((volatile signed __int32 *)(v64 + 4LL * AllocationPriorityClassFromPriority + 1192));
    *(_BYTE *)(v64 + 1212) = 1;
  }
  v124 = 1;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  v14 = v129;
  a1 = *(_QWORD *)v12;
  *(_QWORD *)(*(_QWORD *)v12 + 288LL) += *((_QWORD *)v129 + 2);
LABEL_109:
  v9 = v132;
LABEL_110:
  if ( (*v131 & 0x200000) != 0 )
  {
    LODWORD(v27) = -1071775466;
    *v9 = 0;
    if ( !g_IsInternalReleaseOrDbg )
    {
      goto LABEL_220;
    }
    v67 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v67[5] = 18605LL;
LABEL_219:
    v67[4] = v14;
    v67[3] = v11;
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
    v67 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v67[5] = 18613LL;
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
            v68 = *v11;
            memset(&ApcState, 0, sizeof(ApcState));
            KeStackAttachProcess(*(PRKPROCESS *)v68[1], &ApcState);
            v69 = (unsigned __int64)v11[20];
            v27 = (int)VidMmiEnsureVirtualAddressRangeValid(v69, *((_QWORD *)v14 + 1));
            KeUnstackDetachProcess(&ApcState);
            if ( (int)v27 < 0 )
            {
              WdLogSingleEntry2(1LL, v69, v27);
              DxgkLogInternalTriageEvent(v70, 0x40000LL, v71);
              *v132 = 0;
              goto LABEL_220;
            }
          }
        }
      }
      *((_BYTE *)v11 + 26) = 1;
    }
  }
  v72 = *(_BYTE *)(v12 + 40936);
  if ( (v72 & 4) == 0 || (v72 & 0x40) != 0 && (*v131 & 0x100) != 0 || (v73 = *((_DWORD *)v14 + 18), (v73 & 0x400) != 0) )
  {
LABEL_201:
    if ( (*((_DWORD *)v11 + 7) & 3) == 2 )
    {
      v117 = v129;
    }
    else
    {
      v106 = v11[1];
      v107 = **v11;
      v108 = (DXGPROCESS **)(*v11)[1];
      v109 = *(unsigned int **)(v107 + 120);
      if ( g_IsInternalReleaseOrDbg )
      {
        v110 = WdLogNewEntry5_WdTrace(a1);
        *(_QWORD *)(v110 + 24) = v11;
        *(_QWORD *)(v110 + 32) = v106;
      }
      v111 = v11 + 7;
      v112 = v106[5] + 56LL * v109[5];
      ++*(_DWORD *)v112;
      *(_QWORD *)(v112 + 8) += *(_QWORD *)(v107 + 16);
      *(_QWORD *)(v112 + 48) = v106;
      v113 = *(__int64 **)(v112 + 40);
      if ( *v113 != v112 + 32 )
      {
        goto LABEL_205;
      }
      *v111 = v112 + 32;
      v11[8] = v113;
      *v113 = (__int64)v111;
      *(_QWORD *)(v112 + 40) = v111;
      VIDMM_PROCESS::AddCommitment(
        v108,
        (struct _VIDMM_DEVICE_COMMITMENT_INFO *)v112,
        *(_DWORD *)(*(_QWORD *)(*v106 + 24) + 240LL),
        (struct VIDMM_SEGMENT *)v109,
        *(_DWORD *)v112 == 1,
        (struct _VIDMM_GLOBAL_ALLOC *)v107);
      *((_DWORD *)v11 + 7) = *((_DWORD *)v11 + 7) & 0xFFFFFFFC | 2;
      ++*(_DWORD *)(v107 + 144);
      *((_DWORD *)v11 + 7) |= 0x10u;
      v117 = v129;
      if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
      {
        LODWORD(v120) = *(_DWORD *)(*((_QWORD *)v129 + 15) + 16LL) + 1;
        McTemplateK0pqx_EtwWriteTransfer(
          (unsigned int)v120,
          &EventPageInAllocation,
          v116,
          v11,
          v120,
          *((_QWORD *)v129 + 16));
      }
    }
    *((_BYTE *)v117 + 83) = 1;
LABEL_215:
    *v132 = (int)v27 < 0;
    if ( (int)v27 < 0 )
    {
      *v135 = v11;
    }
    return (unsigned int)v27;
  }
  v74 = (VIDMM_SEGMENT *)*((_QWORD *)v14 + 15);
  if ( (*((_DWORD *)v74 + 20) & 0x1001) == 0 )
  {
    v75 = VIDMM_SEGMENT::DriverId(v74);
    DWORD1(v136) = 1;
    LODWORD(v136) = *((_DWORD *)v14 + 4) >> 12;
    v76 = *((_QWORD *)v14 + 16) >> 12;
    goto LABEL_144;
  }
  v77 = *((_QWORD *)v14 + 12);
  v75 = 0;
  if ( !v77 )
  {
    if ( (v73 & 0xA000) != 0 )
    {
      v78 = *((_QWORD *)v14 + 71);
      goto LABEL_140;
    }
    v79 = (_QWORD *)*((_QWORD *)v14 + 11);
    if ( v79[3] )
    {
      v78 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v79[1] + 24LL) + 88LL))(*(_QWORD *)(v79[1] + 24LL));
      goto LABEL_140;
    }
    v77 = v79[10];
    if ( !v77 )
    {
      goto LABEL_209;
    }
  }
  v78 = *(_QWORD *)(v77 + 8);
LABEL_140:
  if ( !v78 )
  {
LABEL_209:
    WdLogSingleEntry1(1LL, (__int64)v14);
    DxgkLogInternalTriageEvent(v114, 0x40000LL, v115);
    LODWORD(v27) = -1073741801;
    goto LABEL_220;
  }
  LogicalAddress = SysMmGetLogicalAddress(*((void *const *)v14 + 68));
  DWORD1(v136) = 0;
  LODWORD(v136) = *(_DWORD *)(v78 + 40) >> 12;
  if ( LogicalAddress )
  {
    DWORD1(v136) = 1;
    v76 = LogicalAddress >> 12;
  }
  else
  {
    v76 = v78 + 48;
  }
LABEL_144:
  *((_QWORD *)&v136 + 1) = v76;
  v81 = -1LL;
  v82 = 0LL;
  v134 = -1LL;
  v127 = 0LL;
  v83 = (*v128)[1];
  v84 = *(_QWORD **)(*(_QWORD *)(v83 + 16) + 8LL * *(unsigned int *)(*(_QWORD *)(v12 + 24) + 240LL));
  if ( v84 && *(_DWORD *)(*v84 + 40928LL) )
  {
    if ( (*(_DWORD *)(v83 + 96) & 2) != 0 )
    {
      v85 = *(struct _KTHREAD ***)(*v84 + 8LL * (*v131 & 0x3F) + 40416);
    }
    else
    {
      v85 = (struct _KTHREAD **)v84[63];
    }
  }
  else
  {
    v85 = 0LL;
  }
  v86 = v85 + 7;
  v130 = (CVirtualAddressAllocator *)v85;
  v123 = 0;
  if ( v85[8] != KeGetCurrentThread() )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v86, 0) )
    {
      if ( bTracingEnabled )
      {
        v89 = *((_DWORD *)v86 + 6);
        if ( v89 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v87, (const EVENT_DESCRIPTOR *)"g", v88, v89);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v86, 0);
    }
    v86[1] = KeGetCurrentThread();
    v123 = 1;
  }
  v125 = 0;
  v90 = 0;
  if ( !(unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    a1 = (__int64)(v128 + 16);
    v91 = (PULONG_PTR)v128[16];
    PushLock = v91;
    if ( v91 != (PULONG_PTR)(v128 + 16) )
    {
      v92 = v128;
      while ( 1 )
      {
        v93 = *((_DWORD *)v91 + 10);
        v94 = v91 - 3;
        if ( (v93 & 0x400) == 0 )
        {
          if ( (*(_BYTE *)(v12 + 40936) & 2) != 0 )
          {
            goto LABEL_166;
          }
          v91 = PushLock;
        }
        if ( (v93 & 0x800) == 0 )
        {
          if ( (*(_BYTE *)(v12 + 40936) & 8) != 0 )
          {
LABEL_166:
            v95 = v75;
            v96 = v75;
            v97 = v130;
            LODWORD(v27) = CVirtualAddressAllocator::CommitVirtualAddressRange(
                             v130,
                             v94,
                             *v131 & 0x3F,
                             v95,
                             v94[9],
                             &v136,
                             0,
                             v135,
                             0LL);
            if ( (int)v27 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)v128, 18777LL);
              if ( v123 )
              {
                *((_QWORD *)v97 + 8) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)v97 + 7, 0);
                KeLeaveCriticalRegion();
              }
              if ( (_DWORD)v27 == -1073741267 )
              {
                *v132 = 1;
              }
              goto LABEL_220;
            }
            v98 = (*((_DWORD *)v94 + 16) >> 4) & 0x3F;
            IsEnabledDeviceUsage = Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage();
            v126 = v96;
            if ( !IsEnabledDeviceUsage || (*(_BYTE *)(*(_QWORD *)(v12 + 40224) + 1616 * v98 + 444) & 1) != 0 )
            {
              v101 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 1264LL);
              if ( v101 )
              {
                v102 = (_DWORD *)(v101 + 144 * v98);
              }
              else
              {
                v102 = 0LL;
              }
              v81 = v134;
              v75 = v126;
              v92 = v128;
              if ( (*v102 & 0x400) == 0 )
              {
                v125 = 1;
                v90 |= 1 << ((*((_DWORD *)v94 + 16) >> 4) & 0x3F);
                if ( v134 >= v94[12] )
                {
                  v81 = v94[12];
                }
                v103 = v94[13];
                v82 = v127;
                v134 = v81;
                if ( v127 <= v103 )
                {
                  v82 = v103;
                }
                v91 = PushLock;
                v127 = v82;
                goto LABEL_172;
              }
            }
            else
            {
              v92 = v128;
              v75 = v96;
              v81 = v134;
            }
          }
          v91 = PushLock;
        }
        v82 = v127;
LABEL_172:
        v91 = (PULONG_PTR)*v91;
        a1 = (__int64)(v92 + 16);
        PushLock = v91;
        if ( v91 == (PULONG_PTR)(v92 + 16) )
        {
          v100 = v125;
          goto LABEL_192;
        }
      }
    }
    v100 = 0;
LABEL_192:
    v105 = (unsigned __int64 *)v130;
    goto LABEL_193;
  }
  v104 = v128;
  v105 = (unsigned __int64 *)v130;
  v137[2] = 0LL;
  v139 = 0;
  v141 = 0LL;
  v142 = 0LL;
  v137[0] = v128;
  v138 = v75;
  v140 = v136;
  v137[1] = (__int64 **)v130;
  v143 = -1LL;
  v144 = 0LL;
  LODWORD(v27) = CommitVirtualAddressRangesInList(v128 + 16, v137);
  if ( (int)v27 >= 0 )
  {
    LODWORD(v27) = CommitVirtualAddressRangesInList(v104 + 18, v137);
    if ( (int)v27 >= 0 )
    {
      LODWORD(v27) = MergeAllocationPendingVaRangeList((CVirtualAddressAllocator *)v105, (__int64)v104);
      if ( (int)v27 >= 0 )
      {
        v90 = HIDWORD(v142);
        v100 = 1;
        v81 = v143;
        v82 = v144;
LABEL_193:
        if ( v123 )
        {
          v105[8] = 0LL;
          ExReleasePushLockExclusiveEx(v105 + 7, 0);
          KeLeaveCriticalRegion();
        }
        if ( v100 && v90 )
        {
          do
          {
            if ( (v90 & 1) != 0 )
            {
              CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)v105, v8, v81, v82);
            }
            ++v8;
            v90 >>= 1;
          }
          while ( v90 );
        }
        v11 = v128;
        goto LABEL_201;
      }
    }
  }
  if ( v123 )
  {
    v105[8] = 0LL;
    ExReleasePushLockExclusiveEx(v105 + 7, 0);
    KeLeaveCriticalRegion();
  }
  *v135 = v141;
  *v132 = v142;
LABEL_220:
  if ( v124 )
  {
    VIDMM_SEGMENT::MarkResourcesForEviction(
      *((VIDMM_LINEAR_POOL ***)v129 + 15),
      (struct _VIDMM_POOL_BLOCK **)v129,
      0LL,
      0LL);
  }
  return (unsigned int)v27;
}
