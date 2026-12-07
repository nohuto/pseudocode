/*
 * XREFs of VidSchiSubmitRenderCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?BeginCPUAccess@VIDMM_DMA_POOL@@QEAAXPEAU_VIDMM_DMA_BUFFER@@PEAPEAX@Z
 *     ?DdiPatch@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_PATCH@@@Z
 *     ?FlushPendingCPUAccess@VIDMM_DMA_POOL@@QEAAXPEAU_VIDMM_DMA_BUFFER@@@Z
 *     ?PrepareDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_DMA_BUFFER@@IPEAKPEAT_LARGE_INTEGER@@@Z
 *     ?UpdateHistoryBuffer@_VIDSCH_QUEUE_PACKET@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     VidSchGetNewSubmissionFenceId
 *     VidSchiAllocateDmaPacket
 *     VidSchiDiscardQueuePacket
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSendToExecutionQueueWithWait
 *     VidSchIsTDRPending
 *     VidSchMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiSubmitRenderCommand(union _LARGE_INTEGER *a1, struct VIDMM_DEVICE *a2, __int64 a3)
{
  __int64 QuadPart; // r15
  union _LARGE_INTEGER v4; // rsi
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rdi
  VIDMM_GLOBAL *v9; // rcx
  int v10; // eax
  int v11; // r12d
  VIDMM_DMA_POOL *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  UINT LowPart; // ecx
  unsigned int v16; // edx
  __int64 v17; // rax
  UINT v18; // ecx
  UINT v19; // ecx
  UINT v20; // ecx
  UINT v21; // eax
  ULONG v22; // r8d
  bool v23; // cl
  bool v24; // cf
  ADAPTER_RENDER *v25; // rcx
  union _LARGE_INTEGER *DmaPacket; // r14
  union _LARGE_INTEGER v27; // rdx
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  int v31; // ecx
  ULONG v32; // ecx
  __int64 HighPart; // rax
  void (__fastcall *v34)(_QWORD); // rax
  signed __int32 v36[8]; // [rsp+0h] [rbp-99h] BYREF
  struct _DXGKARG_PATCH v37; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v38; // [rsp+100h] [rbp+67h] BYREF
  union _LARGE_INTEGER v39; // [rsp+108h] [rbp+6Fh] BYREF
  void *v40; // [rsp+110h] [rbp+77h] BYREF
  union _LARGE_INTEGER v41; // [rsp+118h] [rbp+7Fh] BYREF

  QuadPart = a1[11].QuadPart;
  v4 = a1[35];
  v38 = 0;
  v41.QuadPart = 0LL;
  v6 = *(_QWORD *)(QuadPart + 104);
  v7 = *(_QWORD *)(QuadPart + 96);
  v8 = *(_QWORD *)(v6 + 32);
  if ( (*(_BYTE *)(v8 + 3036) & 1) != 0
    || VidSchIsTDRPending(*(_QWORD *)(v6 + 32))
    || *(_BYTE *)(v6 + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 200), 0, 0) )
  {
    v11 = -1073741823;
    goto LABEL_24;
  }
  v10 = VIDMM_GLOBAL::PrepareDmaBuffer(v9, a2, (struct _VIDMM_DMA_BUFFER *)v4.QuadPart, a1[41].HighPart, &v38, &v41);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry4(3LL, v8, QuadPart, (__int64)a1, v10);
    VidSchMarkDeviceAsError(v6, 0x12u, 0LL);
LABEL_24:
    VidSchiDiscardQueuePacket((struct _VIDSCH_QUEUE_PACKET *)a1, (__int64)a2, a3);
    return (unsigned int)v11;
  }
  v12 = *(VIDMM_DMA_POOL **)(v4.QuadPart + 136);
  v39.QuadPart = 0LL;
  v40 = 0LL;
  VIDMM_DMA_POOL::BeginCPUAccess(v12, (struct _VIDMM_DMA_BUFFER *)v4.QuadPart, &v40);
  a1[7] = (union _LARGE_INTEGER)SharedUserData.TickCountQuad;
  a1[6].HighPart = 7;
  VidSchGetNewSubmissionFenceId(v8, (__int64)a1, *(unsigned __int16 *)(v7 + 4), (__int64 *)&v39);
  _VIDSCH_QUEUE_PACKET::UpdateHistoryBuffer((_VIDSCH_QUEUE_PACKET *)a1);
  v13 = *(_QWORD *)(QuadPart + 56);
  if ( ((*(_DWORD *)(v13 + 224) & 1) == 0
     || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 16) + 16LL) + 16LL) + 2848LL) & 1) == 0)
    && ((*(_DWORD *)(v4.QuadPart + 28) & 4) == 0
     || (v14 = *(_QWORD *)(**(_QWORD **)(v4.QuadPart + 136) + 40LL),
         _InterlockedOr(v36, 0),
         *(_QWORD *)(v4.QuadPart + 152) != v14))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 768LL) + 7056LL) & 1) != 0 )
  {
    LowPart = a1[40].LowPart;
    v16 = *(unsigned __int16 *)(v7 + 4);
    *(&v37.DmaBufferSegmentId + 1) = 0;
    *(&v37.DmaBufferSubmissionEndOffset + 1) = 0;
    *(&v37.DmaBufferPrivateDataSubmissionEndOffset + 1) = 0;
    *(&v37.AllocationListSize + 1) = 0;
    v37.hDevice = *(HANDLE *)(QuadPart + 64);
    v37.DmaBufferSegmentId = v38;
    v37.DmaBufferPhysicalAddress = v41;
    v37.DmaBufferSize = *(_DWORD *)(v4.QuadPart + 40);
    v37.pDmaBuffer = v40;
    v37.pDmaBufferPrivateData = *(void **)(v4.QuadPart + 128);
    v17 = *(_QWORD *)(v4.QuadPart + 136);
    v37.DmaBufferSubmissionStartOffset = LowPart;
    v37.DmaBufferSubmissionEndOffset = a1[40].HighPart + LowPart;
    v18 = *(_DWORD *)(v17 + 88);
    v37.pAllocationList = *(const DXGK_ALLOCATIONLIST **)(v4.QuadPart + 112);
    v37.AllocationListSize = a1[41].HighPart;
    v37.pPatchLocationList = *(const D3DDDI_PATCHLOCATIONLIST **)(v4.QuadPart + 120);
    LODWORD(v17) = *(_DWORD *)(v4.QuadPart + 52);
    v37.DmaBufferPrivateDataSize = v18;
    v19 = a1[43].LowPart;
    v37.PatchLocationListSize = v17;
    LODWORD(v17) = a1[42].LowPart;
    v37.DmaBufferPrivateDataSubmissionStartOffset = v19;
    v20 = a1[43].HighPart + v19;
    v37.PatchLocationListSubmissionStart = v17;
    v37.PatchLocationListSubmissionLength = a1[42].HighPart;
    v37.DmaBufferPrivateDataSubmissionEndOffset = v20;
    v37.SubmissionFenceId = v39.LowPart;
    v21 = VidSchiSchedulerNodeToDriverEngine(v8, v16);
    v22 = a1[9].LowPart;
    v23 = (*(_BYTE *)(QuadPart + 112) & 2) == 0;
    v37.EngineOrdinal = v21;
    v24 = (v22 & 0x8000) == 0 && v23;
    v25 = *(ADAPTER_RENDER **)(v8 + 8);
    v37.Flags.Value = ((v22 & 0x20 | (v22 >> 1) & 0x40) >> 4) | (v24 ? 0 : 8);
    v11 = ADAPTER_RENDER::DdiPatch(v25, (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v37);
    if ( v11 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 3LL, v8, QuadPart, (__int64)a1);
      __debugbreak();
    }
    VIDMM_DMA_POOL::FlushPendingCPUAccess(
      *(VIDMM_DMA_POOL **)(v4.QuadPart + 136),
      (struct _VIDMM_DMA_BUFFER *)v4.QuadPart);
  }
  DmaPacket = (union _LARGE_INTEGER *)VidSchiAllocateDmaPacket(v7);
  DmaPacket[7].QuadPart = (LONGLONG)a1;
  DmaPacket->LowPart = 912353622;
  DmaPacket[6].QuadPart = QuadPart;
  DmaPacket[8] = v4;
  DmaPacket[11].HighPart = 0;
  v27 = DmaPacket[7];
  DmaPacket[10] = (union _LARGE_INTEGER)SharedUserData.TickCountQuad;
  DmaPacket[9].LowPart = 7;
  v28 = (*(_DWORD *)(v27.QuadPart + 72) >> 3) & 4;
  DmaPacket[11].HighPart = v28;
  v29 = v28 | (*(_DWORD *)(v27.QuadPart + 72) >> 4) & 8;
  DmaPacket[11].HighPart = v29;
  v30 = v29 | (*(_DWORD *)(v27.QuadPart + 72) >> 8) & 0x100;
  DmaPacket[11].HighPart = v30;
  v31 = v30 | (4 * (*(_DWORD *)(v27.QuadPart + 72) & 4));
  DmaPacket[11].HighPart = v31;
  v24 = a1[16].LowPart != 0;
  DmaPacket[13] = v39;
  DmaPacket[11].LowPart = 0;
  v27.LowPart = v31 | (v24 ? 0x4000 : 0);
  DmaPacket[11].HighPart = v27.LowPart;
  DmaPacket[12].LowPart = a1[14].LowPart;
  DmaPacket[15].QuadPart = (LONGLONG)v40;
  DmaPacket[16].LowPart = v38;
  DmaPacket[17] = v41;
  DmaPacket[18].LowPart = a1[40].LowPart;
  DmaPacket[18].HighPart = a1[40].LowPart + a1[40].HighPart;
  DmaPacket[19].LowPart = a1[43].LowPart;
  DmaPacket[19].HighPart = a1[43].LowPart + a1[43].HighPart;
  DmaPacket[20].LowPart = a1[41].LowPart;
  DmaPacket[20].HighPart = a1[41].HighPart;
  DmaPacket[21].LowPart = a1[42].LowPart;
  DmaPacket[21].HighPart = a1[42].HighPart;
  DmaPacket[14] = *(union _LARGE_INTEGER *)(v4.QuadPart + 160);
  DmaPacket[11].HighPart = v27.LowPart | ((a1[9].LowPart & 0x100 | 0x200) >> 8);
  v32 = a1[9].LowPart;
  if ( (v32 & 1) != 0 )
  {
    HighPart = (unsigned int)a1[48].HighPart;
    if ( (_DWORD)HighPart != -1 && (v32 & 0x40000) == 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v8 + 8 * HighPart + 3200) + 44328LL) != -1 )
      {
        v34 = *(void (__fastcall **)(_QWORD))(v8 + 3056);
        if ( v34 )
        {
          v34(*(_QWORD *)(v8 + 3120));
        }
      }
      DmaPacket[11].HighPart |= 0x800u;
    }
  }
  VidSchiSendToExecutionQueueWithWait((__int64)DmaPacket, 0);
  return (unsigned int)v11;
}
