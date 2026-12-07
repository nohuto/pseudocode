/*
 * XREFs of ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 * Callers:
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EEEPEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?FlushGpuVaTlb@VIDMM_GLOBAL@@QEAAXIU_D3DGPU_PHYSICAL_ADDRESS@@PEAVVIDMM_PROCESS@@PEAX_K3@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAPEAU_VIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?RecordVaPagingHistoryFlushPagingBuffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PAGING_HISTORY_FLUSH_PAGING_BUFFER@@K@Z
 *     ?RecordVaPagingHistoryFreeGpuVa@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@_K1@Z
 *     ?RecordVaPagingHistoryNotifyResidency@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?RecordVaPagingHistoryReserveGpuVa@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@_K1@Z
 *     ?RecordVaPagingHistorySetPageDirectory@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_DXGKARG_SETROOTPAGETABLE@@PEAX@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?RecordVaPagingHistoryUpdateGpuVa@VIDMM_GLOBAL@@QEAAXEPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@IPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaFailure@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@JI@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaOp@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@PEAUVIDMM_ALLOC@@PEAU_D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION@@@Z
 *     ?RecordVaPagingHistoryVirtualFill@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@KPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?RecordVaPagingHistoryVirtualTransfer@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@1IIPEAU_DXGK_PTE@@4II1W4_DXGK_PAGETABLEUPDATEMODE@@1U_DXGK_UPDATEPAGETABLEFLAGS@@1@Z
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@E@Z
 * Callees:
 *     ?AllocateLogEntry@DXGK_LOG@@AEAAPEAUDXGK_LOG_ENTRY@@II@Z
 */

LARGE_INTEGER *__fastcall operator new(int a1, struct DXGK_LOG *a2, unsigned int a3, int a4)
{
  unsigned __int64 v4; // r10
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // edx
  unsigned __int32 v9; // ecx
  unsigned __int32 v10; // edx
  unsigned __int32 v11; // r9d
  int v12; // esi
  unsigned __int32 v13; // ebp
  ULONG v14; // eax
  LARGE_INTEGER *v15; // rdi
  LARGE_INTEGER *result; // rax
  LARGE_INTEGER *LogEntry; // rax

  v4 = a3;
  v6 = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 )
  {
    return 0LL;
  }
  v7 = *((_QWORD *)a2 + 3);
  if ( !_bittest64(&v7, v4) )
  {
    return 0LL;
  }
  v8 = a1 + 24;
  v9 = *((_DWORD *)a2 + 2);
  v10 = a4 + v8;
  if ( v10 > v9 )
  {
    LogEntry = DXGK_LOG::AllocateLogEntry(a2, v4, 0x18u);
    LogEntry[2].LowPart |= 0x40u;
    return 0LL;
  }
  v11 = v9 - 1;
  v12 = *((_DWORD *)a2 + 3);
  v13 = v12 + v10;
  if ( v10 + ((v9 - 1) & v12) > v9 )
  {
    v12 = v13 & ~v11;
    v13 = v12 + v10;
  }
  v14 = *((_DWORD *)a2 + 4);
  v15 = (LARGE_INTEGER *)(v6 + (v12 & v11));
  v15[2].LowPart = v4 & 0x3F;
  v15[1].LowPart = v14;
  v15[1].HighPart = v10;
  KeQuerySystemTimePrecise(v15);
  result = v15 + 3;
  *((_DWORD *)a2 + 4) = v12;
  *((_DWORD *)a2 + 3) = v13;
  return result;
}
