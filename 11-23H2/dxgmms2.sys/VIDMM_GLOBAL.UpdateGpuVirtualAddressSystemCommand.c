/*
 * XREFs of ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@IEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?BuildVaRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@0IPEAU_LIST_ENTRY@@_K22@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RecordVaPagingHistoryUpdateGpuVa@VIDMM_GLOBAL@@QEAAXEPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@IPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaOp@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@PEAUVIDMM_ALLOC@@PEAU_D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?RemovePendingOperationFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForMdl@@YAXPEAU_DXGK_ADL@@PEAU_MDL@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchGetPagingContext
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitSignalToHwQueue
 */

__int64 __fastcall VIDMM_GLOBAL::UpdateGpuVirtualAddressSystemCommand(
        VIDMM_GLOBAL *this,
        char *P,
        struct VIDMM_ALLOC **a3)
{
  unsigned __int64 v3; // r12
  VIDMM_GLOBAL *v5; // r15
  struct VIDMM_PROCESS ***v6; // rax
  int v7; // ebx
  struct VIDMM_PROCESS **v8; // r13
  CVirtualAddressAllocator *v9; // rcx
  int v10; // esi
  CVirtualAddressAllocator *v11; // rcx
  struct _LIST_ENTRY **v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  struct _LIST_ENTRY **v16; // rdx
  struct _LIST_ENTRY *v17; // rcx
  struct _LIST_ENTRY *v18; // rax
  VIDMM_GLOBAL *v19; // rcx
  __int64 v20; // r14
  struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v21; // r14
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION_TYPE OperationType; // eax
  VIDMM_GLOBAL *v23; // rcx
  struct _DXGK_ADL *v24; // r8
  char *v25; // r14
  _QWORD *v26; // r15
  struct VIDMM_MAPPED_VA_RANGE *v27; // rbx
  struct VIDMM_MAPPED_VA_RANGE *v28; // rdx
  unsigned __int64 v29; // rax
  __int64 *v30; // rax
  __int64 v31; // rcx
  VIDMM_GLOBAL *v32; // rcx
  char *v33; // r15
  char *v34; // rax
  __int64 v35; // r14
  __int64 v36; // rdx
  D3DGPU_SIZE_T v37; // rcx
  char v38; // al
  VIDMM_SEGMENT *v39; // rdx
  int v40; // eax
  D3DGPU_SIZE_T v41; // rsi
  int v42; // r9d
  struct _MDL *v43; // rax
  struct _MDL *v44; // rbx
  unsigned __int64 v45; // rax
  char v46; // r8
  unsigned __int64 v47; // rax
  void **v48; // rbx
  bool v49; // zf
  struct VIDMM_MAPPED_VA_RANGE *v50; // rdx
  unsigned __int64 v51; // rax
  char *v52; // rax
  __int64 v53; // rcx
  _QWORD *v54; // rax
  char *v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r15
  VIDMM_GLOBAL *v58; // rcx
  struct VIDMM_ALLOC *v59; // r8
  unsigned __int64 v60; // r9
  int v61; // ecx
  char v62; // al
  VIDMM_SEGMENT *v63; // rcx
  unsigned __int64 *v64; // rdx
  struct _MDL *FullMDL; // rbx
  unsigned __int64 LogicalAddress; // rax
  __int64 v67; // rax
  unsigned int v68; // r15d
  char *v69; // r14
  struct VIDMM_MAPPED_VA_RANGE *v70; // rdx
  int v71; // eax
  unsigned __int64 v72; // rdx
  void *v73; // r8
  unsigned __int64 v74; // rax
  void *pMetaData; // rax
  unsigned __int64 v76; // rax
  struct _LIST_ENTRY *v77; // rcx
  __int64 *v78; // rax
  __int64 v79; // rcx
  _QWORD *v80; // rax
  __int64 v81; // rax
  UINT Size; // r14d
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // rbx
  __int64 v86; // rcx
  __int64 v87; // r8
  const wchar_t *v88; // r9
  unsigned int v89; // ebx
  __int64 v90; // rcx
  __int64 v91; // r8
  struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v93; // [rsp+20h] [rbp-E0h]
  DXGK_HDR_METADATA v94; // [rsp+50h] [rbp-B0h] BYREF
  struct _LIST_ENTRY *v95; // [rsp+60h] [rbp-A0h] BYREF
  int v96; // [rsp+68h] [rbp-98h]
  struct _LIST_ENTRY **v97; // [rsp+70h] [rbp-90h]
  D3DGPU_SIZE_T AllocationOffsetInBytes; // [rsp+78h] [rbp-88h]
  _QWORD *v99; // [rsp+80h] [rbp-80h]
  __int128 v100; // [rsp+88h] [rbp-78h] BYREF
  struct VIDMM_ALLOC *v101; // [rsp+98h] [rbp-68h]
  __int64 v102; // [rsp+A0h] [rbp-60h] BYREF
  PULONG_PTR PushLock[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v104; // [rsp+B8h] [rbp-48h]
  __int64 v105; // [rsp+C0h] [rbp-40h]
  int v106; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v107; // [rsp+D0h] [rbp-30h]
  char v108; // [rsp+D8h] [rbp-28h]
  struct _LIST_ENTRY *v109; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v110; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v111; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v112[9]; // [rsp+F8h] [rbp-8h] BYREF
  DXGK_HDR_METADATA v114; // [rsp+158h] [rbp+58h] BYREF
  char v115; // [rsp+168h] [rbp+68h]

  v114.pMetaData = a3;
  v3 = -1LL;
  v5 = this;
  v106 = -1;
  v107 = 0LL;
  if ( (qword_1C0076010 & 2) != 0 )
  {
    v108 = 1;
    v106 = 8011;
    if ( byte_1C0076A41 < 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 8011);
    }
  }
  else
  {
    v108 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v106, 8011LL);
  v6 = (struct VIDMM_PROCESS ***)*((_QWORD *)P + 11);
  v115 = 0;
  v7 = 0;
  v8 = *v6;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)PushLock, *v6 + 7, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock[1]);
  v10 = -1073741823;
  v104 = 2;
  if ( !*((_QWORD *)P + 14) )
  {
    WdLogSingleEntry0(4LL);
    v7 = -1073741823;
    v115 = 1;
  }
  CVirtualAddressAllocator::RemovePendingOperationFromVad(v9, (struct VIDMM_VAD_PENDING_OPERATION *)(P + 128));
  if ( P[176] )
  {
    if ( !*((_QWORD *)P + 15) )
    {
      WdLogSingleEntry0(4LL);
      v7 = -1073741823;
      v115 = 1;
    }
    CVirtualAddressAllocator::RemovePendingOperationFromVad(v11, (struct VIDMM_VAD_PENDING_OPERATION *)(P + 152));
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)PushLock);
  v12 = *(struct _LIST_ENTRY ***)(*(_QWORD *)(*((_QWORD *)P + 11) + 16LL) + 32LL);
  if ( *((_BYTE *)v12 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)v12 + 50, 0, 0) )
  {
    goto LABEL_134;
  }
  v10 = v7;
  if ( v7 < 0 )
  {
    LODWORD(v20) = v114.Type;
    goto LABEL_131;
  }
  v13 = *((unsigned int *)P + 4);
  v94.pMetaData = 0LL;
  v14 = 5 * v13;
  v15 = *((_QWORD *)P + 14);
  v105 = v14;
  v16 = (struct _LIST_ENTRY **)(v15 + 96 + 8 * v14);
  v17 = *v16;
  v97 = v16;
  if ( v17 == (struct _LIST_ENTRY *)v16 )
  {
    v18 = (struct _LIST_ENTRY *)(v15 + 96 + 8 * v14);
  }
  else
  {
    v18 = *(struct _LIST_ENTRY **)(v15 + 8 * v14 + 112);
    if ( !v18 )
    {
      v18 = v17;
    }
  }
  v95 = v18;
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(v5) )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVa(
      v19,
      0,
      v8[12],
      *(struct _VIDSCH_CONTEXT **)P,
      *((_DWORD *)P + 5),
      *((struct _VIDSCH_SYNC_OBJECT **)P + 9),
      *((_QWORD *)P + 10));
    v12 = v97;
  }
  v20 = *((unsigned int *)P + 9);
  v94.Size = v20;
  if ( (unsigned int)v20 >= *((_DWORD *)P + 5) )
  {
    goto LABEL_134;
  }
  while ( 1 )
  {
    v21 = (struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)(*((_QWORD *)P + 3) + (v20 << 6));
    OperationType = v21->OperationType;
    if ( v21->OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP
      || OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP_PROTECT )
    {
      v101 = *(struct VIDMM_ALLOC **)(*((_QWORD *)P + 8) + 8LL * v21->Map.hAllocation);
      v57 = **(_QWORD **)v101;
      v102 = v57;
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
      {
        VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(v58, v8[12], *(struct _VIDSCH_CONTEXT **)P, v59, v21);
        v59 = v101;
      }
      v60 = 0LL;
      v61 = 0;
      AllocationOffsetInBytes = 0LL;
      *(_OWORD *)PushLock = 0LL;
      v62 = *((_DWORD *)v59 + 7) & 3;
      v96 = 0;
      if ( v62 == 2 )
      {
        v63 = *(VIDMM_SEGMENT **)(v57 + 120);
        AllocationOffsetInBytes = v21->Map.AllocationOffsetInBytes;
        if ( (*((_DWORD *)v63 + 20) & 0x1001) != 0 )
        {
          FullMDL = VidMmGetFullMDL((struct _VIDMM_GLOBAL_ALLOC *)v57, 0LL);
          LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(v57 + 544));
          VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)PushLock, FullMDL, LogicalAddress);
          v59 = v101;
          v61 = 0;
          v60 = AllocationOffsetInBytes;
          v96 = 0;
        }
        else
        {
          v64 = (unsigned __int64 *)(*(_QWORD *)(v57 + 128) >> 12);
          LODWORD(PushLock[0]) = *(_DWORD *)(v57 + 16) >> 12;
          PushLock[1] = v64;
          HIDWORD(PushLock[0]) = 1;
          v61 = VIDMM_SEGMENT::DriverId(v63);
          v96 = v61;
        }
      }
      if ( (*((_BYTE *)this + 40937) & 0x10) != 0 )
      {
        v67 = 1LL;
      }
      else
      {
        v67 = v21->Map.SizeInBytes / v21->Map.AllocationSizeInBytes;
      }
      v68 = *((_DWORD *)P + 10);
      v99 = (_QWORD *)v67;
      if ( v68 < (unsigned int)v67 )
      {
        v69 = P + 96;
        while ( 1 )
        {
          *(_QWORD *)&v100 = *(_QWORD *)v69;
          v27 = (struct VIDMM_MAPPED_VA_RANGE *)(v100 - 8);
          v70 = (struct VIDMM_MAPPED_VA_RANGE *)(v100 - 8);
          if ( (*((_DWORD *)v59 + 7) & 3) == 2 )
          {
            LOBYTE(v94.Type) = 0;
            v10 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                    (__int64)v8,
                    (__int64)v70,
                    *(_DWORD *)(v102 + 68) & 0x3F,
                    v61,
                    v60,
                    (struct _DXGK_ADL *)PushLock,
                    2,
                    (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)v114.pMetaData,
                    &v94);
            if ( LOBYTE(v94.Type) )
            {
              v76 = *((_QWORD *)v27 + 12);
              if ( v3 < v76 )
              {
                v76 = v3;
              }
              v3 = v76;
              if ( v94.pMetaData <= (void *)*((_QWORD *)v27 + 13) )
              {
                v94.pMetaData = (void *)*((_QWORD *)v27 + 13);
              }
            }
            if ( v10 < 0 )
            {
              WdLogSingleEntry3(3LL, *((_QWORD *)v27 + 12), *((_QWORD *)v27 + 13), 26260LL);
              goto LABEL_127;
            }
          }
          else
          {
            v71 = CVirtualAddressAllocator::UncommitVirtualAddressRange(
                    (CVirtualAddressAllocator *)v8,
                    v70,
                    (struct VIDMM_ALLOC **)v114.pMetaData,
                    0);
            v72 = *((_QWORD *)v27 + 12);
            v10 = v71;
            v73 = (void *)*((_QWORD *)v27 + 13);
            v74 = v72;
            if ( v3 < v72 )
            {
              v74 = v3;
            }
            v3 = v74;
            pMetaData = (void *)*((_QWORD *)v27 + 13);
            if ( v94.pMetaData > v73 )
            {
              pMetaData = v94.pMetaData;
            }
            v94.pMetaData = pMetaData;
            if ( v10 < 0 )
            {
              WdLogSingleEntry2(3LL, v72, (__int64)v73);
              goto LABEL_127;
            }
          }
          if ( *v97 != (struct _LIST_ENTRY *)v97 )
          {
            v77 = v95;
            if ( (_LIST_ENTRY *)*((_QWORD *)v27 + 12) < v95[5].Blink )
            {
              v77 = *v97;
            }
            v95 = v77;
          }
          v78 = *(__int64 **)v69;
          if ( *(char **)(*(_QWORD *)v69 + 8LL) != v69 )
          {
            goto LABEL_125;
          }
          v79 = *v78;
          if ( *(__int64 **)(*v78 + 8) != v78 )
          {
            goto LABEL_125;
          }
          v80 = (_QWORD *)v100;
          *(_QWORD *)v69 = v79;
          *(_QWORD *)(v79 + 8) = v69;
          *((_QWORD *)v27 + 2) = 0LL;
          *v80 = 0LL;
          v10 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
                  (CVirtualAddressAllocator *)v8,
                  *((struct VIDMM_VAD **)P + 14),
                  *((_DWORD *)P + 4),
                  &v95,
                  v27);
          if ( v10 < 0 )
          {
            goto LABEL_122;
          }
          ++v68;
          v59 = v101;
          v60 = AllocationOffsetInBytes;
          v81 = *((_QWORD *)P + 14);
          v95 = v95->Blink;
          *(_QWORD *)(v81 + 8 * v105 + 112) = v95;
          v61 = v96;
          if ( v68 >= (unsigned int)v99 )
          {
            v12 = v97;
            goto LABEL_120;
          }
        }
      }
      v12 = v97;
      goto LABEL_119;
    }
    if ( OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_UNMAP )
    {
      break;
    }
    if ( OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_COPY )
    {
      v95 = *v12;
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(v5) )
      {
        VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(v32, v8[12], *(struct _VIDSCH_CONTEXT **)P, 0LL, v21);
      }
      v33 = P + 48;
      if ( *(char **)v33 == v33 )
      {
        v10 = CVirtualAddressAllocator::BuildVaRangeList(
                v8,
                *((struct VIDMM_VAD **)P + 15),
                *((struct VIDMM_VAD **)P + 14),
                *((_DWORD *)P + 4),
                (struct _LIST_ENTRY *)P + 3,
                v21->Map.BaseAddress,
                v21->Map.BaseAddress + v21->Map.SizeInBytes,
                v21->Unmap.Protection.Value);
      }
      if ( v10 >= 0 )
      {
        v109 = *(struct _LIST_ENTRY **)(*((_QWORD *)P + 14) + 8 * v105 + 96);
        while ( 1 )
        {
          v34 = *(char **)v33;
          v99 = v34;
          if ( v34 == v33 || v10 < 0 )
          {
            break;
          }
          v35 = (__int64)(v34 - 8);
          v36 = *((_QWORD *)v34 + 6);
          if ( v36 )
          {
            v37 = **(_QWORD **)v36;
            v38 = *(_DWORD *)(v36 + 28) & 3;
            AllocationOffsetInBytes = v37;
            if ( v38 == 2 )
            {
              v39 = *(VIDMM_SEGMENT **)(v37 + 120);
              v100 = 0LL;
              if ( (*((_DWORD *)v39 + 20) & 0x1001) != 0 )
              {
                v43 = VidMmGetFullMDL((struct _VIDMM_GLOBAL_ALLOC *)v37, 0LL);
                v41 = AllocationOffsetInBytes;
                v44 = v43;
                v45 = SysMmGetLogicalAddress(*(void *const *)(AllocationOffsetInBytes + 544));
                VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)&v100, v44, v45);
                v42 = 0;
              }
              else
              {
                LODWORD(v100) = *(_DWORD *)(v37 + 16) >> 12;
                *((_QWORD *)&v100 + 1) = *(_QWORD *)(v37 + 128) >> 12;
                DWORD1(v100) = 1;
                v40 = VIDMM_SEGMENT::DriverId(v39);
                v41 = AllocationOffsetInBytes;
                v42 = v40;
              }
              v46 = *(_DWORD *)(v41 + 68) & 0x3F;
              v93 = *(struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION **)(v35 + 72);
              BYTE1(v94.Type) = 0;
              v10 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                      (__int64)v8,
                      v35,
                      v46,
                      v42,
                      (unsigned __int64)v93,
                      (struct _DXGK_ADL *)&v100,
                      2,
                      (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)v114.pMetaData,
                      (DXGK_HDR_METADATA *)((char *)&v94.Type + 1));
              if ( v10 < 0 )
              {
                WdLogSingleEntry3(3LL, *(_QWORD *)(v35 + 96), *(_QWORD *)(v35 + 104), 26441LL);
              }
              if ( BYTE1(v94.Type) )
              {
                v47 = *(_QWORD *)(v35 + 96);
                if ( v3 < v47 )
                {
                  v47 = v3;
                }
                v3 = v47;
                if ( v94.pMetaData <= (void *)*(_QWORD *)(v35 + 104) )
                {
                  v94.pMetaData = *(void **)(v35 + 104);
                }
              }
            }
            v48 = (void **)(v35 + 104);
          }
          else
          {
            v49 = (*(_BYTE *)(v35 + 88) & 8) == 0;
            v50 = (struct VIDMM_MAPPED_VA_RANGE *)(v34 - 8);
            LOBYTE(v94.Type) = 0;
            if ( v49 )
            {
              v10 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                      (__int64)v8,
                      (__int64)v50,
                      0,
                      -2,
                      0LL,
                      (struct _DXGK_ADL *)&xmmword_1C004F0D8,
                      2,
                      (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)v114.pMetaData,
                      &v94);
              v48 = (void **)(v35 + 104);
              if ( v10 < 0 )
              {
                WdLogSingleEntry3(3LL, *(_QWORD *)(v35 + 96), *(_QWORD *)(v35 + 104), 26476LL);
              }
              if ( !LOBYTE(v94.Type) )
              {
                goto LABEL_74;
              }
            }
            else
            {
              v10 = CVirtualAddressAllocator::UncommitVirtualAddressRange(
                      (CVirtualAddressAllocator *)v8,
                      v50,
                      (struct VIDMM_ALLOC **)v114.pMetaData,
                      0);
              if ( v10 < 0 )
              {
                WdLogSingleEntry3(3LL, *(_QWORD *)(v35 + 96), *(_QWORD *)(v35 + 104), 26459LL);
              }
            }
            v51 = *(_QWORD *)(v35 + 96);
            v48 = (void **)(v35 + 104);
            if ( v3 < v51 )
            {
              v51 = v3;
            }
            v3 = v51;
            if ( v94.pMetaData <= *v48 )
            {
              v94.pMetaData = *v48;
            }
          }
LABEL_74:
          if ( v10 >= 0 )
          {
            v52 = *(char **)v33;
            if ( *(char **)(*(_QWORD *)v33 + 8LL) != v33 )
            {
              goto LABEL_125;
            }
            v53 = *(_QWORD *)v52;
            if ( *(char **)(*(_QWORD *)v52 + 8LL) != v52 )
            {
              goto LABEL_125;
            }
            v54 = v99;
            *(_QWORD *)v33 = v53;
            *(_QWORD *)(v53 + 8) = v33;
            *(_QWORD *)(v35 + 16) = 0LL;
            *v54 = 0LL;
            v10 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
                    (CVirtualAddressAllocator *)v8,
                    *((struct VIDMM_VAD **)P + 14),
                    *((_DWORD *)P + 4),
                    &v109,
                    (struct VIDMM_MAPPED_VA_RANGE *)v35);
            if ( v10 < 0 )
            {
              WdLogSingleEntry3(3LL, *(_QWORD *)(v35 + 96), (__int64)*v48, 26493LL);
              VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe((VIDMM_MAPPED_VA_RANGE *)v35, v8);
            }
          }
        }
      }
      if ( v10 != -1073741267 )
      {
        while ( 1 )
        {
          v55 = *(char **)v33;
          if ( *(char **)v33 == v33 )
          {
            break;
          }
          if ( *((char **)v55 + 1) != v33 )
          {
            goto LABEL_125;
          }
          v56 = *(_QWORD *)v55;
          if ( *(char **)(*(_QWORD *)v55 + 8LL) != v55 )
          {
            goto LABEL_125;
          }
          *(_QWORD *)v33 = v56;
          *(_QWORD *)(v56 + 8) = v33;
          *((_QWORD *)v55 + 1) = 0LL;
          *(_QWORD *)v55 = 0LL;
          VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe((VIDMM_MAPPED_VA_RANGE *)(v55 - 8), v8);
        }
      }
      v12 = v97;
      v95 = *v97;
    }
LABEL_119:
    if ( v10 < 0 )
    {
      goto LABEL_127;
    }
LABEL_120:
    Size = v94.Size;
    *((_DWORD *)P + 10) = 0;
    v20 = Size + 1;
    v94.Size = v20;
    if ( (unsigned int)v20 >= *((_DWORD *)P + 5) )
    {
      goto LABEL_128;
    }
    v5 = this;
  }
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(v5) )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(v23, v8[12], *(struct _VIDSCH_CONTEXT **)P, 0LL, v21);
    v24 = (struct _DXGK_ADL *)&xmmword_1C004F0D8;
  }
  v25 = P + 96;
  LOBYTE(v114.Type) = 0;
  v26 = (_QWORD *)*((_QWORD *)P + 12);
  v27 = (struct VIDMM_MAPPED_VA_RANGE *)(v26 - 1);
  v28 = (struct VIDMM_MAPPED_VA_RANGE *)(v26 - 1);
  if ( (v26[10] & 8) != 0 )
  {
    v10 = CVirtualAddressAllocator::UncommitVirtualAddressRange(
            (CVirtualAddressAllocator *)v8,
            v28,
            (struct VIDMM_ALLOC **)v114.pMetaData,
            0);
    if ( v10 < 0 )
    {
      WdLogSingleEntry3(3LL, *((_QWORD *)v27 + 12), *((_QWORD *)v27 + 13), 26323LL);
    }
    LOBYTE(v114.Type) = 1;
  }
  else
  {
    v10 = CVirtualAddressAllocator::CommitVirtualAddressRange(
            (__int64)v8,
            (__int64)v28,
            0,
            -2,
            0LL,
            v24,
            2,
            (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)v114.pMetaData,
            &v114);
    if ( v10 < 0 )
    {
      WdLogSingleEntry3(3LL, *((_QWORD *)v27 + 12), *((_QWORD *)v27 + 13), 26339LL);
    }
    if ( !LOBYTE(v114.Type) )
    {
      goto LABEL_37;
    }
  }
  v29 = *((_QWORD *)v27 + 12);
  if ( v3 < v29 )
  {
    v29 = v3;
  }
  v3 = v29;
  if ( v94.pMetaData <= (void *)*((_QWORD *)v27 + 13) )
  {
    v94.pMetaData = (void *)*((_QWORD *)v27 + 13);
  }
LABEL_37:
  if ( v10 >= 0 )
  {
    v30 = *(__int64 **)v25;
    if ( *(char **)(*(_QWORD *)v25 + 8LL) != v25 || (v31 = *v30, *(__int64 **)(*v30 + 8) != v30) )
    {
LABEL_125:
      __fastfail(3u);
    }
    *(_QWORD *)v25 = v31;
    *(_QWORD *)(v31 + 8) = v25;
    *v26 = 0LL;
    *((_QWORD *)v27 + 2) = 0LL;
    v10 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
            (CVirtualAddressAllocator *)v8,
            *((struct VIDMM_VAD **)P + 14),
            *((_DWORD *)P + 4),
            0LL,
            (struct VIDMM_MAPPED_VA_RANGE *)(v26 - 1));
    if ( v10 >= 0 )
    {
      v12 = v97;
      v95 = *v97;
      goto LABEL_120;
    }
LABEL_122:
    WdLogSingleEntry0(3LL);
  }
  VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(v27, v8);
LABEL_127:
  LODWORD(v20) = v94.Size;
LABEL_128:
  if ( (void *)v3 < v94.pMetaData )
  {
    CVirtualAddressAllocator::FlushGpuVaTlb(
      (CVirtualAddressAllocator *)v8,
      *((_DWORD *)P + 4),
      v3,
      (unsigned __int64)v94.pMetaData);
  }
  v5 = this;
LABEL_131:
  if ( v10 == -1073741267 )
  {
    *((_DWORD *)P + 9) = v20;
    goto LABEL_142;
  }
LABEL_134:
  if ( *((_QWORD *)P + 9) )
  {
    VIDMM_GLOBAL::FlushPagingBufferInternal(v5, *((_DWORD *)P + 4), 0, 0LL, 0LL, 0, 0);
    v83 = *((unsigned int *)P + 4);
    v84 = *(_QWORD *)(*((_QWORD *)v5 + 2) + 744LL);
    v102 = *(_QWORD *)(*(_QWORD *)(v84 + 280) + 8 * v83);
    if ( v102 )
    {
      *(_QWORD *)&v100 = *((_QWORD *)P + 9);
      *(_QWORD *)&v114.Type = *((_QWORD *)P + 10);
      if ( (int)VidSchSubmitSignalToHwQueue(
                  1u,
                  (__int64)&v102,
                  1u,
                  (char **)&v100,
                  0x80000000,
                  (unsigned __int64 *)&v114) < 0 )
      {
        v85 = 26581LL;
        WdLogSingleEntry1(1LL, 26581LL);
        v88 = L"VidSchSubmitSignalToHwQueue failed";
LABEL_140:
        DxgkLogInternalTriageEvent(v86, 0x40000LL, v87, (__int64)v88, v85, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v112[0] = VidSchGetPagingContext(v84, v83);
      v111 = *((_QWORD *)P + 9);
      v110 = *((_QWORD *)P + 10);
      if ( (int)VidSchSignalSyncObjectsFromGpu(0, 0LL, 1, v112, 1u, (__int64)&v111, 0x80000000, &v110, 0) < 0 )
      {
        v85 = 26609LL;
        WdLogSingleEntry1(1LL, 26609LL);
        v88 = L"VidSchSignalSyncObjectsFromGpu failed";
        goto LABEL_140;
      }
    }
  }
  VIDMM_DEVICE_COMMAND_UPDATEGPUVA::`scalar deleting destructor'(
    (VIDMM_DEVICE_COMMAND_UPDATEGPUVA *)P,
    (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)v12);
LABEL_142:
  v89 = 0;
  if ( !v115 )
  {
    v89 = v10;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v106);
  if ( v108 )
  {
    LOBYTE(v90) = byte_1C0076A41;
    if ( byte_1C0076A41 < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v90, &EventProfilerExit, v91, v106);
    }
  }
  return v89;
}
