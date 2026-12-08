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
  bool v42; // [rsp+60h] [rbp-118h] BYREF
  bool v43; // [rsp+61h] [rbp-117h] BYREF
  struct _VIDMM_LOCAL_ALLOC *v44; // [rsp+68h] [rbp-110h]
  unsigned int v45; // [rsp+70h] [rbp-108h]
  _DWORD v46[7]; // [rsp+74h] [rbp-104h]
  size_t Size; // [rsp+90h] [rbp-E8h]
  union _LARGE_INTEGER v48; // [rsp+98h] [rbp-E0h] BYREF
  SIZE_T v49; // [rsp+A0h] [rbp-D8h]
  void *v50[5]; // [rsp+A8h] [rbp-D0h] BYREF
  unsigned __int64 v51; // [rsp+D0h] [rbp-A8h]
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-A0h] BYREF
  _DXGKARG_SETVIDEOPROTECTEDREGION v53; // [rsp+108h] [rbp-70h] BYREF

  v42 = a4;
  *(_QWORD *)&v46[1] = a3;
  v50[1] = this;
  v50[4] = a2;
  v46[3] = 0;
  v43 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  v44 = (struct _VIDMM_LOCAL_ALLOC *)*((_QWORD *)a2 + 11);
  v50[2] = v44;
  v6 = (VIDMM_GLOBAL **)((char *)this + 8);
  v50[3] = (char *)this + 8;
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(*((VIDMM_GLOBAL **)this + 1), a2, 1);
  if ( !VIDMM_GLOBAL::IsTdrPending(*v6) )
  {
    LODWORD(v9) = -1073741823;
    if ( *((_BYTE *)a2 + 80) )
    {
      v10 = v44;
      if ( *((int *)a2 + 91) > 0 )
      {
        VIDMM_GLOBAL::UnlockAllocation(v7, v44, 0LL, *((_QWORD *)a2 + 1), 0, 0);
        VIDMM_GLOBAL::ReturnPinnedBackingStore(*v6, *((_QWORD *)a2 + 1));
        *((_DWORD *)a2 + 19) &= ~2u;
        VidMmiRemoveProbeAndLockReference(a2);
      }
      *(SIZE_T *)((char *)&v53.CurrentSize + 4) = 0LL;
      HIDWORD(v53.NewStartOffset) = 0;
      *(_QWORD *)&v53.VprIndex = this;
      v53.CurrentStartOffset = *((_QWORD *)a2 + 24);
      *(_QWORD *)&v53.PhysicalAdapterIndex = a2;
      LODWORD(v53.CurrentSize) = 0;
      KeStackAttachProcess(**((PRKPROCESS **)v10 + 1), &ApcState);
      v9 = (int)VIDMM_GLOBAL::Rotate(
                  (__int64)*v6,
                  *(_QWORD *)(*((_QWORD *)v10 + 1) + 24LL),
                  *((_QWORD *)v10 + 3),
                  0,
                  *(__int64 *)&v46[1],
                  *((_QWORD *)a2 + 2),
                  (__int64)VIDMM_MEMORY_SEGMENT::RotateFrameBufferCopyCallback,
                  (__int64)&v53,
                  2 * (unsigned int)v42,
                  (__int64)a2);
      KeUnstackDetachProcess(&ApcState);
      v12 = *((_QWORD *)a2 + 30);
      if ( v12 )
      {
        (*(void (__fastcall **)(_QWORD, struct _VIDMM_GLOBAL_ALLOC *))(*(_QWORD *)v12 + 88LL))(*((_QWORD *)a2 + 30), a2);
      }
      if ( v42 )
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
LABEL_16:
        if ( (int)v9 < 0 )
        {
LABEL_18:
          *((_BYTE *)a2 + 83) = 1;
          v43 = 1;
          goto LABEL_19;
        }
LABEL_17:
        *((_BYTE *)v10 + 32) |= 1u;
        goto LABEL_18;
      }
      if ( (int)v9 >= 0 )
      {
        LODWORD(v9) = 0;
        goto LABEL_16;
      }
      WdLogSingleEntry1(1LL, v9);
LABEL_14:
      DxgkLogInternalTriageEvent(v13, 0x40000LL, v14);
      return (unsigned int)v9;
    }
    if ( !*((_BYTE *)a2 + 82) )
    {
      if ( *((_QWORD *)v44 + 3) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v44 + 1) + 24LL) + 144LL))(*(_QWORD *)(*((_QWORD *)v44 + 1) + 24LL));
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
      v43 = 1;
    }
    if ( (int)v9 < 0 )
    {
      v42 = 0;
      LODWORD(v9) = VIDMM_MEMORY_SEGMENT::TransferMemory(
                      (VIDMM_GLOBAL **)this,
                      a2,
                      DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL,
                      *((struct VIDMM_SEGMENT **)a2 + 25),
                      *(union _LARGE_INTEGER *)((char *)a2 + 192),
                      &v42,
                      &v43);
      if ( v42 )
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
        v49 = (SIZE_T)a2 + 552;
        if ( (**((_DWORD **)a2 + 69) & 8) == 0 )
        {
          KeStackAttachProcess(**((PRKPROCESS **)v44 + 1), &ApcState);
        }
        v22 = Use64KbPagesForTransfer(a2, *((struct VIDMM_SEGMENT **)a2 + 25));
        v23 = *((_QWORD *)a2 + 1);
        v24 = v22 ? 0x10000 : 4096;
        v46[0] = v24;
        v25 = v23 >> 12;
        v26 = v23 >> 16;
        if ( !v22 )
        {
          v26 = (unsigned int)v25;
        }
        *(_QWORD *)&v46[1] = v26;
        v46[5] = v26;
        v48 = *(union _LARGE_INTEGER *)((char *)a2 + 192);
        v27 = 0;
        while ( 1 )
        {
          v45 = v27;
          if ( v27 >= (unsigned int)v26 )
          {
            break;
          }
          v50[0] = 0LL;
          Size = v24;
          v51 = v24 * v27;
          v28 = VidMmMapViewOfAllocation(v44, (LARGE_INTEGER)(unsigned int)v51, v24, v50, 0);
          if ( v28 )
          {
            memmove(*((void **)this + 32), v28, Size);
            VidMmUnmapViewOfAllocation(v44, v50[0]);
          }
          else
          {
            *((_DWORD *)a2 + 17) |= 0x200000u;
          }
          VIDMM_GLOBAL::MemoryTransfer(
            *v6,
            a2,
            Size,
            (char *)v51,
            0LL,
            0LL,
            *(struct _MDL **)(*((_QWORD *)this + 33) + 8LL),
            this,
            &v48,
            0LL,
            0);
          VIDMM_GLOBAL::WaitForAllPagingEngines(*v6, a2);
          v48.QuadPart += Size;
          v27 = v45 + 1;
          v24 = v46[0];
          LODWORD(v26) = v46[1];
        }
        v43 = 1;
        if ( (**(_DWORD **)v49 & 8) == 0 )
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
    v49 = v29;
    memset(&v53, 0, sizeof(v53));
    v53.PhysicalAdapterIndex = *((_DWORD *)this + 95);
    v53.SegmentIndex = VIDMM_SEGMENT::DriverId(this);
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
        v53.CurrentStartOffset = *((_QWORD *)this + 52);
        v53.CurrentSize = *((_QWORD *)this + 54);
        v53.NewStartOffset = v35;
        v39 = *((_QWORD *)this + 53) - v35;
        v53.NewSize = v39;
        *((_QWORD *)this + 54) = v39;
        *((_QWORD *)this + 52) = v35;
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0qqqxxp_EtwWriteTransfer(
            *((_QWORD *)*v6 + 3),
            v39,
            v38,
            v53.PhysicalAdapterIndex,
            v53.SegmentIndex,
            v53.VprIndex,
            v35,
            v39,
            *((_QWORD *)*v6 + 3));
        }
        LODWORD(v9) = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                        *(ADAPTER_RENDER **)(*((_QWORD *)*v6 + 3) + 2928LL),
                        (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v53);
        if ( (int)v9 < 0 && g_IsInternalRelease )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        }
      }
      if ( (int)v9 < 0 )
      {
LABEL_87:
        WdLogSingleEntry1(1LL, 1033LL);
        goto LABEL_14;
      }
      *((_DWORD *)a2 + 18) |= 0x200u;
      v40 = v49;
      *((_QWORD *)this + 55) += v49;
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
      v53.NewStartOffset = v34;
      v53.NewSize = v29;
      if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0qqqxxp_EtwWriteTransfer(
          *((_QWORD *)*v6 + 3),
          v34,
          v33,
          v53.PhysicalAdapterIndex,
          v53.SegmentIndex,
          v53.VprIndex,
          v34,
          v29,
          *((_QWORD *)*v6 + 3));
      }
      LODWORD(v9) = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
                      *(ADAPTER_RENDER **)(*((_QWORD *)*v6 + 3) + 2928LL),
                      (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v53);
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
    goto LABEL_87;
  }
  LODWORD(v9) = -1073741130;
  if ( !v42 )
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
  if ( v43 && (v16 & 8) == 0 && !*((_QWORD *)a2 + 30) )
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
