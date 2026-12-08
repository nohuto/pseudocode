/*
 * XREFs of ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 * Callers:
 *     ?EvictResource@VIDMM_MEMORY_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EEEPEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?SaveResourceCB@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?DiscardAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?EvictAllReclaimedAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FlushPagingBuffer@VIDMM_GLOBAL@@QEAAXEP6AXPEAX@Z0@Z
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEAAJXZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?MarkBlockAsAllocatedScrubPending@VIDMM_LINEAR_POOL@@QEAAXPEAX_K1@Z
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?NotifyContextAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 *     ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?Rotate@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS_HEAP_INTERFACE@@PEAXW4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ331@Z1TVIDMM_ROTATE_FLAGS@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?TransferMemory@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAVVIDMM_SEGMENT@@T_LARGE_INTEGER@@PEA_N4@Z
 *     ?Use64KbPagesForTransfer@@YAEPEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_SEGMENT@@@Z
 *     ?VidMmGetMDLForRange@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@_K1@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAU_VIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAU_VIDMM_LOCAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 *     memmove
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_MEMORY_SEGMENT::TransferToSystem(
        VIDMM_MEMORY_SEGMENT *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        unsigned __int8 a3,
        struct _VIDMM_LOCAL_ALLOC *a4,
        bool a5)
{
  ADAPTER_RENDER ***v9; // rdi
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  _DWORD *v14; // rbx
  VIDMM_GLOBAL *v15; // rcx
  _DWORD *v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  unsigned int v19; // r8d
  int v20; // edx
  char v21; // al
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v23; // ebx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  ADAPTER_RENDER **v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  ADAPTER_RENDER **v30; // rax
  char v31; // dl
  int v32; // r8d
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // ebx
  __int64 v36; // rdi
  void (__fastcall *v37)(__int64, struct _VIDMM_GLOBAL_ALLOC *, _QWORD, _QWORD, struct _MDL *, union _LARGE_INTEGER *, struct _MDL *, struct VIDMM_SEGMENT *); // rbx
  struct _MDL *MDLForRange; // rax
  __int64 v39; // r8
  __int64 (__fastcall *v40)(struct _MDL *, struct _MDL *, char *); // r13
  int v41; // r9d
  int v42; // eax
  union _LARGE_INTEGER *v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // r8
  int v46; // r8d
  bool v47; // al
  int v48; // r8d
  unsigned __int64 v49; // rdx
  unsigned int v50; // r9d
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  unsigned int v53; // eax
  ADAPTER_RENDER **v54; // rcx
  unsigned int v55; // ebx
  char *v56; // rax
  char v57; // dl
  __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  __int64 v60; // rcx
  unsigned __int64 v61; // rax
  __int64 v62; // rcx
  SIZE_T v63; // rcx
  SIZE_T v64; // rax
  char *v65; // rbx
  _QWORD *v66; // rax
  void *v67; // r12
  void (*v68)(void *); // r8
  void *v69; // r9
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // r8
  char *v74; // rcx
  ADAPTER_RENDER **v75; // rcx
  signed __int32 v76[8]; // [rsp+0h] [rbp-198h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-178h]
  union _LARGE_INTEGER *v78; // [rsp+28h] [rbp-170h]
  struct _MDL *v79; // [rsp+30h] [rbp-168h]
  struct VIDMM_SEGMENT *v80; // [rsp+38h] [rbp-160h]
  char v81; // [rsp+60h] [rbp-138h]
  bool v82; // [rsp+61h] [rbp-137h] BYREF
  char v83[2]; // [rsp+62h] [rbp-136h] BYREF
  unsigned int v84; // [rsp+64h] [rbp-134h]
  VIDMM_LINEAR_POOL **v85; // [rsp+68h] [rbp-130h]
  int v86; // [rsp+70h] [rbp-128h]
  SIZE_T v87; // [rsp+78h] [rbp-120h] BYREF
  _DWORD *v88; // [rsp+80h] [rbp-118h]
  char *v89; // [rsp+88h] [rbp-110h]
  union _LARGE_INTEGER v90; // [rsp+90h] [rbp-108h] BYREF
  void *v91; // [rsp+98h] [rbp-100h] BYREF
  VIDMM_MEMORY_SEGMENT *v92; // [rsp+A0h] [rbp-F8h] BYREF
  void *v93; // [rsp+A8h] [rbp-F0h] BYREF
  size_t Size; // [rsp+B0h] [rbp-E8h]
  ADAPTER_RENDER ***v95; // [rsp+B8h] [rbp-E0h]
  union _LARGE_INTEGER *v96; // [rsp+C0h] [rbp-D8h]
  _QWORD v97[4]; // [rsp+C8h] [rbp-D0h] BYREF
  unsigned __int64 v98; // [rsp+E8h] [rbp-B0h]
  struct _DXGKARG_SETVIDEOPROTECTEDREGION v99; // [rsp+F0h] [rbp-A8h] BYREF
  _KAPC_STATE ApcState; // [rsp+120h] [rbp-78h] BYREF

  v97[2] = this;
  v92 = this;
  v97[3] = a2;
  v97[1] = a4;
  memset(&ApcState, 0, sizeof(ApcState));
  v82 = 0;
  v9 = (ADAPTER_RENDER ***)((char *)this + 8);
  v95 = (ADAPTER_RENDER ***)((char *)this + 8);
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(*((VIDMM_GLOBAL **)this + 1), a2, 0);
  if ( (*v9)[5132] )
  {
    v10 = VIDMM_SEGMENT::DriverId(this);
    VIDMM_GLOBAL::RecordPageMappingHistory(v13, v10, v11, v12, 4, (__int64)a2);
  }
  v14 = (_DWORD *)((char *)a2 + 68);
  v88 = (_DWORD *)((char *)a2 + 68);
  v15 = (VIDMM_GLOBAL *)*((unsigned int *)a2 + 17);
  if ( ((unsigned __int16)v15 & 0x100) != 0 || (*((_DWORD *)a2 + 18) & 0x400) != 0 )
  {
    a3 = 0;
  }
  if ( ((unsigned int)v15 & 0x10000000) != 0 )
  {
    VIDMM_GLOBAL::NotifyContextAllocationEviction(v15, a2);
  }
  v89 = (char *)a2 + 552;
  if ( (**((_DWORD **)a2 + 69) & 0x10000) != 0 )
  {
    VIDMM_GLOBAL::NotifyResidency(*v9, a2, 0);
  }
  v16 = *(_DWORD **)v89;
  if ( (**(_DWORD **)v89 & 0x20000) != 0 && (*((_DWORD *)this + 20) & 0x40000) == 0 )
  {
    *v14 |= 0x200000u;
  }
  if ( (*v16 & 0x20000000) == 0 && (unsigned __int8)PsIsProcessCommitRelinquished(**((_QWORD **)a4 + 1)) )
  {
    *v14 |= 0x200000u;
  }
  v17 = 0;
  if ( (*v14 & 0x200000) == 0 )
  {
    v17 = a3;
  }
  v84 = v17;
  if ( VIDMM_GLOBAL::IsTdrPending((VIDMM_GLOBAL *)*v9) )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    LOBYTE(v19) = 0;
    v84 = v19;
  }
  v20 = *((_DWORD *)a2 + 19);
  LOBYTE(v18) = (v20 & 8) != 0;
  if ( ((unsigned __int8)v18 & ((VIDMM_GLOBAL::_Config & 8) == 0)) != 0 )
  {
    *((_BYTE *)a2 + 83) = 1;
    v21 = 1;
  }
  else
  {
    v21 = *((_BYTE *)a2 + 83);
  }
  if ( (_BYTE)v19 && (v20 & 8) != 0 && !v21 && a4 )
  {
    KeStackAttachProcess(**((PRKPROCESS **)a4 + 1), &ApcState);
    v93 = 0LL;
    v97[0] = VidMmMapViewOfAllocation(a4, 0LL, *((_QWORD *)a2 + 1), &v93, 1);
    if ( v97[0] )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, char *, int, int))VirtualMemoryInterface)(
              -1LL,
              v97,
              0LL,
              (char *)a2 + 8,
              0x1000000,
              4);
      VidMmUnmapViewOfAllocation(a4, v93);
      if ( v23 < 0 )
      {
        *((_BYTE *)a2 + 83) = 1;
        if ( bTracingEnabled )
        {
          v28 = *((_QWORD *)a2 + 1) >> 12;
          if ( (byte_1C0076A41 & 1) != 0 )
          {
            LODWORD(v79) = 0;
            LODWORD(v78) = v28;
            LODWORD(Timeout) = 0;
            McTemplateK0pqqt_EtwWriteTransfer(v28, &EventUnreset, v24, a2, Timeout, v78, v79);
          }
        }
        v29 = *((_QWORD *)a2 + 1);
        v30 = *v9;
        ++*((_DWORD *)v30 + 1860);
        v30[931] = (ADAPTER_RENDER *)((char *)v30[931] + v29);
      }
      else
      {
        if ( bTracingEnabled )
        {
          v25 = *((_QWORD *)a2 + 1) >> 12;
          if ( (byte_1C0076A41 & 1) != 0 )
          {
            LODWORD(v79) = 1;
            LODWORD(v78) = v25;
            LODWORD(Timeout) = 0;
            McTemplateK0pqqt_EtwWriteTransfer(v25, &EventUnreset, v24, a2, Timeout, v78, v79);
          }
        }
        v26 = *((_QWORD *)a2 + 1);
        v27 = *v9;
        ++*((_DWORD *)v27 + 1856);
        v27[929] = (ADAPTER_RENDER *)((char *)v27[929] + v26);
      }
      v14 = v88;
    }
    KeUnstackDetachProcess(&ApcState);
    LOBYTE(v19) = v84;
  }
  v31 = *((_BYTE *)a2 + 83) != 0 ? v19 : 0;
  v81 = v31;
  v32 = *((_DWORD *)a2 + 19);
  if ( (v32 & 8) == 0 && (*((_DWORD *)a2 + 18) & 0x20000) != 0 )
  {
    if ( a4 )
    {
      LOBYTE(v18) = ((v32 & 2) == 0) & ~*((_BYTE *)a4 + 32);
      if ( (_BYTE)v18 )
      {
        if ( !*((_QWORD *)a2 + 30) )
        {
          if ( (*v14 & 0x8000000) == 0 )
          {
            WdLogSingleEntry1(1LL, 1537LL);
            v80 = 0LL;
            v79 = 0LL;
            v78 = 0LL;
            Timeout = (PLARGE_INTEGER)1537;
            DxgkLogInternalTriageEvent(v33, 0x40000LL, v34);
            v31 = v81;
          }
          if ( !v31 )
          {
            goto LABEL_57;
          }
          VIDMM_GLOBAL::ResetBackingStore((VIDMM_GLOBAL *)*v9, a2);
          v31 = v81;
        }
      }
    }
  }
  if ( v31 && (**(_DWORD **)v89 & 0x8000000) != 0 )
  {
    if ( !a4 )
    {
      goto LABEL_74;
    }
    LOBYTE(v18) = ((*((_BYTE *)a2 + 76) & 2) == 0) & ~*((_BYTE *)a4 + 32);
    if ( (_BYTE)v18 )
    {
      if ( (int)VIDMM_GLOBAL::ChargePinnedBackingStore((VIDMM_GLOBAL *)*v9, *((_QWORD *)a2 + 1)) >= 0 )
      {
        if ( (int)VIDMM_SEGMENT::LockAllocationBackingStore(this, a2) < 0 )
        {
          VIDMM_GLOBAL::ReturnPinnedBackingStore((VIDMM_GLOBAL *)*v9, *((_QWORD *)a2 + 1));
        }
        else
        {
          *((_DWORD *)a2 + 19) |= 2u;
        }
      }
      v31 = v81;
    }
  }
LABEL_57:
  if ( a4 && (*((_BYTE *)a4 + 32) & 1) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v18);
    }
    memset(&v99, 0, 40);
    v35 = 3;
    if ( v81 )
    {
      if ( *((_BYTE *)a2 + 265) )
      {
        VIDMM_GLOBAL::WaitForAllPagingEngines((VIDMM_GLOBAL *)*v9, a2);
        v36 = *((_QWORD *)a2 + 30);
        v37 = *(void (__fastcall **)(__int64, struct _VIDMM_GLOBAL_ALLOC *, _QWORD, _QWORD, struct _MDL *, union _LARGE_INTEGER *, struct _MDL *, struct VIDMM_SEGMENT *))(*(_QWORD *)v36 + 120LL);
        MDLForRange = VidMmGetMDLForRange(a2, *((_QWORD *)a2 + 31), *((_QWORD *)a2 + 32));
        v37(v36, a2, *((_QWORD *)a2 + 31), *((_QWORD *)a2 + 32), MDLForRange, v78, v79, v80);
        LOBYTE(v39) = 1;
        (*(void (__fastcall **)(_QWORD, struct _VIDMM_GLOBAL_ALLOC *, __int64))(**((_QWORD **)a2 + 30) + 104LL))(
          *((_QWORD *)a2 + 30),
          a2,
          v39);
        v9 = v95;
      }
      *(_QWORD *)&v99.PhysicalAdapterIndex = a2;
      *(_QWORD *)&v99.VprIndex = this;
      v99.CurrentStartOffset = *((_QWORD *)a2 + 16);
      LODWORD(v99.CurrentSize) = 0;
      v40 = VIDMM_MEMORY_SEGMENT::RotateCopyCallback;
      v35 = 2;
    }
    else
    {
      v40 = 0LL;
    }
    KeStackAttachProcess(**((PRKPROCESS **)a4 + 1), &ApcState);
    if ( !a5 || (v41 = 3, !*((_BYTE *)a2 + 80)) )
    {
      v41 = 1;
    }
    v42 = VIDMM_GLOBAL::Rotate(
            (__int64)*v9,
            *(_QWORD *)(*((_QWORD *)a4 + 1) + 24LL),
            *((_QWORD *)a4 + 3),
            v35,
            0LL,
            0LL,
            (__int64)v40,
            (__int64)&v99,
            v41,
            (__int64)a2);
    if ( v42 == -1073741558 )
    {
      *v88 |= 0x200000u;
    }
    else if ( v42 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 4LL, v35, v42, 0LL);
    }
    *((_BYTE *)a4 + 32) &= ~1u;
    KeUnstackDetachProcess(&ApcState);
    goto LABEL_132;
  }
LABEL_74:
  if ( v31 )
  {
    v43 = (union _LARGE_INTEGER *)((char *)a2 + 128);
    v96 = (union _LARGE_INTEGER *)((char *)a2 + 128);
    if ( (int)VIDMM_MEMORY_SEGMENT::TransferMemory(
                (VIDMM_GLOBAL **)this,
                a2,
                DXGK_MEMORY_TRANSFER_LOCAL_TO_SYSTEM,
                *((struct VIDMM_SEGMENT **)a2 + 15),
                *(union _LARGE_INTEGER *)((char *)a2 + 128),
                &v82,
                0LL) < 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v44);
      }
      if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v44, &EventPerformanceWarning, v45, 2);
      }
      v46 = 0;
      v86 = 0;
      if ( (**(_DWORD **)v89 & 8) == 0 && a4 )
      {
        KeStackAttachProcess(**((PRKPROCESS **)a4 + 1), &ApcState);
        v46 = 1;
        v86 = 1;
      }
      LODWORD(v87) = v46;
      v47 = Use64KbPagesForTransfer(a2, *((struct VIDMM_SEGMENT **)a2 + 15));
      v49 = *((_QWORD *)a2 + 1);
      v50 = v47 ? 0x10000 : 4096;
      LODWORD(v85) = v50;
      v51 = v49 >> 12;
      v52 = v49 >> 16;
      if ( !v47 )
      {
        v52 = (unsigned int)v51;
      }
      v98 = v52;
      v90 = *v43;
      v53 = 0;
      while ( 1 )
      {
        v84 = v53;
        if ( v53 >= (unsigned int)v52 )
        {
          break;
        }
        v54 = *v9;
        v55 = v50 * v53;
        Size = v50;
        VIDMM_GLOBAL::MemoryTransfer(
          (VIDMM_GLOBAL *)v54,
          a2,
          v50,
          (char *)(v50 * v53),
          this,
          &v90,
          0LL,
          0LL,
          0LL,
          *(struct _MDL **)(*((_QWORD *)this + 33) + 8LL),
          0);
        VIDMM_GLOBAL::WaitForAllPagingEngines((VIDMM_GLOBAL *)*v9, a2);
        v90.QuadPart += Size;
        v91 = 0LL;
        v56 = VidMmMapViewOfAllocation(a4, (LARGE_INTEGER)v55, Size, &v91, 0);
        if ( v56 )
        {
          memmove(v56, *((const void **)this + 32), Size);
          VidMmUnmapViewOfAllocation(a4, v91);
        }
        else
        {
          *v88 |= 0x200000u;
        }
        v53 = v84 + 1;
        v48 = v86;
        LODWORD(v52) = v98;
        v50 = (unsigned int)v85;
      }
      v43 = v96;
      if ( v48 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
    }
  }
  else
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v18);
    }
    if ( (*v14 & 0x100) == 0 )
    {
      VIDMM_GLOBAL::DiscardAllocation(*v9, a2);
    }
    v43 = (union _LARGE_INTEGER *)((char *)a2 + 128);
  }
  if ( (**(_DWORD **)v89 & 0x20000) != 0 && *((_QWORD *)a2 + 17) )
  {
    memset(&v99, 0, sizeof(v99));
    v99.PhysicalAdapterIndex = *((_DWORD *)this + 95);
    v99.SegmentIndex = VIDMM_SEGMENT::DriverId(this);
    v57 = 1;
    if ( *((_DWORD *)this + 103) )
    {
      v87 = 0LL;
      v92 = 0LL;
      v83[0] = 0;
      v58 = *((_QWORD *)this + 19);
      v85 = (VIDMM_LINEAR_POOL **)((char *)this + 152);
      if ( (unsigned int)VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
                           v58,
                           *((_QWORD *)this + 52),
                           *((_QWORD *)this + 53),
                           0,
                           (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::CheckLowestAddress,
                           (__int64)this,
                           (__int64)&v87,
                           &v92,
                           (__int64)v83) != -1073741823 )
      {
        goto LABEL_112;
      }
      v85 = (VIDMM_LINEAR_POOL **)((char *)this + 152);
      if ( v87 != v43->QuadPart )
      {
        goto LABEL_112;
      }
      v59 = *((_QWORD *)this + 53);
      v60 = *((_QWORD *)a2 + 17);
      v61 = *(_QWORD *)v60 + *(_QWORD *)(v60 + 8);
      if ( v61 >= v59 )
      {
LABEL_109:
        v61 = *((_QWORD *)this + 53);
      }
      else
      {
        while ( 1 )
        {
          v62 = *(_QWORD *)(v60 + 40);
          if ( v62 == *((_QWORD *)this + 19) + 72LL )
          {
            break;
          }
          v60 = v62 - 40;
          if ( *(_BYTE *)(v60 + 56) != 2 )
          {
            break;
          }
          v61 = *(_QWORD *)v60 + *(_QWORD *)(v60 + 8);
          if ( v61 >= v59 )
          {
            goto LABEL_109;
          }
        }
      }
      v63 = v61 & ~*((_QWORD *)this + 50);
      v87 = v63;
      v64 = *((_QWORD *)this + 52);
      v85 = (VIDMM_LINEAR_POOL **)((char *)this + 152);
      if ( v63 > v64 )
      {
        v99.CurrentStartOffset = v64;
        v99.CurrentSize = *((_QWORD *)this + 54);
        v99.NewStartOffset = v63;
        v99.NewSize = v59 - v63;
        *((_QWORD *)this + 54) = v59 - v63;
        *((_QWORD *)this + 52) = v63;
        v57 = 1;
        v85 = (VIDMM_LINEAR_POOL **)((char *)this + 152);
      }
      else
      {
LABEL_112:
        v57 = 0;
      }
    }
    else
    {
      v99.CurrentStartOffset = v43->QuadPart;
      v99.CurrentSize = ~*((_QWORD *)this + 50) & (*((_QWORD *)this + 50) + *((_QWORD *)a2 + 2));
      v85 = (VIDMM_LINEAR_POOL **)((char *)v92 + 152);
    }
    if ( v57 )
    {
      v65 = (char *)operator new(0x68uLL, 0x31356956u, POOL_FLAG_PAGED);
      v66 = operator new(0x30uLL, 0x38356956u, POOL_FLAG_PAGED);
      v67 = v66;
      if ( v65 )
      {
        if ( v66 )
        {
          *((_QWORD *)v65 + 2) = DeferredSetVprCallback;
          *((_QWORD *)v65 + 4) = DeferredSetVprCompletionCallback;
          *(struct _DXGKARG_SETVIDEOPROTECTEDREGION *)(v65 + 56) = v99;
          *((_QWORD *)v65 + 5) = *v9;
          *((_QWORD *)v65 + 6) = v66;
          v66[2] = this;
          v66[3] = *((_QWORD *)a2 + 17);
          v66[4] = *((_QWORD *)a2 + 2);
          v66[5] = **((_QWORD **)a2 + 66);
          *((_QWORD *)v65 + 3) = v65;
          VIDMM_GLOBAL::EvictAllReclaimedAllocation((VIDMM_GLOBAL *)*v9, 0LL);
          VIDMM_GLOBAL::FlushPagingBuffer((VIDMM_GLOBAL *)*v9, 0, v68, v69);
          VIDMM_LINEAR_POOL::MarkBlockAsAllocatedScrubPending(
            *v85,
            *((unsigned __int64 **)a2 + 17),
            v99.CurrentStartOffset,
            v99.NewStartOffset);
          DXG_DEFERRED_WORK_QUEUE::QueueWorkItem((PULONG_PTR)*v9 + 5142, (struct DXG_DEFERRED_QUEUE_WORK_ITEM *)v65);
          *((_QWORD *)a2 + 17) = 0LL;
          if ( *((_DWORD *)a2 + 28) != 1 )
          {
            VIDMM_SEGMENT::DecrementBytesCommitted(this, **((struct VIDMM_PARTITION ***)a2 + 66), *((_QWORD *)a2 + 2));
            --*((_DWORD *)this + 80);
          }
          goto LABEL_132;
        }
        operator delete(v65);
      }
      if ( v67 )
      {
        operator delete(v67);
      }
      if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)*v9 + 5142) )
      {
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v70, &EventPerformanceWarning, v71, 24);
        }
        KeWaitForSingleObject(*v9 + 5148, Executive, 0, 0, 0LL);
      }
      VIDMM_GLOBAL::EvictAllReclaimedAllocation((VIDMM_GLOBAL *)*v9, 0LL);
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle((VIDMM_GLOBAL *)*v9, *((_DWORD *)this + 95));
      VIDMM_SEGMENT::CheckFreeVPRReserve(this, &v99);
      if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0qqqxxp_EtwWriteTransfer(
          (__int64)(*v9)[3],
          v72,
          v73,
          v99.PhysicalAdapterIndex,
          v99.SegmentIndex,
          v99.VprIndex,
          v99.NewStartOffset,
          v99.NewSize,
          (char)(*v9)[3]);
      }
      if ( (int)ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                  *((ADAPTER_RENDER **)(*v9)[3] + 366),
                  (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v99) < 0
        && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      }
    }
  }
LABEL_132:
  *v88 &= ~0x8000000u;
  v74 = v89;
  *(_WORD *)(*(_QWORD *)v89 + 6LL) = 0;
  *(_QWORD *)(*(_QWORD *)v74 + 32LL) = 0LL;
  *((_QWORD *)a2 + 15) = 0LL;
  if ( v82 )
  {
    (*(void (__fastcall **)(_QWORD, struct _VIDMM_GLOBAL_ALLOC *))(**((_QWORD **)a2 + 30) + 88LL))(
      *((_QWORD *)a2 + 30),
      a2);
  }
  v75 = *v9;
  _InterlockedOr(v76, 0);
  v75[5] = (ADAPTER_RENDER *)((char *)v75[5] + 1);
}
