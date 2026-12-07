/*
 * XREFs of ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 * Callers:
 *     ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?RestoreResourceCB@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@Z
 * Callees:
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?EvictAllReclaimedAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FillAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEAAJXZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ReclaimScrubRegionResources@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?Rotate@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS_HEAP_INTERFACE@@PEAXW4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ331@Z1TVIDMM_ROTATE_FLAGS@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SuspendPurgeForVPRGrow@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?TransferMemory@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAVVIDMM_SEGMENT@@T_LARGE_INTEGER@@PEA_N4@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_K1EE@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?Use64KbPagesForTransfer@@YAEPEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_SEGMENT@@@Z
 *     ?VidMmiRemoveProbeAndLockReference@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAU_VIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAU_VIDMM_LOCAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 *     memmove
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_MEMORY_SEGMENT::TransferToSegment(
        VIDMM_MEMORY_SEGMENT *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        struct _MDL *a3,
        bool a4)
{
  VIDMM_GLOBAL **v6; // r15
  VIDMM_GLOBAL *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r14
  struct _VIDMM_LOCAL_ALLOC *v10; // rbx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  VIDMM_SEGMENT *v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // r10
  __int64 v20; // rcx
  __int64 v21; // r8
  bool v22; // al
  unsigned __int64 v23; // r8
  unsigned int v24; // edx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r8
  unsigned int v27; // eax
  char *v28; // rax
  SIZE_T v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r8
  SIZE_T v34; // rdx
  SIZE_T v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r8
  SIZE_T v39; // rdx
  SIZE_T v40; // rbx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  bool v44; // [rsp+60h] [rbp-118h] BYREF
  bool v45; // [rsp+61h] [rbp-117h] BYREF
  struct _VIDMM_LOCAL_ALLOC *v46; // [rsp+68h] [rbp-110h]
  unsigned int v47; // [rsp+70h] [rbp-108h]
  _DWORD v48[7]; // [rsp+74h] [rbp-104h]
  size_t Size; // [rsp+90h] [rbp-E8h]
  union _LARGE_INTEGER v50; // [rsp+98h] [rbp-E0h] BYREF
  SIZE_T v51; // [rsp+A0h] [rbp-D8h]
  void *v52[5]; // [rsp+A8h] [rbp-D0h] BYREF
  unsigned __int64 v53; // [rsp+D0h] [rbp-A8h]
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-A0h] BYREF
  _DXGKARG_SETVIDEOPROTECTEDREGION v55; // [rsp+108h] [rbp-70h] BYREF

  v44 = a4;
  *(_QWORD *)&v48[1] = a3;
  v52[1] = this;
  v52[4] = a2;
  v48[3] = 0;
  v45 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  v46 = (struct _VIDMM_LOCAL_ALLOC *)*((_QWORD *)a2 + 11);
  v52[2] = v46;
  v6 = (VIDMM_GLOBAL **)((char *)this + 8);
  v52[3] = (char *)this + 8;
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(*((VIDMM_GLOBAL **)this + 1), a2, 1);
  if ( !VIDMM_GLOBAL::IsTdrPending(*v6) )
  {
    LODWORD(v9) = -1073741823;
    if ( *((_BYTE *)a2 + 80) )
    {
      v10 = v46;
      if ( *((int *)a2 + 91) > 0 )
      {
        VIDMM_GLOBAL::UnlockAllocation(v7, v46, 0LL, *((_QWORD *)a2 + 1), 0, 0);
        VIDMM_GLOBAL::ReturnPinnedBackingStore(*v6, *((_QWORD *)a2 + 1));
        *((_DWORD *)a2 + 19) &= ~2u;
        VidMmiRemoveProbeAndLockReference(a2);
      }
      *(SIZE_T *)((char *)&v55.CurrentSize + 4) = 0LL;
      HIDWORD(v55.NewStartOffset) = 0;
      *(_QWORD *)&v55.VprIndex = this;
      v55.CurrentStartOffset = *((_QWORD *)a2 + 24);
      *(_QWORD *)&v55.PhysicalAdapterIndex = a2;
      LODWORD(v55.CurrentSize) = 0;
      KeStackAttachProcess(**((PRKPROCESS **)v10 + 1), &ApcState);
      v9 = (int)VIDMM_GLOBAL::Rotate(
                  (__int64)*v6,
                  *(_QWORD *)(*((_QWORD *)v10 + 1) + 24LL),
                  *((_QWORD *)v10 + 3),
                  0,
                  *(__int64 *)&v48[1],
                  *((_QWORD *)a2 + 2),
                  (__int64)VIDMM_MEMORY_SEGMENT::RotateFrameBufferCopyCallback,
                  (__int64)&v55,
                  2 * (unsigned int)v44,
                  (__int64)a2);
      KeUnstackDetachProcess(&ApcState);
      v12 = *((_QWORD *)a2 + 30);
      if ( v12 )
      {
        (*(void (__fastcall **)(_QWORD, struct _VIDMM_GLOBAL_ALLOC *))(*(_QWORD *)v12 + 88LL))(*((_QWORD *)a2 + 30), a2);
      }
      if ( v44 )
      {
        if ( (int)v9 >= 0 )
        {
          goto LABEL_17;
        }
        *((_DWORD *)a2 + 17) |= 0x200000u;
        VIDMM_GLOBAL::FillAllocation(
          (ADAPTER_RENDER **)*v6,
          a2,
          *((_QWORD *)a2 + 2),
          v11,
          *((struct VIDMM_SEGMENT **)a2 + 25),
          (union _LARGE_INTEGER *)a2 + 24);
      }
      else
      {
        if ( (int)v9 < 0 )
        {
          WdLogSingleEntry1(1LL, v9);
          DxgkLogInternalTriageEvent(
            v13,
            0x40000LL,
            v14,
            (__int64)L"Failed to rotate VAD to CpuHostAperture. Status=%x\n",
            v9,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v9;
        }
        LODWORD(v9) = 0;
      }
      if ( (int)v9 < 0 )
      {
LABEL_18:
        *((_BYTE *)a2 + 83) = 1;
        v45 = 1;
        goto LABEL_19;
      }
LABEL_17:
      *((_BYTE *)v10 + 32) |= 1u;
      goto LABEL_18;
    }
    if ( !*((_BYTE *)a2 + 82) )
    {
      if ( *((_QWORD *)v46 + 3) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v46 + 1) + 24LL) + 144LL))(*(_QWORD *)(*((_QWORD *)v46 + 1) + 24LL));
      }
      if ( (*((_DWORD *)a2 + 17) & 0x100) == 0 && (*((_DWORD *)a2 + 18) & 0x800) == 0 )
      {
        VIDMM_GLOBAL::FillAllocation(
          (ADAPTER_RENDER **)*v6,
          a2,
          *((_QWORD *)a2 + 1),
          v8,
          this,
          (union _LARGE_INTEGER *)a2 + 24);
      }
      LODWORD(v9) = 0;
      v45 = 1;
    }
    if ( (int)v9 < 0 )
    {
      v44 = 0;
      LODWORD(v9) = VIDMM_MEMORY_SEGMENT::TransferMemory(
                      (VIDMM_GLOBAL **)this,
                      a2,
                      DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL,
                      *((struct VIDMM_SEGMENT **)a2 + 25),
                      *(union _LARGE_INTEGER *)((char *)a2 + 192),
                      &v44,
                      &v45);
      if ( v44 )
      {
        (*(void (__fastcall **)(_QWORD, struct _VIDMM_GLOBAL_ALLOC *))(**((_QWORD **)a2 + 30) + 88LL))(
          *((_QWORD *)a2 + 30),
          a2);
      }
      if ( (int)v9 < 0 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v20);
        }
        LODWORD(v9) = 0;
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventPerformanceWarning, v21, 2);
        }
        v51 = (SIZE_T)a2 + 552;
        if ( (**((_DWORD **)a2 + 69) & 8) == 0 )
        {
          KeStackAttachProcess(**((PRKPROCESS **)v46 + 1), &ApcState);
        }
        v22 = Use64KbPagesForTransfer(a2, *((struct VIDMM_SEGMENT **)a2 + 25));
        v23 = *((_QWORD *)a2 + 1);
        v24 = v22 ? 0x10000 : 4096;
        v48[0] = v24;
        v25 = v23 >> 12;
        v26 = v23 >> 16;
        if ( !v22 )
        {
          v26 = (unsigned int)v25;
        }
        *(_QWORD *)&v48[1] = v26;
        v48[5] = v26;
        v50 = *(union _LARGE_INTEGER *)((char *)a2 + 192);
        v27 = 0;
        while ( 1 )
        {
          v47 = v27;
          if ( v27 >= (unsigned int)v26 )
          {
            break;
          }
          v52[0] = 0LL;
          Size = v24;
          v53 = v24 * v27;
          v28 = VidMmMapViewOfAllocation(v46, (LARGE_INTEGER)(unsigned int)v53, v24, v52, 0);
          if ( v28 )
          {
            memmove(*((void **)this + 32), v28, Size);
            VidMmUnmapViewOfAllocation(v46, v52[0]);
          }
          else
          {
            *((_DWORD *)a2 + 17) |= 0x200000u;
          }
          VIDMM_GLOBAL::MemoryTransfer(
            *v6,
            a2,
            Size,
            (char *)v53,
            0LL,
            0LL,
            *(struct _MDL **)(*((_QWORD *)this + 33) + 8LL),
            this,
            &v50,
            0LL,
            0);
          VIDMM_GLOBAL::WaitForAllPagingEngines(*v6, a2);
          v50.QuadPart += Size;
          v27 = v47 + 1;
          v24 = v48[0];
          LODWORD(v26) = v48[1];
        }
        v45 = 1;
        if ( (**(_DWORD **)v51 & 8) == 0 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
      }
    }
    if ( (**((_DWORD **)a2 + 69) & 0x20000) == 0 )
    {
      goto LABEL_19;
    }
    v29 = *((_QWORD *)a2 + 2);
    v51 = v29;
    memset(&v55, 0, sizeof(v55));
    v55.PhysicalAdapterIndex = *((_DWORD *)this + 95);
    v55.SegmentIndex = VIDMM_SEGMENT::DriverId(this);
    if ( *((_DWORD *)this + 103) )
    {
      v35 = *((_QWORD *)a2 + 24) & ~*((_QWORD *)this + 50);
      if ( v35 < *((_QWORD *)this + 52) )
      {
        if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)*v6 + 5142) )
        {
          if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v36, &EventPerformanceWarning, v37, 24);
          }
          KeWaitForSingleObject((char *)*v6 + 41184, Executive, 0, 0, 0LL);
        }
        VIDMM_MEMORY_SEGMENT::SuspendPurgeForVPRGrow(this, a2);
        VIDMM_SEGMENT::ReclaimScrubRegionResources(this, a2);
        VIDMM_GLOBAL::EvictAllReclaimedAllocation(*v6, 0LL);
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*v6, *((_DWORD *)this + 95));
        v55.CurrentStartOffset = *((_QWORD *)this + 52);
        v55.CurrentSize = *((_QWORD *)this + 54);
        v55.NewStartOffset = v35;
        v39 = *((_QWORD *)this + 53) - v35;
        v55.NewSize = v39;
        *((_QWORD *)this + 54) = v39;
        *((_QWORD *)this + 52) = v35;
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0qqqxxp_EtwWriteTransfer(
            *((_QWORD *)*v6 + 3),
            v39,
            v38,
            v55.PhysicalAdapterIndex,
            v55.SegmentIndex,
            v55.VprIndex,
            v35,
            v39,
            *((_QWORD *)*v6 + 3));
        }
        LODWORD(v9) = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                        *(ADAPTER_RENDER **)(*((_QWORD *)*v6 + 3) + 2928LL),
                        (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v55);
        if ( (int)v9 < 0 && g_IsInternalRelease )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        }
      }
      if ( (int)v9 < 0 )
      {
        goto LABEL_87;
      }
      *((_DWORD *)a2 + 18) |= 0x200u;
      v40 = v51;
      *((_QWORD *)this + 55) += v51;
      if ( g_IsInternalReleaseOrDbg )
      {
        v41 = (_QWORD *)WdLogNewEntry5_WdTrace(v30);
        v41[3] = v40;
        v41[4] = *((_QWORD *)this + 55);
        v41[5] = a2;
      }
    }
    else
    {
      if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)*v6 + 5142) )
      {
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, &EventPerformanceWarning, v32, 24);
        }
        KeWaitForSingleObject((char *)*v6 + 41184, Executive, 0, 0, 0LL);
      }
      VIDMM_GLOBAL::EvictAllReclaimedAllocation(*v6, 0LL);
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*v6, *((_DWORD *)this + 95));
      v34 = *((_QWORD *)a2 + 24);
      v55.NewStartOffset = v34;
      v55.NewSize = v29;
      if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0qqqxxp_EtwWriteTransfer(
          *((_QWORD *)*v6 + 3),
          v34,
          v33,
          v55.PhysicalAdapterIndex,
          v55.SegmentIndex,
          v55.VprIndex,
          v34,
          v29,
          *((_QWORD *)*v6 + 3));
      }
      LODWORD(v9) = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                      *(ADAPTER_RENDER **)(*((_QWORD *)*v6 + 3) + 2928LL),
                      (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v55);
      if ( (int)v9 < 0 && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      }
    }
    if ( (int)v9 >= 0 )
    {
      goto LABEL_19;
    }
LABEL_87:
    WdLogSingleEntry1(1LL, 1033LL);
    DxgkLogInternalTriageEvent(
      v42,
      0x40000LL,
      v43,
      (__int64)L"Failed to set video protected region",
      1033LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v9;
  }
  LODWORD(v9) = -1073741130;
  if ( !v44 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    return (unsigned int)v9;
  }
LABEL_19:
  v15 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 25);
  *((_QWORD *)a2 + 15) = v15;
  *((_QWORD *)a2 + 16) = *((_QWORD *)a2 + 24);
  *(_WORD *)(*((_QWORD *)a2 + 69) + 6LL) = VIDMM_SEGMENT::DriverId(v15);
  *(_QWORD *)(*((_QWORD *)a2 + 69) + 32LL) = *((_QWORD *)a2 + 16) + *(_QWORD *)(*((_QWORD *)a2 + 15) + 24LL);
  *((_QWORD *)a2 + 25) = 0LL;
  v16 = *((_DWORD *)a2 + 19);
  if ( (v16 & 2) != 0 )
  {
    VIDMM_SEGMENT::UnlockAllocationBackingStore(*v6, a2, 0LL);
    VIDMM_GLOBAL::ReturnPinnedBackingStore(*v6, *((_QWORD *)a2 + 1));
    *((_DWORD *)a2 + 19) &= ~2u;
    v16 = *((_DWORD *)a2 + 19);
  }
  if ( v45 && (v16 & 8) == 0 && !*((_QWORD *)a2 + 30) )
  {
    VIDMM_GLOBAL::ResetBackingStore(*v6, a2);
  }
  if ( (**((_DWORD **)a2 + 69) & 0x10000) != 0 )
  {
    VIDMM_GLOBAL::NotifyResidency((ADAPTER_RENDER **)*v6, a2, 1u);
  }
  if ( *((_QWORD *)*v6 + 5132) )
  {
    v17 = VIDMM_SEGMENT::DriverId(this);
    VIDMM_GLOBAL::RecordPageMappingHistory(
      v18,
      v17,
      *((__int64 *)a2 + 16) >> 12,
      *((_QWORD *)a2 + 2) >> 12,
      3,
      (__int64)a2);
  }
  return (unsigned int)v9;
}
