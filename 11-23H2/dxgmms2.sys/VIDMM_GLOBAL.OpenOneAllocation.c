/*
 * XREFs of ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAXHPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 * Callers:
 *     ?AddDmaBufferToPool@VIDMM_DMA_POOL@@IEAAJ_KII@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 *     ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 *     ?OpenAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_MULTI_GLOBAL_ALLOC@@IPEAXHPEAVDXGALLOCATION@@PEAPEAU_VIDMM_MULTI_ALLOC@@PEAIPEAE@Z
 *     ?TransferOwnershipToSystemProcess@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU2@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0VIDMM_ALLOC@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CloseLocalAllocation@VIDMM_GLOBAL@@IEAAXPEAU_VIDMM_LOCAL_ALLOC@@H@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAPEAU_VIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?NotifyAllocationClosed@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?PinOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAVVIDMM_PAGING_QUEUE@@K_KPEA_K@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::OpenOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE ***a2,
        struct _VIDMM_GLOBAL_ALLOC *a3,
        unsigned __int64 a4,
        int a5,
        struct DXGALLOCATION *a6,
        struct VIDMM_ALLOC **a7,
        unsigned __int8 *a8)
{
  __int64 v8; // r15
  __int64 v9; // rdi
  struct VIDMM_DEVICE *v11; // r14
  VIDMM_GLOBAL *v12; // rsi
  __int64 v13; // rax
  VIDMM_ALLOC *v14; // rax
  __int64 v15; // r12
  PVOID v16; // rax
  struct VIDMM_ALLOC *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // r9d
  struct VIDMM_DEVICE *v25; // rcx
  struct VIDMM_DEVICE **v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r8
  int v31; // r9d
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  DXGFASTMUTEX *v36; // r15
  __int64 v37; // rcx
  __int64 v38; // r8
  struct _VIDMM_LOCAL_ALLOC *v39; // rax
  __int64 v40; // rcx
  char v41; // al
  __int64 v42; // r8
  struct _VIDMM_LOCAL_ALLOC *v43; // rbx
  struct _VIDMM_LOCAL_ALLOC *v44; // rcx
  struct _VIDMM_LOCAL_ALLOC **v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdi
  __int64 CurrentProcess; // rax
  __int64 v50; // r14
  __int64 v51; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r8
  char *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // r8
  VIDMM_GLOBAL *v67; // rcx
  __int64 *v68; // rbx
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 **v72; // rcx
  struct _VIDMM_LOCAL_ALLOC *v73; // rbx
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rax
  unsigned int v80; // ecx
  struct VIDMM_ALLOC **v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  struct _VIDSCH_SYNC_OBJECT **v84; // rbx
  int Resident; // eax
  __int64 v86; // rdx
  __int64 v87; // rax
  int v88; // eax
  __int64 v89; // rax
  __int64 v90; // rdx
  _QWORD *v91; // rcx
  __int64 *v92; // rax
  bool v93; // zf
  __int64 v94; // rbx
  __int64 v95; // r14
  HANDLE CurrentProcessId; // r9
  __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // r8
  struct _VIDMM_LOCAL_ALLOC *v101; // [rsp+80h] [rbp-80h]
  unsigned int v102; // [rsp+90h] [rbp-70h]
  unsigned int v103; // [rsp+94h] [rbp-6Ch]
  __int64 v104; // [rsp+98h] [rbp-68h]
  __int64 *v105; // [rsp+A0h] [rbp-60h]
  __int64 v106; // [rsp+A0h] [rbp-60h]
  __int64 v107; // [rsp+A8h] [rbp-58h] BYREF
  struct VIDMM_PROCESS_ADAPTER_INFO *v108; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v109; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v110; // [rsp+C0h] [rbp-40h]
  __int64 v111; // [rsp+C8h] [rbp-38h]
  __int64 v112; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v113; // [rsp+D8h] [rbp-28h]
  __int64 v114; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v115; // [rsp+E8h] [rbp-18h] BYREF
  struct _VIDMM_MULTI_ALLOC *v116; // [rsp+F0h] [rbp-10h] BYREF
  char v117[8]; // [rsp+F8h] [rbp-8h] BYREF
  PULONG_PTR PushLock; // [rsp+100h] [rbp+0h]
  int v119; // [rsp+108h] [rbp+8h]
  __int128 v120; // [rsp+110h] [rbp+10h] BYREF
  __int128 v121; // [rsp+120h] [rbp+20h]
  __int128 v122; // [rsp+130h] [rbp+30h]
  __int128 v123; // [rsp+140h] [rbp+40h]
  __int128 v124; // [rsp+150h] [rbp+50h]
  __int64 v125; // [rsp+160h] [rbp+60h]
  struct VIDMM_ALLOC **v129; // [rsp+1E0h] [rbp+E0h]

  v8 = 0LL;
  LODWORD(v9) = 0;
  v103 = 0;
  v102 = 0;
  v11 = (struct VIDMM_DEVICE *)a2;
  v111 = 0LL;
  v12 = this;
  v108 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v13 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v13 + 24) = a3;
    *(_QWORD *)(v13 + 32) = v11;
  }
  *a7 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v14 = (VIDMM_ALLOC *)operator new(0x130uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    v15 = (__int64)v14;
    if ( v14 )
    {
      VIDMM_ALLOC::VIDMM_ALLOC(v14);
      *(_DWORD *)(v15 + 28) |= 0x20u;
      *(_QWORD *)(v15 + 256) = 0LL;
      *(_QWORD *)(v15 + 264) = 0LL;
      *(_QWORD *)(v15 + 272) = 0LL;
      *(_QWORD *)(v15 + 280) = 0LL;
      *(_QWORD *)(v15 + 288) = 0LL;
      *(_QWORD *)(v15 + 296) = 0LL;
      goto LABEL_8;
    }
LABEL_133:
    _InterlockedIncrement(&dword_1C0076798);
    WdLogSingleEntry1(6LL, 4446LL);
    DxgkLogInternalTriageEvent(
      v98,
      262145LL,
      v99,
      (__int64)L"Couldn't allocate memory for allocation.\n",
      4446LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v9) = -1073741801;
    return (unsigned int)v9;
  }
  v16 = operator new(0x100uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
  v15 = (__int64)v16;
  if ( !v16 )
  {
    goto LABEL_133;
  }
  memset(v16, 0, 0x100uLL);
  KeInitializeEvent((PRKEVENT)(v15 + 72), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v15 + 184), SynchronizationEvent, 0);
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)(v15 + 248));
LABEL_8:
  v17 = (struct VIDMM_ALLOC *)v15;
  *(_BYTE *)(v15 + 36) ^= (*(_BYTE *)(v15 + 36) ^ (*((_DWORD *)v12 + 1764) >> 13)) & 1;
  v18 = *((_QWORD *)v11 + 2);
  if ( v18 )
  {
    v19 = v18 + 360;
    if ( v18 != -360 && *(struct _KTHREAD **)(v18 + 368) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        v20,
        262146LL,
        v21,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v19, 0) )
    {
      if ( bTracingEnabled )
      {
        v24 = *(_DWORD *)(v19 + 24);
        if ( v24 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, (const EVENT_DESCRIPTOR *)"g", v23, v24);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v19, 0);
    }
    v25 = (struct VIDMM_DEVICE *)(v15 + 112);
    *(_QWORD *)(v19 + 8) = KeGetCurrentThread();
    v26 = a2[23];
    if ( *v26 != (struct VIDMM_DEVICE *)(a2 + 22) )
    {
      goto LABEL_132;
    }
    *(_QWORD *)(v15 + 120) = v26;
    *(_QWORD *)v25 = a2 + 22;
    *v26 = v25;
    a2[23] = (struct VIDMM_DEVICE **)v25;
    *(_QWORD *)(v19 + 8) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v19, 0);
    KeLeaveCriticalRegion();
    v11 = (struct VIDMM_DEVICE *)a2;
  }
  *(_DWORD *)(v15 + 32) ^= (*(_DWORD *)(v15 + 32) ^ (4 * *((_DWORD *)a3 + 17))) & 0xFC;
  KeEnterCriticalRegion();
  if ( *((struct _KTHREAD **)a3 + 40) == KeGetCurrentThread() )
  {
    if ( *((int *)a3 + 82) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(v28, 262146LL, v29, (__int64)L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL);
    }
    ++*((_DWORD *)a3 + 82);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)a3 + 38, 0) )
    {
      if ( bTracingEnabled )
      {
        v31 = *((_DWORD *)a3 + 83);
        if ( v31 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, (const EVENT_DESCRIPTOR *)"g", v30, v31);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)a3 + 39);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)a3 + 38, 0);
    }
    if ( *((_QWORD *)a3 + 40) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(v32, 262146LL, v33, (__int64)L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL);
    }
    if ( *((_DWORD *)a3 + 82) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(v34, 262146LL, v35, (__int64)L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL);
    }
    *((_QWORD *)a3 + 40) = KeGetCurrentThread();
    *((_DWORD *)a3 + 82) = 1;
  }
  if ( *((_BYTE *)a3 + 81) == 1 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v27) + 24) = a3;
    }
    v36 = (struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296);
    LODWORD(v9) = -1071775482;
    goto LABEL_121;
  }
  v37 = *((unsigned int *)a3 + 19);
  if ( (v37 & 1) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v37) + 24) = a3;
    }
    v36 = (struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296);
    LODWORD(v9) = -1071775470;
    goto LABEL_121;
  }
  v38 = *((_QWORD *)a3 + 11);
  v114 = v38;
  if ( (v37 & 4) != 0 )
  {
    v108 = *(struct VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 16LL)
                                                 + 8LL * *(unsigned int *)(*((_QWORD *)v12 + 3) + 240LL));
  }
  v39 = VIDMM_GLOBAL::OpenLocalAllocation(v12, a3, *((struct VIDMM_PROCESS **)v11 + 1), a4, a8);
  v101 = v39;
  if ( v39 )
  {
    v40 = *((_QWORD *)a3 + 11);
    *(_QWORD *)v15 = v39;
    *(_QWORD *)(v15 + 8) = v11;
    v110 = v15 + 8;
    *(_QWORD *)(v15 + 16) = a6;
    v113 = v40;
    v105 = (__int64 *)(v15 + 16);
    *(_QWORD *)(v15 + 96) = *((_QWORD *)a3 + 69);
    *(_DWORD *)(v15 + 28) ^= (*(_DWORD *)(v15 + 28) ^ (**((_DWORD **)a3 + 69) >> 26)) & 8;
    *(_BYTE *)(v15 + 24) = a5 != 0;
    if ( a5
      && (**((_DWORD **)a3 + 69) & 0x200000) != 0
      && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 40LL) + 424LL) & 4) != 0 )
    {
      v41 = *(_BYTE *)(v15 + 24);
      if ( *((_DWORD *)v12 + 1754) > 1u )
      {
        v41 = 0;
      }
      *(_BYTE *)(v15 + 24) = v41;
    }
    *(_QWORD *)(v15 + 160) = 0LL;
    *(_QWORD *)(v15 + 136) = v15 + 128;
    *(_QWORD *)(v15 + 128) = v15 + 128;
    if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
    {
      *(_QWORD *)(v15 + 152) = v15 + 144;
      *(_QWORD *)(v15 + 144) = v15 + 144;
    }
    v43 = v101;
    v44 = (struct _VIDMM_LOCAL_ALLOC *)(v15 + 40);
    v45 = (struct _VIDMM_LOCAL_ALLOC **)*((_QWORD *)v101 + 6);
    if ( *v45 != (struct _VIDMM_LOCAL_ALLOC *)((char *)v101 + 40) )
    {
      goto LABEL_132;
    }
    *(_QWORD *)v44 = (char *)v101 + 40;
    *(_QWORD *)(v15 + 48) = v45;
    *v45 = v44;
    *((_QWORD *)v101 + 6) = v44;
    if ( (*((_BYTE *)v12 + 40936) & 0x10) != 0 )
    {
      if ( (**((_DWORD **)a3 + 69) & 0x10000008) != 0 )
      {
        v47 = *(unsigned int *)(*((_QWORD *)v12 + 3) + 436LL);
        if ( (v47 & 0x10) != 0 )
        {
          v46 = *((_QWORD *)a3 + 51);
        }
        else
        {
          v48 = *((_QWORD *)a3 + 1);
          v107 = 0LL;
          v112 = 0LL;
          CurrentProcess = PsGetCurrentProcess(v47, v45, v42);
          v50 = *((_QWORD *)a3 + 50);
          v51 = CurrentProcess;
          VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
          v53 = (*((__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, __int64, __int64 *, char *, int, _DWORD, int))VirtualMemoryInterface
                 + 3))(
                  v50,
                  v51,
                  &v107,
                  0LL,
                  v48,
                  &v112,
                  (char *)a3 + 8,
                  2,
                  0,
                  4);
          v9 = v53;
          if ( v53 < 0 )
          {
            _InterlockedIncrement(&dword_1C00767AC);
            v57 = PsGetCurrentProcess(v55, v54, v56);
            WdLogSingleEntry3(6LL, (__int64)a3, v57, v9);
            v61 = PsGetCurrentProcess(v59, v58, v60);
            DxgkLogInternalTriageEvent(
              v62,
              262145LL,
              v63,
              (__int64)L"Failed to map a view of allocation (0x%p) section inside process 0x%p, NtStatus=0x%08X",
              (__int64)a3,
              v61,
              v9,
              0LL);
            v12 = this;
            DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
LABEL_113:
            v73 = v101;
            goto LABEL_114;
          }
          v46 = v107;
          v12 = this;
          v11 = (struct VIDMM_DEVICE *)a2;
          v43 = v101;
        }
      }
      else
      {
        v46 = *((_QWORD *)v101 + 2);
      }
      *(_QWORD *)(v15 + 160) = v46;
    }
    v64 = (char *)a3 + 296;
    if ( *((struct _KTHREAD **)a3 + 40) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a3 + 296, 0LL, 0LL);
      v64 = (char *)a3 + 296;
    }
    if ( *((int *)v64 + 8) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(v65, 262146LL, v66, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
      v64 = (char *)a3 + 296;
    }
    v93 = (*((_DWORD *)v64 + 8))-- == 1;
    if ( v93 )
    {
      *((_QWORD *)v64 + 3) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v64 + 1, 0);
    }
    KeLeaveCriticalRegion();
    if ( v114 != v113 )
    {
      if ( v43 != *((struct _VIDMM_LOCAL_ALLOC **)a3 + 11) && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      }
      if ( *(_WORD *)(*((_QWORD *)a3 + 69) + 4LL) )
      {
        DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v117, (struct _KTHREAD **)v12 + 4997, 0);
        DXGPUSHLOCK::AcquireExclusive(PushLock);
        v68 = (__int64 *)((char *)a3 + 456);
        v119 = 2;
        if ( *((_QWORD *)a3 + 57) )
        {
          VIDMM_GLOBAL::RemoveAllocationFromDecommitList(v67, a3, v108);
        }
        v69 = *((_DWORD *)a3 + 19);
        if ( (v69 & 0x40) != 0 && (v69 & 0x20) != 0 )
        {
          v70 = *(unsigned int *)(*((_QWORD *)v12 + 3) + 240LL);
          v71 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v101 + 1) + 16LL) + 8 * v70) + 424LL;
          v72 = *(__int64 ***)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v101 + 1) + 16LL) + 8 * v70) + 432LL);
          if ( *v72 != (__int64 *)v71 )
          {
            goto LABEL_132;
          }
          *v68 = v71;
          *((_QWORD *)a3 + 58) = v72;
          *v72 = v68;
          *(_QWORD *)(v71 + 8) = v68;
        }
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v117);
      }
    }
    if ( (**((_DWORD **)a3 + 69) & 0x40000000) != 0 )
    {
      if ( (*((_DWORD *)v12 + 1764) & 2) != 0 )
      {
        v73 = v101;
        if ( (**(_DWORD **)(*(_QWORD *)v101 + 552LL) & 0x20000000) != 0
          && v101 == *(struct _VIDMM_LOCAL_ALLOC **)(*(_QWORD *)v101 + 88LL) )
        {
          LODWORD(v9) = -1071775487;
LABEL_114:
          v125 = 0LL;
          v86 = 176LL * (*((_DWORD *)a3 + 17) & 0x3F);
          v120 = 0LL;
          v121 = 0LL;
          v122 = 0LL;
          LODWORD(v120) = 200;
          v123 = 0LL;
          v87 = *(_QWORD *)v110;
          v124 = 0LL;
          *(_QWORD *)&v121 = v15;
          v88 = VIDMM_GLOBAL::QueueDeferredCommand(
                  v12,
                  (struct VIDMM_PAGING_QUEUE *)(*(_QWORD *)(v87 + 80) + v86),
                  (struct _VIDMM_DEFERRED_COMMAND *)&v120,
                  1,
                  0LL);
          if ( v88 < 0 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 5LL, 200LL, v88, 0LL);
          }
          KeWaitForSingleObject((PVOID)(v15 + 72), Executive, 0, 0, 0LL);
          v36 = (struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296);
          DXGFASTMUTEX::Acquire((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
          v89 = *(_QWORD *)(v15 + 40);
          v90 = v15 + 40;
          if ( !v89 )
          {
            goto LABEL_120;
          }
          if ( *(_QWORD *)(v89 + 8) == v90 )
          {
            v91 = *(_QWORD **)(v15 + 48);
            if ( *v91 == v90 )
            {
              *v91 = v89;
              *(_QWORD *)(v89 + 8) = v91;
LABEL_120:
              VIDMM_GLOBAL::CloseLocalAllocation(v12, v73, 1);
              v11 = (struct VIDMM_DEVICE *)a2;
              v17 = (struct VIDMM_ALLOC *)v15;
              goto LABEL_121;
            }
          }
LABEL_132:
          __fastfail(3u);
        }
      }
      v74 = VIDMM_GLOBAL::PinOneAllocation(v12, (struct VIDMM_ALLOC *)v15, 0LL, 0, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
      v9 = v74;
      if ( v74 < 0 )
      {
        _InterlockedIncrement(&dword_1C007681C);
        WdLogSingleEntry2(6LL, v15, v74);
        DxgkLogInternalTriageEvent(
          v75,
          262145LL,
          v76,
          (__int64)L"Couldn't allocate resources for allocation 0x%p, NtStatus=0x%08X.\n",
          v15,
          v9,
          0LL,
          0LL);
        goto LABEL_113;
      }
      DXGFASTMUTEX::Acquire((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
      if ( *((_BYTE *)a3 + 81) == 1 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v77) + 24) = a3;
        }
        LODWORD(v9) = -1071775482;
        DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
        goto LABEL_113;
      }
      if ( (*((_DWORD *)a3 + 19) & 1) != 0 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v77) + 24) = a3;
        }
        LODWORD(v9) = -1071775470;
        DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
        goto LABEL_113;
      }
      DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296));
    }
    else
    {
      v82 = *((_QWORD *)v11 + 3);
      if ( v82
        && (!*(_BYTE *)(v82 + 1903)
         && (*(_DWORD *)(v82 + 464) != 2 || *(int *)(*(_QWORD *)(*(_QWORD *)(v82 + 16) + 16LL) + 2820LL) < 2000)
         || (*((_DWORD *)a3 + 18) & 0x20) != 0) )
      {
        v83 = *((_DWORD *)a3 + 17) & 0x3F;
        v109 = 0LL;
        v115 = 0LL;
        v116 = (struct _VIDMM_MULTI_ALLOC *)v15;
        v84 = (struct _VIDSCH_SYNC_OBJECT **)(*(_QWORD *)(*(_QWORD *)v110 + 80LL) + 176 * v83);
        Resident = VIDMM_GLOBAL::MakeResident(
                     v12,
                     (struct VIDMM_PAGING_QUEUE *)v84,
                     (__int64 ***)&v116,
                     1LL,
                     0,
                     &v109,
                     &v115);
        LODWORD(v9) = Resident;
        if ( Resident == 259 )
        {
          VIDMM_GLOBAL::WaitForFence(v12, v84[11], v109);
          LODWORD(v9) = 0;
        }
        else if ( Resident < 0 )
        {
          goto LABEL_113;
        }
      }
    }
    *(_DWORD *)(v15 + 28) |= 0x40u;
    v93 = bTracingEnabled == 0;
    *a7 = (struct VIDMM_ALLOC *)v15;
    if ( v93 )
    {
LABEL_131:
      v97 = *((_QWORD *)a3 + 2);
      ++*((_DWORD *)v12 + 1920);
      *((_QWORD *)v12 + 961) += v97;
      return (unsigned int)v9;
    }
    v78 = *v105;
    if ( *v105 )
    {
      v103 = *(_DWORD *)(v78 + 16);
      v79 = *(_QWORD *)(v78 + 40);
      if ( v79 )
      {
        v80 = *(_DWORD *)(v79 + 16);
        v111 = *(_QWORD *)(v79 + 48);
        v102 = v80;
      }
    }
    v106 = *((_QWORD *)v101 + 3);
    if ( (**((_DWORD **)a3 + 69) & 8) != 0 )
    {
      v81 = (struct VIDMM_ALLOC **)*((_QWORD *)a3 + 51);
    }
    else
    {
      v81 = (struct VIDMM_ALLOC **)*((_QWORD *)v101 + 2);
    }
    v129 = v81;
    v92 = (__int64 *)(v78 + 40);
    v93 = v78 == 0;
    if ( v78 )
    {
      if ( *v92 )
      {
        v8 = *(_QWORD *)(*v92 + 56);
LABEL_128:
        v94 = *v92;
LABEL_129:
        v95 = *((_QWORD *)v11 + 3);
        v104 = *((_QWORD *)v12 + 3);
        CurrentProcessId = PsGetCurrentProcessId();
        if ( (byte_1C0076A41 & 8) != 0 )
        {
          McTemplateK0ppppppppppppq_EtwWriteTransfer(
            v102,
            &EventCreateDeviceAllocation,
            (__int64)v129,
            CurrentProcessId,
            v95,
            v104,
            v15,
            a3,
            v94,
            v8,
            v103,
            v102,
            v111,
            v129,
            v106);
        }
        goto LABEL_131;
      }
      v93 = v78 == 0;
    }
    v94 = 0LL;
    if ( v93 )
    {
      goto LABEL_129;
    }
    goto LABEL_128;
  }
  v36 = (struct _VIDMM_GLOBAL_ALLOC *)((char *)a3 + 296);
  LODWORD(v9) = -1071775488;
LABEL_121:
  VIDMM_DEVICE::NotifyAllocationClosed(v11, v17);
  operator delete((void *)v15);
  DXGFASTMUTEX::Release(v36);
  return (unsigned int)v9;
}
