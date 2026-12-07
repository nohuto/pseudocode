/*
 * XREFs of ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 * Callers:
 *     ?AddDmaBufferToPool@VIDMM_DMA_POOL@@IEAAJ_KII@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?DestroyContextAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?RemoveDmaBufferFromPool@VIDMM_DMA_POOL@@IEAAXPEAU_VIDMM_DMA_BUFFER@@@Z
 * Callees:
 *     ??1_VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?DestroyCrossAdapterAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_CROSSADAPTER_ALLOC@@@Z
 *     ?FreeCrossAdapterDataDpc@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?FreePhysical@VIDMM_GLOBAL@@CAXPEAX@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiClosePartition@@YAXPEAUVIDMM_PARTITION@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     McTemplateK0puu_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     VidSchDestroySyncObject
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::DestroyOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct _VIDMM_GLOBAL_ALLOC *a3,
        char a4)
{
  __int64 v4; // r12
  __int64 v9; // r15
  char v10; // bp
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rcx
  VIDMM_GLOBAL *v15; // rcx
  __int64 v16; // r8
  KSPIN_LOCK *v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // r9d
  char v20; // r11
  __int64 v21; // rdi
  int v22; // r9d
  int *v23; // r14
  __int64 v24; // r8
  int v25; // edx
  int v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // rcx
  int *v29; // rdi
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *v30; // rdx
  __int64 v31; // rdi
  __int64 v32; // rax
  int v33; // eax
  bool v34; // r8
  int v35; // r9d
  _QWORD *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  struct _KTHREAD *v40; // rdi
  int v41; // ecx
  struct _VIDMM_POOL_BLOCK *v42; // rcx
  int *v43; // r9
  __int64 v44; // rcx
  __int64 i; // rdi
  __int64 v46; // rax
  __int64 v47; // r8
  struct _D3DDDICB_DESTROYALLOCATION2FLAGS v48[2]; // [rsp+20h] [rbp-208h]
  struct _KEVENT **v49; // [rsp+28h] [rbp-200h]
  int v50; // [rsp+48h] [rbp-1E0h]
  int v51; // [rsp+60h] [rbp-1C8h]
  char v52; // [rsp+100h] [rbp-128h]
  int v53; // [rsp+104h] [rbp-124h]
  int v54; // [rsp+108h] [rbp-120h]
  int v55; // [rsp+10Ch] [rbp-11Ch]
  int v56; // [rsp+110h] [rbp-118h]
  int v57; // [rsp+114h] [rbp-114h]
  int v58; // [rsp+118h] [rbp-110h]
  int v59; // [rsp+11Ch] [rbp-10Ch]
  int v60; // [rsp+120h] [rbp-108h]
  _QWORD v61[12]; // [rsp+150h] [rbp-D8h] BYREF
  _KAPC_STATE ApcState; // [rsp+1B0h] [rbp-78h] BYREF

  LOBYTE(v4) = 0;
  if ( a2 )
  {
    v9 = *((_QWORD *)a2 + 3);
  }
  else
  {
    v9 = 0LL;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v37 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v37 + 24) = a3;
    *(_QWORD *)(v37 + 32) = a2;
  }
  v10 = 0;
  if ( (*((_DWORD *)a3 + 17) & 0x100) == 0 )
  {
    if ( this != (VIDMM_GLOBAL *)-39976LL && *((struct _KTHREAD **)this + 4998) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        v38,
        262146LL,
        v39,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 4997, 0) )
    {
      if ( bTracingEnabled )
      {
        v35 = *((_DWORD *)this + 10000);
        if ( v35 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, (const EVENT_DESCRIPTOR *)"g", v12, v35);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4997, 0);
    }
    *((_QWORD *)this + 4998) = KeGetCurrentThread();
    v13 = (_QWORD *)((char *)a3 + 440);
    v14 = *((_QWORD *)a3 + 55);
    if ( v14 )
    {
      if ( *(_QWORD **)(v14 + 8) != v13 || (v36 = (_QWORD *)*((_QWORD *)a3 + 56), (_QWORD *)*v36 != v13) )
      {
        __fastfail(3u);
      }
      *v36 = v14;
      *(_QWORD *)(v14 + 8) = v36;
      *v13 = 0LL;
    }
    if ( *((_QWORD *)a3 + 57) )
    {
      VIDMM_GLOBAL::RemoveAllocationFromDecommitList(this, a3);
    }
    if ( *((struct _VIDMM_GLOBAL_ALLOC **)this + 5593) == a3 )
    {
      v10 = 1;
    }
    *((_QWORD *)this + 4998) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4997, 0);
    KeLeaveCriticalRegion();
  }
  if ( (*((_DWORD *)a3 + 19) & 4) != 0 )
  {
    if ( *((_QWORD *)a3 + 15) || *((_QWORD *)a3 + 30) )
    {
      memset(v61, 0, 0x58uLL);
      v33 = *((_DWORD *)a3 + 17) & 0x3F;
      LODWORD(v61[0]) = 112;
      HIDWORD(v61[0]) = v33;
      v61[5] = a3;
      LODWORD(v61[6]) = 0;
      VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v61, v34);
      v10 = 0;
    }
    v31 = *(_QWORD *)(*((_QWORD *)a3 + 11) + 40LL);
    if ( (*((_DWORD *)a3 + 19) & 2) != 0 )
    {
      VIDMM_SEGMENT::UnlockAllocationBackingStore(this, a3, 0LL);
      VIDMM_GLOBAL::ReturnPinnedBackingStore(this, *((_QWORD *)a3 + 1));
      *((_DWORD *)a3 + 19) &= ~2u;
    }
    v32 = *((_QWORD *)a3 + 11);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(**(PRKPROCESS **)(v32 + 8), &ApcState);
    VIDMM_GLOBAL::CloseOneAllocation(this, (struct VIDMM_ALLOC *)(v31 - 40), 0LL, 0, 0, 0LL);
    KeUnstackDetachProcess(&ApcState);
    *((_QWORD *)a3 + 11) = 0LL;
  }
  if ( v10 )
  {
    v40 = *(struct _KTHREAD **)this;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v40 + 7, 0);
    *((_QWORD *)v40 + 8) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v40 + 7, 0);
    KeLeaveCriticalRegion();
  }
  if ( a4 )
  {
    VIDMM_GLOBAL::WaitForAllPagingEngines(this, a3);
  }
  if ( (*((_DWORD *)a3 + 19) & 0x20) != 0 )
  {
    VIDMM_GLOBAL::UncommitGlobalBackingStore(this, a3, 1);
  }
  VidMmiClosePartition(**((_QWORD **)a3 + 66));
  v17 = (KSPIN_LOCK *)*((_QWORD *)a3 + 67);
  if ( v17 )
  {
    VIDMM_GLOBAL::FreeCrossAdapterDataDpc(v15, v17, a3);
    v41 = _InterlockedDecrement(*((volatile signed __int32 **)a3 + 67));
    if ( v41 )
    {
      if ( v41 < 0 )
      {
        v43 = (int *)*((_QWORD *)a3 + 67);
        v44 = *v43;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 66LL, (__int64)v43, v44, 0LL);
      }
    }
    else
    {
      v42 = *(struct _VIDMM_POOL_BLOCK **)(*((_QWORD *)a3 + 67) + 48LL);
      if ( v42 )
      {
        VIDMM_GLOBAL::FreePhysical(v42);
      }
      VIDMM_GLOBAL::DestroyCrossAdapterAllocation(v42, *((struct _VIDMM_CROSSADAPTER_ALLOC **)a3 + 67));
    }
    *((_QWORD *)a3 + 67) = 0LL;
  }
  if ( bTracingEnabled )
  {
    v18 = *(unsigned __int16 *)(*((_QWORD *)a3 + 69) + 4LL);
    if ( (_WORD)v18 && (byte_1C0076A41 & 1) != 0 )
    {
      LOBYTE(v49) = *((_BYTE *)a3 + 472);
      *(_BYTE *)&v48[0].0 = *(_WORD *)(*((_QWORD *)a3 + 69) + 4LL);
      McTemplateK0puu_EtwWriteTransfer(v18, &EventReportOfferAllocation, v16, a3, *(_QWORD *)&v48[0].0, v49);
    }
    if ( bTracingEnabled )
    {
      v19 = *((_DWORD *)a3 + 17);
      v20 = v19 & 0x3F;
      v21 = *((_QWORD *)a3 + 5);
      v22 = (v19 >> 8) & 1;
      v23 = v21 ? *(int **)(v21 + 24) : 0LL;
      if ( v9 )
      {
        v4 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL);
        v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 64LL) + 80LL);
      }
      else
      {
        v24 = 0LL;
      }
      LOBYTE(v60) = 0;
      LOBYTE(v59) = 0;
      LOBYTE(v58) = 0;
      LOBYTE(v57) = 0;
      LOBYTE(v56) = 0;
      LOBYTE(v55) = 0;
      LOBYTE(v54) = 0;
      LOBYTE(v53) = 0;
      v52 = 0;
      if ( v23 )
      {
        v60 = *v23;
        v59 = v23[1];
        v58 = v23[2];
        v57 = v23[3];
        v56 = v23[4];
        v55 = v23[5];
        v54 = v23[6];
        v53 = v23[7];
        v25 = v23[8];
        v26 = v23[9];
        v52 = v25;
      }
      else
      {
        LOBYTE(v26) = 0;
      }
      if ( (byte_1C0076A41 & 8) != 0 )
      {
        McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
          *((_QWORD *)a3 + 2),
          &EventDestroyAdapterAllocation,
          v24,
          v24,
          v9,
          v4,
          **((_DWORD **)a3 + 69),
          *((_QWORD *)a3 + 2),
          *((_DWORD *)a3 + 8),
          v50,
          *((_DWORD *)a3 + 15),
          *((_DWORD *)a3 + 16),
          v51,
          *((_DWORD *)a3 + 14),
          *((_DWORD *)a3 + 104),
          (char)a3,
          v21,
          0,
          v60,
          v59,
          v58,
          v57,
          v56,
          v55,
          v54,
          v53,
          v52,
          v26,
          (*((_DWORD *)a3 + 19) & 2) != 0,
          *((_QWORD *)a3 + 50),
          v20,
          v22);
      }
    }
  }
  *((_QWORD *)this + 959) += *((_QWORD *)a3 + 2);
  ++*((_DWORD *)this + 1916);
  v27 = *((_QWORD *)a3 + 2);
  if ( (**((_DWORD **)a3 + 69) & 0x20000000) != 0 )
  {
    ++*((_DWORD *)this + 1948);
    *((_QWORD *)this + 975) += v27;
  }
  else
  {
    ++*((_DWORD *)this + 1952);
    *((_QWORD *)this + 977) += v27;
  }
  *((_QWORD *)this + 5024) -= *((_QWORD *)a3 + 2);
  v28 = *((_QWORD *)a3 + 69);
  if ( v28 )
  {
    if ( *(_QWORD *)(v28 + 24) )
    {
      for ( i = 0LL; i < 16; i += 8LL )
      {
        v46 = *(_QWORD *)(v28 + 24);
        if ( *(_QWORD *)(i + v46) )
        {
          VidSchDestroySyncObject(*(_VIDSCH_SYNC_OBJECT **)(i + v46));
          *(_QWORD *)(i + *(_QWORD *)(*((_QWORD *)a3 + 69) + 24LL)) = 0LL;
          v28 = *((_QWORD *)a3 + 69);
        }
      }
      operator delete(*(void **)(v28 + 24));
      *(_QWORD *)(*((_QWORD *)a3 + 69) + 24LL) = 0LL;
    }
    v29 = *(int **)(*((_QWORD *)a3 + 69) + 16LL);
    if ( v29 )
    {
      if ( _InterlockedExchangeAdd(v29, 0xFFFFFFFF) == 1 )
      {
        if ( v29[2] )
        {
          v47 = v29[2];
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 42LL, (__int64)v29, v47, 0LL);
        }
        operator delete(v29);
      }
      *(_QWORD *)(*((_QWORD *)a3 + 69) + 16LL) = 0LL;
    }
  }
  v30 = (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)*((_QWORD *)a3 + 68);
  if ( v30 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*((_QWORD *)this + 3) + 224LL), v30);
  }
  if ( !*((_DWORD *)a3 + 105) )
  {
    operator delete(*((void **)a3 + 69));
    *((_DWORD *)a3 + 17) |= 0x400000u;
    _VIDMM_GLOBAL_ALLOC::~_VIDMM_GLOBAL_ALLOC(a3);
    operator delete(a3);
  }
}
