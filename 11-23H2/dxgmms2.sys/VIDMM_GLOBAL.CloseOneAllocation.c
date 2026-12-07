/*
 * XREFs of ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 * Callers:
 *     ?AddDmaBufferToPool@VIDMM_DMA_POOL@@IEAAJ_KII@Z
 *     ?CloseAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@EPEAPEAU_VIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyContextAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?RemoveDmaBufferFromPool@VIDMM_DMA_POOL@@IEAAXPEAU_VIDMM_DMA_BUFFER@@@Z
 *     ?TransferOwnershipToSystemProcess@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU2@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@E@Z
 *     ??1DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?IsVidMmWorkerThread@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 *     ?WaitForAllPagingOperations@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     Feature_Servicing_VARangeRaceCondition__private_IsEnabledDeviceUsage
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::CloseOneAllocation(
        VIDMM_GLOBAL *this,
        _KEVENT *a2,
        struct _VIDMM_LOCAL_ALLOC **a3,
        char a4,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a5,
        struct _KEVENT **a6)
{
  __int64 Flink; // r8
  __int64 v10; // rsi
  __int64 v12; // rax
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *v14; // rcx
  __int64 v15; // rax
  int v16; // ecx
  _LIST_ENTRY *v17; // rax
  int v18; // eax
  _LIST_ENTRY *v19; // rdx
  LIST_ENTRY *p_WaitListHead; // rax
  _LIST_ENTRY *v21; // rcx
  __int64 result; // rax
  __int64 v23; // rcx
  _LIST_ENTRY *v24; // r14
  __int64 v25; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  CVirtualAddressAllocator *v28; // rbx
  VIDMM_GLOBAL *v29; // rcx
  CVirtualAddressAllocator *v30; // rcx
  _KEVENT *v31; // rax
  VIDMM_GLOBAL *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // r9d
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  _KEVENT **v42; // rdx
  struct VIDMM_ALLOC **v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // r14
  bool v46; // zf
  unsigned int v47; // ecx
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  _LIST_ENTRY *v55; // rcx
  _LIST_ENTRY *v56; // rbx
  _LIST_ENTRY *v57; // rbx
  _LIST_ENTRY *v58; // r12
  __int64 v59; // r14
  __int64 v60; // r13
  HANDLE CurrentProcessId; // rax
  _LIST_ENTRY *v62; // rbx
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // r8
  int v68; // r9d
  _LIST_ENTRY **v69; // rax
  _LIST_ENTRY *v70; // rdx
  _LIST_ENTRY *v71; // rcx
  __int64 Flink_low; // rcx
  __int64 v73; // [rsp+80h] [rbp-80h]
  unsigned int v74[2]; // [rsp+88h] [rbp-78h]
  __int64 v75; // [rsp+90h] [rbp-70h]
  __int64 v76; // [rsp+A0h] [rbp-60h]
  _OWORD v77[5]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v78; // [rsp+100h] [rbp+0h]
  _BYTE v79[32]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v80[5]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v81; // [rsp+180h] [rbp+80h]
  unsigned int v82; // [rsp+1D8h] [rbp+D8h]
  unsigned int v83; // [rsp+1E0h] [rbp+E0h]

  v83 = 0;
  Flink = (__int64)a2->Header.WaitListHead.Flink;
  *(_QWORD *)v74 = Flink;
  v10 = **(_QWORD **)&a2->Header.Lock;
  v82 = 0;
  v75 = 0LL;
  v73 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v12 = WdLogNewEntry5_WdTrace(this);
    Flink = *(_QWORD *)v74;
    *(_QWORD *)(v12 + 24) = a2;
  }
  if ( a3 )
  {
    *a3 = *(struct _VIDMM_LOCAL_ALLOC **)&a2->Header.Lock;
  }
  if ( bTracingEnabled )
  {
    Blink = a2->Header.WaitListHead.Blink;
    if ( Blink )
    {
      v83 = (unsigned int)Blink[1].Flink;
      v14 = Blink[2].Blink;
      if ( v14 )
      {
        v82 = (unsigned int)v14[1].Flink;
        v75 = (__int64)v14[3].Flink;
      }
    }
    if ( (**(_DWORD **)(v10 + 552) & 8) != 0 )
    {
      v15 = *(_QWORD *)(v10 + 408);
    }
    else
    {
      v15 = *(_QWORD *)(*(_QWORD *)&a2->Header.Lock + 16LL);
    }
    v73 = v15;
  }
  v16 = (int)a2[1].Header.WaitListHead.Flink;
  if ( (v16 & 1) == 0 )
  {
    v17 = a2->Header.WaitListHead.Flink;
    if ( v17 && v17[1].Blink || (*(_DWORD *)(v10 + 76) & 4) != 0 )
    {
      if ( (*(_DWORD *)(v10 + 76) & 4) == 0 )
      {
        VIDMM_GLOBAL::TerminateOneAllocation(this, (__int64 **)a2, Flink, a5, 0LL);
        goto LABEL_28;
      }
      a2[1].Header.SignalState |= 4u;
      LODWORD(a2[1].Header.WaitListHead.Flink) = v16 | 1;
    }
    else
    {
      v18 = a2[1].Header.SignalState | 4;
      a2[1].Header.SignalState = v18;
      if ( (v18 & 3) == 1 )
      {
        v19 = a2[2].Header.WaitListHead.Flink;
        p_WaitListHead = &a2[2].Header.WaitListHead;
        if ( v19->Blink != &a2[2].Header.WaitListHead )
        {
          goto LABEL_127;
        }
        v21 = a2[2].Header.WaitListHead.Blink;
        if ( v21->Flink != p_WaitListHead )
        {
          goto LABEL_127;
        }
        v21->Flink = v19;
        v19->Blink = v21;
        a2[1].Header.SignalState &= 0xFFFFFFFC;
        a2[2].Header.WaitListHead.Blink = 0LL;
        p_WaitListHead->Flink = 0LL;
      }
      if ( (*(_DWORD *)(v10 + 68) & 0x100) != 0 && *(_KEVENT **)(Flink + 256) == a2 )
      {
        *(_QWORD *)(Flink + 256) = 0LL;
      }
    }
    KeSetEvent(a2 + 3, 0, 0);
  }
LABEL_28:
  if ( a4 && ((__int64)a2[1].Header.WaitListHead.Flink & 1) != 0 && !KeReadStateEvent(a2 + 3) )
  {
    WdLogSingleEntry2(4LL, (__int64)a2, -1071775486LL);
    result = 3223191810LL;
    *a6 = a2 + 3;
    return result;
  }
  KeWaitForSingleObject(&a2[3], Executive, 0, 0, 0LL);
  VIDMM_GLOBAL::WaitForAllPagingOperations(this, (struct _VIDMM_GLOBAL_ALLOC *)v10);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v23) + 24) = a2;
  }
  v24 = a2[6].Header.WaitListHead.Blink;
  if ( v24 )
  {
    if ( (**(_DWORD **)(v10 + 552) & 0x10000008) != 0 )
    {
      v25 = **(_QWORD **)(*(_QWORD *)&a2->Header.Lock + 8LL);
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, _LIST_ENTRY *))VirtualMemoryInterface + 4))(v25, v24);
    }
    a2[6].Header.WaitListHead.Blink = 0LL;
  }
  if ( !(unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    v31 = (_KEVENT *)((char *)a2 + 128);
LABEL_50:
    if ( *(_KEVENT **)&v31->Header.Lock == v31 )
    {
      goto LABEL_55;
    }
    goto LABEL_51;
  }
  if ( (unsigned int)Feature_Servicing_VARangeRaceCondition__private_IsEnabledDeviceUsage() )
  {
    VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                *(VIDMM_PROCESS **)(*(_QWORD *)&a2->Header.Lock + 8LL),
                                *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                                *(_DWORD *)(**(_QWORD **)&a2->Header.Lock + 68LL) & 0x3F);
    v28 = VirtualAddressAllocator;
    if ( !VirtualAddressAllocator )
    {
      goto LABEL_55;
    }
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v79,
      (struct CVirtualAddressAllocator *)((char *)VirtualAddressAllocator + 56),
      *((_QWORD *)VirtualAddressAllocator + 8) != (_QWORD)KeGetCurrentThread());
    if ( a2[5].Header.WaitListHead.Flink == &a2[5].Header.WaitListHead && *(_KEVENT **)&a2[6].Header.Lock == &a2[6] )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::~DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v79);
      goto LABEL_55;
    }
    DXGAUTOPUSHLOCKEXCLUSIVE::~DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v79);
    if ( !VIDMM_GLOBAL::IsVidMmWorkerThread(this) )
    {
      v80[0] = 0xFFFFFFFF00000079uLL;
      v80[1] = (unsigned __int64)a2;
      memset(&v80[2], 0, 48);
      v81 = 0LL;
      VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(v29, (struct _VIDMM_SYSTEM_COMMAND *)v80);
      goto LABEL_55;
    }
    v30 = v28;
    goto LABEL_54;
  }
  if ( a2[5].Header.WaitListHead.Flink == &a2[5].Header.WaitListHead )
  {
    v31 = a2 + 6;
    goto LABEL_50;
  }
LABEL_51:
  if ( !VIDMM_GLOBAL::IsVidMmWorkerThread(this) )
  {
    v77[0] = 0xFFFFFFFF00000079uLL;
    v77[1] = (unsigned __int64)a2;
    memset(&v77[2], 0, 48);
    v78 = 0LL;
    VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(v32, (struct _VIDMM_SYSTEM_COMMAND *)v77);
    goto LABEL_55;
  }
  v30 = VIDMM_PROCESS::GetVirtualAddressAllocator(
          *(VIDMM_PROCESS **)(*(_QWORD *)&a2->Header.Lock + 8LL),
          *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
          *(_DWORD *)(v10 + 68) & 0x3F);
LABEL_54:
  CVirtualAddressAllocator::FreeAllocMappedVaRangeList(v30, (struct VIDMM_ALLOC *)a2);
LABEL_55:
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v10 + 320) == KeGetCurrentThread() )
  {
    if ( *(int *)(v10 + 328) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(v33, 262146LL, v34, (__int64)L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v10 + 328);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 304), 0) )
    {
      if ( bTracingEnabled )
      {
        v37 = *(_DWORD *)(v10 + 332);
        if ( v37 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v35, (const EVENT_DESCRIPTOR *)"g", v36, v37);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v10 + 312));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 304), 0);
    }
    if ( *(_QWORD *)(v10 + 320) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(v38, 262146LL, v39, (__int64)L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v10 + 328) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(v40, 262146LL, v41, (__int64)L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v10 + 320) = KeGetCurrentThread();
    *(_DWORD *)(v10 + 328) = 1;
  }
  v42 = (_KEVENT **)a2[1].Header.WaitListHead.Blink;
  if ( v42[1] != (_KEVENT *)&a2[1].Header.WaitListHead.Blink )
  {
    goto LABEL_127;
  }
  v43 = *(struct VIDMM_ALLOC ***)&a2[2].Header.Lock;
  if ( *v43 != (struct VIDMM_ALLOC *)&a2[1].Header.WaitListHead.Blink )
  {
    goto LABEL_127;
  }
  *v43 = (struct VIDMM_ALLOC *)v42;
  v42[1] = (_KEVENT *)v43;
  v44 = *(_QWORD *)&a2->Header.Lock;
  v45 = **(_QWORD **)&a2->Header.Lock;
  v76 = *(_QWORD *)(*(_QWORD *)&a2->Header.Lock + 24LL);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v43) + 24) = *(unsigned int *)(v44 + 36);
  }
  if ( a3 )
  {
    *(_DWORD *)(v45 + 76) |= 1u;
    ++*(_DWORD *)(v44 + 72);
    ++*(_DWORD *)(v45 + 420);
  }
  v46 = (*(_DWORD *)(v44 + 36))-- == 1;
  if ( v46 )
  {
    if ( *(int *)(v44 + 76) > 0 )
    {
      v47 = -*(_DWORD *)(v44 + 76);
      if ( (int)(v47 + _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 360), v47)) < 0 )
      {
        if ( g_IsInternalRelease )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        }
      }
    }
    if ( (*(_DWORD *)(v45 + 76) & 0x20) != 0 )
    {
      VIDMM_GLOBAL::UncommitLocalBackingStore(this, (struct _VIDMM_LOCAL_ALLOC *)v44, a3 == 0LL);
    }
    --*(_DWORD *)(v45 + 288);
    v48 = *(_QWORD *)(v44 + 56);
    if ( *(_QWORD *)(v48 + 8) != v44 + 56 )
    {
      goto LABEL_127;
    }
    v49 = *(_QWORD **)(v44 + 64);
    if ( *v49 != v44 + 56 )
    {
      goto LABEL_127;
    }
    *v49 = v48;
    *(_QWORD *)(v48 + 8) = v49;
    if ( *(_DWORD *)(v45 + 112) )
    {
      v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 16LL)
                                  + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL))
                      + 48LL)
          + 296LL * (*(_DWORD *)(v45 + 68) & 0x3F);
      v51 = *(_QWORD *)(v45 + 16);
      if ( (*(_DWORD *)(*(_QWORD *)(v45 + 120) + 80LL) & 0x1001) != 0 )
      {
        *(_QWORD *)(v50 + 240) -= v51;
      }
      else
      {
        *(_QWORD *)(v50 + 232) -= v51;
      }
    }
    v52 = *(_QWORD *)v44;
    if ( (**(_DWORD **)(*(_QWORD *)v44 + 552LL) & 0x20000000) != 0
      && v44 == *(_QWORD *)(v52 + 88)
      && (*(_DWORD *)(v52 + 76) & 4) == 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 26LL, v44, 0LL, 0LL);
    }
    if ( !a3 )
    {
      *(_BYTE *)(v44 + 32) |= 4u;
      operator delete((void *)v44);
    }
  }
  if ( *(struct _KTHREAD **)(v10 + 320) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, v10 + 296, 0LL, 0LL);
  }
  if ( *(int *)(v10 + 328) <= 0 )
  {
    WdLogSingleEntry1(1LL, 535LL);
    DxgkLogInternalTriageEvent(v53, 262146LL, v54, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
  }
  v46 = (*(_DWORD *)(v10 + 328))-- == 1;
  if ( v46 )
  {
    *(_QWORD *)(v10 + 320) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 304), 0);
  }
  KeLeaveCriticalRegion();
  if ( !bTracingEnabled )
  {
    goto LABEL_111;
  }
  v55 = a2->Header.WaitListHead.Blink;
  if ( v55 )
  {
    v56 = v55[2].Blink;
    if ( v56 )
    {
      v57 = v56[3].Blink;
LABEL_106:
      v58 = v55[2].Blink;
      goto LABEL_107;
    }
  }
  v57 = 0LL;
  v58 = 0LL;
  if ( v55 )
  {
    goto LABEL_106;
  }
LABEL_107:
  v59 = *(_QWORD *)v74;
  v60 = *((_QWORD *)this + 3);
  if ( *(_QWORD *)v74 )
  {
    v59 = *(_QWORD *)(*(_QWORD *)v74 + 24LL);
  }
  CurrentProcessId = PsGetCurrentProcessId();
  if ( (byte_1C0076A41 & 8) != 0 )
  {
    McTemplateK0ppppppppppppq_EtwWriteTransfer(
      v82,
      &EventDestroyDeviceAllocation,
      v75,
      CurrentProcessId,
      v59,
      v60,
      a2,
      v10,
      v58,
      v57,
      v83,
      v82,
      v75,
      v73,
      v76);
  }
LABEL_111:
  *((_QWORD *)this + 963) += *(_QWORD *)(v10 + 16);
  ++*((_DWORD *)this + 1924);
  v62 = a2->Header.WaitListHead.Flink[1].Flink;
  if ( v62 )
  {
    p_Blink = &v62[22].Blink;
    if ( p_Blink && p_Blink[1] == (_LIST_ENTRY *)KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        v64,
        262146LL,
        v65,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)p_Blink, 0) )
    {
      if ( bTracingEnabled )
      {
        v68 = *((_DWORD *)p_Blink + 6);
        if ( v68 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v66, (const EVENT_DESCRIPTOR *)"g", v67, v68);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)p_Blink, 0);
    }
    p_Blink[1] = (_LIST_ENTRY *)KeGetCurrentThread();
    v69 = &a2[4].Header.WaitListHead.Blink;
    v70 = a2[4].Header.WaitListHead.Blink;
    if ( (_LIST_ENTRY **)v70->Blink == &a2[4].Header.WaitListHead.Blink )
    {
      v71 = *(_LIST_ENTRY **)&a2[5].Header.Lock;
      if ( (_LIST_ENTRY **)v71->Flink == v69 )
      {
        v71->Flink = v70;
        v70->Blink = v71;
        *(_QWORD *)&a2[5].Header.Lock = 0LL;
        *v69 = 0LL;
        p_Blink[1] = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)p_Blink, 0);
        KeLeaveCriticalRegion();
        goto LABEL_124;
      }
    }
LABEL_127:
    __fastfail(3u);
  }
LABEL_124:
  if ( LODWORD(a2[7].Header.WaitListHead.Flink) )
  {
    Flink_low = SLODWORD(a2[7].Header.WaitListHead.Flink);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 56LL, (__int64)a2, Flink_low, 0LL);
  }
  operator delete(a2);
  return 0LL;
}
