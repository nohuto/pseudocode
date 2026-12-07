/*
 * XREFs of ?RecordVaPagingHistoryFlushPagingBuffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PAGING_HISTORY_FLUSH_PAGING_BUFFER@@K@Z
 * Callers:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryFlushPagingBuffer(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_HISTORY_FLUSH_PAGING_BUFFER *a2,
        int a3)
{
  _OWORD *VaPagingHistoryEntry; // rax
  unsigned __int64 *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5123) )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v7,
      (VIDMM_GLOBAL *)((char *)this + 41000));
    if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
    {
      VaPagingHistoryEntry = operator new(96, (VIDMM_GLOBAL *)((char *)this + 41024), 8u, 0);
    }
    else
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 8, 0x60uLL);
    }
    if ( VaPagingHistoryEntry )
    {
      *VaPagingHistoryEntry = *(_OWORD *)a2;
      VaPagingHistoryEntry[1] = *((_OWORD *)a2 + 1);
      VaPagingHistoryEntry[2] = *((_OWORD *)a2 + 2);
      VaPagingHistoryEntry[3] = *((_OWORD *)a2 + 3);
      VaPagingHistoryEntry[4] = *((_OWORD *)a2 + 4);
      VaPagingHistoryEntry[5] = *((_OWORD *)a2 + 5);
      *((_DWORD *)VaPagingHistoryEntry + 22) = a3;
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v7);
  }
}
