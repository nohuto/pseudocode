/*
 * XREFs of ?RecordVaPagingHistoryVirtualFill@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@KPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryVirtualFill(
        VIDMM_GLOBAL *this,
        struct _DXGKARG_BUILDPAGINGBUFFER *a2,
        int a3,
        struct _VIDMM_GLOBAL_ALLOC *a4)
{
  __int64 v4; // rbx
  _OWORD *VaPagingHistoryEntry; // rax
  unsigned __int64 *v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5123) )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v10,
      (VIDMM_GLOBAL *)((char *)this + 41000));
    if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
    {
      VaPagingHistoryEntry = operator new(64, (VIDMM_GLOBAL *)((char *)this + 41024), 6u, 0);
    }
    else
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 6, 0x40uLL);
    }
    if ( VaPagingHistoryEntry )
    {
      *VaPagingHistoryEntry = *(_OWORD *)&a2->Transfer.hAllocation;
      VaPagingHistoryEntry[1] = *(_OWORD *)&a2->NotifyResidency.PhysicalAddress.SegmentOffset;
      *((_QWORD *)VaPagingHistoryEntry + 4) = a2->Transfer.Source.SegmentAddress.QuadPart;
      *((_DWORD *)VaPagingHistoryEntry + 10) = a3;
      *((_QWORD *)VaPagingHistoryEntry + 6) = a4;
      if ( a4 )
      {
        v4 = *(_QWORD *)(*((_QWORD *)a4 + 69) + 40LL);
      }
      *((_QWORD *)VaPagingHistoryEntry + 7) = v4;
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v10);
  }
}
