/*
 * XREFs of ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callers:
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 *     ?SubmitPacket@VIDMM_WORKER_THREAD@@AEAAJPEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?CleanupPrimaryAllocation@VIDMM_GLOBAL@@QEAAEPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?DisableIoMmuIsolation@VIDMM_GLOBAL@@QEAAXXZ
 *     ?DoDeferredUnlock@VIDMM_GLOBAL@@QEAAXXZ
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 *     ?EndPreparation@VIDMM_GLOBAL@@IEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?EvictTemporaryAllocation@VIDMM_GLOBAL@@IEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?EvictTemporaryAllocations@VIDMM_GLOBAL@@QEAAXEI@Z
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FreeGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@_K1E@Z
 *     ?FreeVPRReserve@VIDMM_SEGMENT@@QEAAXXZ
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?InvalidateAllVirtualAddress@VIDMM_SEGMENT@@QEAAXXZ
 *     ?MarkBlockAsAllocatedScrubPending@VIDMM_LINEAR_POOL@@QEAAXPEAX_K1@Z
 *     ?MoveResourcesSysCommandHelper@VIDMM_GLOBAL@@QEAAJIW4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@11W4VIDMM_DEFRAGMENT_DIRECTION@@@Z
 *     ?OfferRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?PageInDeviceInternal@VIDMM_GLOBAL@@IEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?ProcessUnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4_VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     ?PurgeContent@VIDMM_SEGMENT@@QEAAXU_VIDMM_PURGE_FLAGS@@PEAVVIDMM_PROCESS@@PEA_K@Z
 *     ?PurgeCpuVisibleAllocations@VIDMM_MEMORY_SEGMENT@@QEAAXU_VIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?PurgePageTables@VIDMM_GLOBAL@@QEAAXU_VIDMM_PURGE_FLAGS@@@Z
 *     ?RecommitGpuVirtualAddresses@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ResumeSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?SetDelayedEvictionTimerScheduled@VIDMM_GLOBAL@@QEAAXJ@Z
 *     ?SuspendCpuAccess@VIDMM_SEGMENT@@QEAAJXZ
 *     ?TrimOfferCommitmentInternal@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UnmapAllPagingBuffers@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_DelayedForceEviction__private_ReportDeviceUsage
 *     McTemplateK0p_EtwWriteTransfer
 *     VidSchiResumeFlipQueues
 *     VidSchSignalPagingFences
 *     VidSchSignalSyncObjectsFromCpu
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchWaitForPagingFence
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::ProcessSystemCommand(
        VIDMM_GLOBAL *this,
        struct _VIDMM_SYSTEM_COMMAND *a2,
        __int64 a3,
        _RTL_BALANCED_NODE *a4,
        struct _VIDSCH_SYNC_OBJECT *a5)
{
  int inited; // r13d
  __int64 v6; // rbx
  __int64 v8; // rcx
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // ebx
  _QWORD *v14; // r12
  __int64 v15; // rax
  int v16; // r14d
  __int64 v17; // r8
  _DWORD *v18; // rsi
  char *v19; // rcx
  char v20; // r12
  char v21; // r13
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // rsi
  __int64 v25; // r10
  int v26; // eax
  int v27; // eax
  unsigned int v28; // esi
  _QWORD *v29; // r14
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rsi
  __int64 v33; // rbx
  unsigned int *v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  _QWORD *v37; // rcx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 i; // rbx
  __int64 v42; // rcx
  __int64 v43; // rdx
  unsigned int j; // eax
  __int64 v45; // rcx
  char v46; // r8
  int v47; // ebx
  __int64 v48; // rsi
  int v49; // eax
  __int64 v50; // rbx
  VIDMM_GLOBAL *v51; // rcx
  PRKPROCESS *v52; // rcx
  VIDMM_GLOBAL *v53; // rcx
  int updated; // eax
  __int64 v55; // rcx
  __int64 v56; // r8
  PRKPROCESS *v57; // rcx
  __int64 v58; // rax
  CVirtualAddressAllocator *v59; // rbx
  PRKPROCESS *v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // r8
  struct VIDMM_DEVICE *v63; // rdx
  __int64 **v64; // rdx
  __int64 **v65; // rbx
  __int64 k; // rbx
  __int64 v67; // rcx
  struct _VIDMM_GLOBAL_ALLOC *v68; // rdx
  _QWORD *v69; // rbx
  __int64 v70; // rax
  _QWORD *v71; // rsi
  int v72; // eax
  __int64 v73; // r10
  __int64 v74; // r9
  _QWORD *v75; // rcx
  CVirtualAddressAllocator *v76; // rcx
  int *v77; // rax
  __int64 v78; // r9
  _KEVENT *v79; // r12
  __int64 v80; // r15
  __int64 v81; // rax
  unsigned int v82; // esi
  __int64 v83; // r14
  __int64 v84; // rcx
  _QWORD **v85; // r14
  _QWORD *v86; // rbx
  _QWORD *v87; // rax
  __int64 v88; // rsi
  _QWORD *v89; // rcx
  __int64 v90; // rdx
  KPRIORITY v91; // r8d
  __int64 *v92; // r9
  _QWORD *v93; // rdx
  __int64 v94; // rcx
  unsigned int v95; // eax
  unsigned int v96; // ecx
  struct VIDMM_ALLOC **v98; // [rsp+20h] [rbp-91h]
  bool v99; // [rsp+50h] [rbp-61h] BYREF
  char v100; // [rsp+51h] [rbp-60h]
  struct _VIDSCH_SYNC_OBJECT *v101; // [rsp+58h] [rbp-59h] BYREF
  unsigned __int64 v102; // [rsp+60h] [rbp-51h] BYREF
  int v103; // [rsp+68h] [rbp-49h]
  __int64 v104; // [rsp+70h] [rbp-41h] BYREF
  __int64 v105; // [rsp+78h] [rbp-39h]
  __int64 v106; // [rsp+80h] [rbp-31h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v107; // [rsp+88h] [rbp-29h] BYREF
  unsigned __int64 v108; // [rsp+90h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-19h] BYREF

  inited = 0;
  v6 = *(int *)a2;
  v8 = *((int *)this + 2);
  v100 = a3;
  v108 = (unsigned __int64)a4;
  v107 = a5;
  LODWORD(v102) = 0;
  LODWORD(v101) = 0;
  if ( (_DWORD)v8 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 64LL, (__int64)this, v8, v6);
  }
  ++*((_QWORD *)this + 578);
  v10 = 0LL;
  *((_DWORD *)this + 2) = v6;
  *((_DWORD *)this + 12) = -1;
  *((_QWORD *)this + 879) = 0LL;
  for ( *((_QWORD *)this + 880) = 0LL; (unsigned int)v10 < *((_DWORD *)this + 1754); v10 = (unsigned int)(v10 + 1) )
  {
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v8, &EventPagingStartPreparation, a3, *((_QWORD *)this + v10 + 143));
    }
    if ( *((_DWORD *)this + v10 + 414) != *((_DWORD *)this + v10 + 478)
      || *((_DWORD *)this + v10 + 542) != *((_DWORD *)this + v10 + 606) )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 33LL, (__int64)this, 0LL, 0LL);
    }
    *((_DWORD *)this + v10 + 1028) = *((_DWORD *)this + v10 + 414);
    *((_DWORD *)this + v10 + 1092) = *((_DWORD *)this + v10 + 542);
    *((_DWORD *)this + v10 + 964) = 0;
  }
  v11 = *(int *)a2;
  if ( (_DWORD)v11 == 121 )
  {
    v73 = *((_QWORD *)a2 + 2);
    v74 = *(_QWORD *)(*(_QWORD *)v73 + 8LL);
    v75 = *(_QWORD **)(*(_QWORD *)(v74 + 16) + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL));
    if ( v75 && *(_DWORD *)(*v75 + 40928LL) )
    {
      if ( (*(_DWORD *)(v74 + 96) & 2) != 0 )
      {
        v76 = *(CVirtualAddressAllocator **)(*v75 + 8LL * (*(_DWORD *)(**(_QWORD **)v73 + 68LL) & 0x3F) + 40416);
      }
      else
      {
        v76 = (CVirtualAddressAllocator *)v75[63];
      }
    }
    else
    {
      v76 = 0LL;
    }
    CVirtualAddressAllocator::FreeAllocMappedVaRangeList(v76, *((struct VIDMM_ALLOC **)a2 + 2));
    goto LABEL_155;
  }
  v12 = 0x1C0000000uLL;
  switch ( (int)v11 )
  {
    case 101:
      Feature_DelayedForceEviction__private_ReportDeviceUsage();
      if ( *((_DWORD *)this + 11212) && KeCancelTimer((PKTIMER)((char *)this + 44784)) )
      {
        VIDMM_GLOBAL::SetDelayedEvictionTimerScheduled(this);
      }
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 926); i = (unsigned int)(i + 1) )
      {
        v42 = *(_QWORD *)(*((_QWORD *)this + 464) + 8 * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 144LL))(v42);
      }
      v43 = 0LL;
      for ( j = 0; j < *((_DWORD *)this + 1754); ++j )
      {
        v45 = *((_QWORD *)this + 5028) + 1616LL * j;
        v46 = *(_BYTE *)(v45 + 444);
        if ( (v46 & 0x40) != 0 )
        {
          v43 |= 1LL << j;
          *(_BYTE *)(v45 + 444) = v46 & 0xBF;
        }
      }
      VIDMM_GLOBAL::RecommitGpuVirtualAddresses(this, v43);
      goto LABEL_155;
    case 102:
      v13 = *((_DWORD *)a2 + 10);
      v14 = (_QWORD *)((char *)this + 3712);
      v8 = 0LL;
      v103 = 0;
      if ( !*((_DWORD *)this + 926) )
      {
        goto LABEL_53;
      }
      break;
    case 103:
      VIDMM_GLOBAL::CleanupPrimaryAllocation((VIDMM_GLOBAL *)v8, *((struct _VIDMM_GLOBAL_ALLOC **)a2 + 5));
      goto LABEL_155;
    case 104:
      v64 = (__int64 **)*((_QWORD *)a2 + 2);
      v99 = 0;
      v101 = 0LL;
      inited = VIDMM_GLOBAL::PageInOneAllocation((__int64)this, v64, 4LL, 0, &v99, (__int64 ***)&v101, 0, -1LL);
      goto LABEL_155;
    case 105:
      VIDMM_GLOBAL::EvictOneAllocation(this, *((__int64 ***)a2 + 2), 0LL);
      goto LABEL_155;
    case 106:
      VIDMM_GLOBAL::ReportVidMmStateWorker(this, v11, 0x1C0000000LL);
      goto LABEL_155;
    case 110:
      v47 = 0;
      if ( *((int *)this + 926) > 0 )
      {
        v48 = 0LL;
        do
        {
          v8 = *(_QWORD *)(v48 + *((_QWORD *)this + 464));
          v49 = *(_DWORD *)(v8 + 80);
          if ( (v49 & 0x1001) == 0 && (v49 & 4) != 0 )
          {
            inited = VIDMM_SEGMENT::SuspendCpuAccess((VIDMM_SEGMENT *)v8, v11, v12);
            if ( inited < 0 )
            {
              break;
            }
          }
          ++v47;
          v48 += 8LL;
        }
        while ( v47 < *((_DWORD *)this + 926) );
      }
      goto LABEL_155;
    case 112:
      v50 = *((_QWORD *)a2 + 5);
      if ( *(_QWORD *)(v50 + 120) )
      {
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF);
        LOBYTE(v98) = 0;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, _QWORD))(**(_QWORD **)(v50 + 120) + 48LL))(
          *(_QWORD *)(v50 + 120),
          v50,
          0LL,
          0LL,
          (_DWORD)v98,
          0LL);
      }
      if ( *(_QWORD *)(v50 + 240) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v8);
        }
        VIDMM_GLOBAL::FlushPagingBufferInternal(this, *(_DWORD *)(v50 + 68) & 0x3F, 0, 0LL, 0LL, 0, 0);
        VIDMM_GLOBAL::EvictTemporaryAllocation(v51, (struct _VIDMM_GLOBAL_ALLOC *)v50);
        VIDMM_GLOBAL::FlushPagingBufferInternal(this, *(_DWORD *)(v50 + 68) & 0x3F, 0, 0LL, 0LL, 0, 0);
      }
      goto LABEL_155;
    case 113:
      v101 = 0LL;
      inited = VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
                 (VIDMM_GLOBAL *)v8,
                 (struct _VIDMM_SYSTEM_COMMAND *)((char *)a2 + 40),
                 (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)&v101);
      goto LABEL_155;
    case 114:
      v52 = (PRKPROCESS *)*((_QWORD *)this + 5048);
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(*v52, &ApcState);
      updated = VIDMM_GLOBAL::UncommitVirtualAddressRangeSystemCommand(v53, a2);
      goto LABEL_110;
    case 115:
      v58 = *((_QWORD *)a2 + 6);
      v59 = *(CVirtualAddressAllocator **)(v58 + 504);
      if ( v59 )
      {
        if ( *((_QWORD *)a2 + 5) )
        {
          v60 = (PRKPROCESS *)*((_QWORD *)this + 5048);
          memset(&ApcState, 0, sizeof(ApcState));
          KeStackAttachProcess(*v60, &ApcState);
          CVirtualAddressAllocator::DestroyVaAllocator(v59, v61, v62);
          KeUnstackDetachProcess(&ApcState);
        }
        else
        {
          CVirtualAddressAllocator::DestroyVaAllocator(*(CVirtualAddressAllocator **)(v58 + 504), v11, 0x1C0000000LL);
        }
        *(_QWORD *)(*((_QWORD *)a2 + 6) + 504LL) = 0LL;
      }
      goto LABEL_155;
    case 116:
      v63 = (struct VIDMM_DEVICE *)*((_QWORD *)a2 + 3);
      v99 = 0;
      v101 = 0LL;
      inited = VIDMM_GLOBAL::PageInDeviceInternal((ADAPTER_RENDER **)this, v63, 0, &v99, &v101);
      goto LABEL_155;
    case 117:
      v57 = (PRKPROCESS *)*((_QWORD *)this + 5048);
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(*v57, &ApcState);
      updated = VIDMM_GLOBAL::VidMmUpdateContextAllocationCb(
                  this,
                  *((const struct _DXGKARGCB_UPDATECONTEXTALLOCATION **)a2 + 5),
                  1);
LABEL_110:
      inited = updated;
      KeUnstackDetachProcess(&ApcState);
      goto LABEL_155;
    case 118:
      inited = VIDMM_GLOBAL::InitPagingProcessVaSpace(this, *((_DWORD *)a2 + 1), 0);
      if ( inited < 0 )
      {
        WdLogSingleEntry1(1LL, 10581LL);
        DxgkLogInternalTriageEvent(
          v55,
          0x40000LL,
          v56,
          (__int64)L"Failed to initialize paging process",
          10581LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_155;
    case 120:
      inited = VIDMM_GLOBAL::FreeGpuVirtualAddressSystemCommand(
                 this,
                 *((struct _KTHREAD ***)a2 + 5),
                 *((_RTL_BALANCED_NODE **)a2 + 6),
                 a4,
                 *((_BYTE *)a2 + 64));
      goto LABEL_155;
    case 123:
      v65 = (__int64 **)*((_QWORD *)a2 + 5);
      if ( *((_BYTE *)a2 + 48) )
      {
        VIDMM_DEVICE::IndefinitelySuspend(v65, *((_BYTE *)a2 + 49));
        VIDMM_DEVICE::FaultAllAllocations((VIDMM_DEVICE *)v65);
      }
      else
      {
        VIDMM_DEVICE::EnsureSchedulable((VIDMM_DEVICE *)v65, 0);
      }
      goto LABEL_155;
    case 124:
      VIDMM_GLOBAL::TrimOfferCommitmentInternal(
        this,
        *((struct VIDMM_PROCESS **)a2 + 5),
        *((struct DXGDECOMMITITERATOR **)a2 + 6),
        *(union _D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS *)((char *)a2 + 56),
        *((_QWORD *)a2 + 8),
        *((unsigned __int64 **)a2 + 9));
      goto LABEL_155;
    case 126:
      VIDMM_GLOBAL::MoveResourcesSysCommandHelper(
        this,
        *((_DWORD *)a2 + 1),
        *((unsigned int *)a2 + 10),
        *((_DWORD *)a2 + 11),
        (unsigned __int64)v98,
        *((_DWORD *)a2 + 14),
        *((_QWORD *)a2 + 8),
        *((_QWORD *)a2 + 9),
        *((_DWORD *)a2 + 20));
      goto LABEL_155;
    case 127:
      for ( k = 0LL; (unsigned int)k < *((_DWORD *)this + 926); k = (unsigned int)(k + 1) )
      {
        VIDMM_SEGMENT::InvalidateAllVirtualAddress(*(VIDMM_SEGMENT **)(*((_QWORD *)this + 464) + 8 * k));
      }
      goto LABEL_155;
    case 128:
      v67 = *((_QWORD *)a2 + 5);
      if ( *((_DWORD *)a2 + 12) )
      {
        VIDMM_SEGMENT::FreeVPRReserve((VIDMM_LINEAR_POOL **)v67);
      }
      else
      {
        VIDMM_LINEAR_POOL::MarkBlockAsAllocatedScrubPending(
          *(VIDMM_LINEAR_POOL **)(v67 + 152),
          *(unsigned __int64 **)(v67 + 456),
          *(_QWORD *)(v67 + 424) - *(_QWORD *)(v67 + 464),
          *(_QWORD *)(v67 + 424));
      }
      goto LABEL_155;
    case 129:
      v68 = (struct _VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 5);
      v8 = *((_QWORD *)v68 + 15);
      if ( v8 && *((_QWORD *)v68 + 61) )
      {
        VIDMM_CPU_HOST_APERTURE::OfferRange(*(VIDMM_CPU_HOST_APERTURE **)(v8 + 504), v68);
      }
      goto LABEL_155;
    case 130:
      inited = VIDMM_GLOBAL::EnableIoMmuIsolation(this);
      goto LABEL_155;
    case 131:
      VIDMM_GLOBAL::DisableIoMmuIsolation(this);
      goto LABEL_155;
    case 132:
      v69 = (_QWORD *)*((_QWORD *)this + 464);
      v8 = *((unsigned int *)this + 926);
      v70 = *((unsigned int *)a2 + 10);
      v71 = &v69[v8];
      if ( (_DWORD)v70 == -1 )
      {
        goto LABEL_143;
      }
      if ( (unsigned int)v70 < (unsigned int)v8 )
      {
        v69 += v70;
        v71 = v69 + 1;
LABEL_143:
        while ( v69 != v71 )
        {
          if ( inited < 0 )
          {
            break;
          }
          v72 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v69 + 192LL))(*v69);
          ++v69;
          inited = v72;
        }
      }
      goto LABEL_155;
    case 205:
      VIDMM_GLOBAL::EvictOneAllocation(this, *((__int64 ***)a2 + 2), 1LL);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 2) + 180LL));
      goto LABEL_155;
    case 216:
      VIDMM_SEGMENT::ProcessUnblockMemoryRanges(
        *((_QWORD *)a2 + 5),
        *((_BYTE *)a2 + 48),
        0x1C0000000LL,
        (__int64 *)a2 + 7);
      goto LABEL_155;
    default:
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 23LL, -1073741811LL, (__int64)this, v11);
      goto LABEL_155;
  }
  do
  {
    v15 = *((_QWORD *)this + 3);
    v105 = 8 * v8;
    v16 = *(_DWORD *)(v15 + 2284) & 0x20000;
    v17 = *(_QWORD *)(8 * v8 + *v14);
    if ( (*(_DWORD *)(v17 + 80) & 0x1001) != 0 )
    {
      v19 = (char *)this + 40184;
    }
    else
    {
      v18 = (_DWORD *)((char *)this + 40184);
      if ( *((_DWORD *)this + 10046) == -1 )
      {
        v19 = (char *)this + 40184;
      }
      else if ( (v13 & 0x40) == 0
             || (v19 = (char *)this + 40184, *(_QWORD *)(v17 + 232) <= (unsigned __int64)qword_1C0076558) )
      {
        v19 = (char *)this + 40184;
        if ( !v16 )
        {
          v20 = 0;
          goto LABEL_22;
        }
      }
    }
    v18 = v19;
    v20 = 1;
    if ( (*(_DWORD *)(v17 + 80) & 0x1001) != 0 )
    {
      goto LABEL_26;
    }
LABEL_22:
    if ( *v18 == -1 || *(_QWORD *)(v17 + 232) > (unsigned __int64)qword_1C0076558 || v16 )
    {
LABEL_26:
      v21 = 1;
      goto LABEL_27;
    }
    v21 = 0;
LABEL_27:
    Feature_DelayedForceEviction__private_ReportDeviceUsage();
    v22 = *(_QWORD *)(v105 + *((_QWORD *)this + 464));
    v23 = *(_DWORD *)(v22 + 80);
    if ( (v23 & 0x1001) == 0
      && (v23 & 0x200000) == 0
      && *v18 != -1
      && (v13 & 0x80u) == 0
      && *(_QWORD *)(v22 + 232) > (unsigned __int64)qword_1C0076558
      && !v16
      && (v23 & 0x80u) != 0
      && (v13 & 0x20) != 0
      && !_InterlockedCompareExchange((volatile signed __int32 *)this + 11212, 1, 0) )
    {
      KeSetTimer((PKTIMER)((char *)this + 44784), (LARGE_INTEGER)-qword_1C0076600, (PKDPC)((char *)this + 44856));
    }
    v24 = v105;
    v25 = *(_QWORD *)(v105 + *((_QWORD *)this + 464));
    v26 = *(_DWORD *)(v25 + 80);
    if ( (v26 & 0x80) != 0 && (v13 & 2) != 0 && v20 )
    {
      goto LABEL_50;
    }
    if ( (v26 & 0x100) != 0 && (v13 & 4) != 0 )
    {
      goto LABEL_50;
    }
    v27 = v26 & 0x1001;
    if ( !v27 && (v13 & 0x10) != 0 )
    {
      goto LABEL_50;
    }
    if ( (*(_DWORD *)(v25 + 80) & 0x80) != 0 && (v13 & 0x20) != 0 && v21 && (v13 & 0x80u) == 0 )
    {
      if ( !v27 )
      {
        v106 = 0LL;
        VIDMM_MEMORY_SEGMENT::PurgeCpuVisibleAllocations(v25, v13, &v106);
        **((_QWORD **)a2 + 7) += v106;
      }
LABEL_50:
      v14 = (_QWORD *)((char *)this + 3712);
      goto LABEL_51;
    }
    if ( v27 && (v13 & 0x80u) != 0 )
    {
      goto LABEL_50;
    }
    v36 = *((_QWORD *)a2 + 6);
    v104 = 0LL;
    VIDMM_SEGMENT::PurgeContent(v25, v13, v36, &v104);
    v14 = (_QWORD *)((char *)this + 3712);
    v37 = (_QWORD *)*((_QWORD *)a2 + 7);
    if ( (*(_DWORD *)(*(_QWORD *)(v24 + *((_QWORD *)this + 464)) + 80LL) & 0x1001) != 0 )
    {
      v37[1] += v104;
    }
    else
    {
      *v37 += v104;
    }
    if ( (v13 & 8) == 0 )
    {
      v38 = VIDMM_SEGMENT::DriverId(*(VIDMM_SEGMENT **)(v24 + *v14));
      if ( v38 == *(_DWORD *)(v39 + 64) || v38 == *(_DWORD *)(v39 + 48) )
      {
        *(_BYTE *)(v39 + 445) |= 2u;
      }
      if ( v38 == *(_DWORD *)(v39 + 72) || v38 == *(_DWORD *)(v39 + 56) )
      {
        *(_BYTE *)(v39 + 445) |= 4u;
      }
    }
    v40 = *(unsigned int *)(*(_QWORD *)(v24 + *v14) + 368LL);
    if ( (_DWORD)v40 != -1 )
    {
      (*((void (__fastcall **)(_QWORD, __int64, _QWORD))this + 5018))(*((_QWORD *)this + 5019), v40, 0LL);
    }
LABEL_51:
    v8 = (unsigned int)(v103 + 1);
    v103 = v8;
  }
  while ( (unsigned int)v8 < *((_DWORD *)this + 926) );
  inited = (int)v101;
LABEL_53:
  v28 = 0;
  v29 = v14;
  if ( *((_DWORD *)this + 1754) )
  {
    do
    {
      VIDMM_GLOBAL::EvictTemporaryAllocations((VIDMM_GLOBAL **)this, 1u, v28++);
    }
    while ( v28 < *((_DWORD *)this + 1754) );
    v29 = (_QWORD *)((char *)this + 3712);
  }
  if ( (v13 & 8) == 0 )
  {
    VIDMM_GLOBAL::PurgePageTables((__int64)this, v13, (void (*)(void *))v12, a4);
    LODWORD(v102) = 1;
    VIDMM_GLOBAL::DoDeferredUnlock(this, v30, v31);
    v29 = v14;
  }
  if ( (v13 & 0x20) != 0 )
  {
    v32 = 0LL;
    if ( *((_DWORD *)this + 926) )
    {
      do
      {
        v33 = *(_QWORD *)(*v29 + 8 * v32);
        if ( (*(_DWORD *)(v33 + 80) & 0x1001) == 0 )
        {
          v8 = *(unsigned int *)(v33 + 512);
          if ( (_DWORD)v8 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 59LL, v33, v8, 0LL);
          }
          v34 = *(unsigned int **)(v33 + 504);
          if ( v34 )
          {
            v35 = v34[15];
            v12 = v34[14];
            v8 = (unsigned int)v35 + v34[17];
            if ( (_DWORD)v12 != (_DWORD)v8 )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 270LL, 60LL, (__int64)v34, v12, v35);
            }
          }
        }
        v32 = (unsigned int)(v32 + 1);
      }
      while ( (unsigned int)v32 < *((_DWORD *)this + 926) );
      inited = (int)v101;
    }
  }
LABEL_155:
  v77 = (int *)*((_QWORD *)a2 + 4);
  if ( v77 )
  {
    *v77 = inited;
  }
  if ( !(_DWORD)v102 )
  {
    v79 = (_KEVENT *)*((_QWORD *)a2 + 1);
    v80 = 0LL;
    v101 = v107;
    v102 = v108;
    *((_QWORD *)this + 466) = (char *)this + 3720;
    for ( *((_QWORD *)this + 465) = (char *)this + 3720;
          (unsigned int)v80 < *((_DWORD *)this + 1754);
          v80 = (unsigned int)(v80 + 1) )
    {
      v81 = *((_QWORD *)this + 5028);
      v82 = 0;
      v83 = 1616LL * (unsigned int)v80;
      if ( *(_DWORD *)(v83 + v81 + 32) )
      {
        do
        {
          v84 = *(_QWORD *)(*((_QWORD *)this + 464) + 8LL * (v82 + *(_DWORD *)(v81 + v83 + 28)));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 152LL))(v84);
          v81 = *((_QWORD *)this + 5028);
          ++v82;
        }
        while ( v82 < *(_DWORD *)(v83 + v81 + 32) );
      }
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(v8, &EventPagingEndPreparation, v12, *((_QWORD *)this + v80 + 143));
      }
      if ( *((_DWORD *)this + v80 + 414) != *((_DWORD *)this + v80 + 478)
        || *((_DWORD *)this + v80 + 542) != *((_DWORD *)this + v80 + 606) )
      {
        VIDMM_GLOBAL::FlushPagingBufferInternal(this, v80, 0, 0LL, 0LL, 0, 0);
      }
      v8 = *((_QWORD *)this + (unsigned int)v80 + 143);
      if ( v8 )
      {
        *(_DWORD *)(v8 + 172) = *(_DWORD *)(v8 + 168);
      }
    }
    v85 = (_QWORD **)((char *)this + 44712);
    if ( *v85 != v85 )
    {
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF);
      v86 = *v85;
      while ( v86 != v85 )
      {
        v87 = (_QWORD *)*v86;
        v88 = (__int64)(v86 - 38);
        if ( *(_QWORD **)(*v86 + 8LL) != v86 || (v89 = (_QWORD *)v86[1], (_QWORD *)*v89 != v86) )
        {
          __fastfail(3u);
        }
        *v89 = v87;
        v87[1] = v89;
        *v86 = 0LL;
        v86 = v87;
        if ( (*(_DWORD *)(v88 + 60) & 7) != 0 )
        {
          v90 = *(_QWORD *)(v88 + 32);
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 63LL, v88, v90, 0LL);
        }
        VIDMM_DEVICE::ResumeSchedulerDevice((VIDMM_DEVICE *)v88);
      }
    }
    if ( *((_BYTE *)this + 44728) )
    {
      VidSchiResumeFlipQueues(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), -1);
      *((_BYTE *)this + 44728) = 0;
    }
    if ( !v100 )
    {
      if ( v79 )
      {
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF);
        KeSetEvent(v79, 0, 0);
      }
      goto LABEL_194;
    }
    v91 = 0;
    v92 = 0LL;
    v93 = 0LL;
    v94 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
    v95 = 0;
    if ( *(_BYTE *)(v94 + 55) )
    {
      v93 = *(_QWORD **)(v94 + 280);
      if ( !*v93 )
      {
        VidSchSignalSyncObjectsFromCpu(1u, &v101, 0, (char *)&v102);
        goto LABEL_190;
      }
      v95 = *(_DWORD *)(v94 + 76);
    }
    else
    {
      v91 = *(_DWORD *)(v94 + 76);
      v92 = *(__int64 **)(v94 + 264);
    }
    VidSchSignalSyncObjectsFromGpu(v95, (__int64)v93, v91, v92, 1u, (__int64)&v101, 0, (__int64 *)&v102, 0);
LABEL_190:
    v96 = *((_DWORD *)this + 1754);
    if ( v96 > 1 )
    {
      VidSchWaitForPagingFence(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), v101, v102, (1 << v96) - 1);
    }
LABEL_194:
    *((_QWORD *)this + 879) = 0LL;
    *((_QWORD *)this + 880) = 0LL;
    *((_DWORD *)this + 2) = 0;
    return (unsigned int)inited;
  }
  VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
  VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF);
  VIDMM_GLOBAL::UnmapAllPagingBuffers(this);
  if ( v100 )
  {
    VidSchSignalPagingFences(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), &v107, (__int64 *)&v108, v78, 0xFFFFFFFF, 0);
  }
  else
  {
    KeSetEvent(*((PRKEVENT *)a2 + 1), 0, 0);
  }
  return (unsigned int)inited;
}
