/*
 * XREFs of ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 * Callers:
 *     ??1VIDMM_RECYCLE_BLOCK@@QEAA@XZ
 *     ?FreeVmMapping@VIDMM_FENCE_STORAGE_PAGE@@QEAAXXZ
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?UnlockParavirtualizedAllocationOnHost@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetCpuVisibleBufferAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     UnmapChildMmioSpace
 */

void __fastcall VIDMM_PROCESS::UnmapHostAddressesFromGuest(VIDMM_PROCESS *this, void *a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // eax
  __int64 v6; // rax
  VIDMM_PROCESS *v7; // rcx
  CVirtualAddressAllocator *CpuVisibleBufferAllocator; // rsi
  __int64 v9; // r8
  int v10; // ecx
  __int64 v11; // rax

  v3 = *((_QWORD *)this + 4);
  v5 = *(_DWORD *)(v3 + 424);
  if ( (v5 & 0x100) != 0 )
  {
    v3 = *(_QWORD *)(v3 + 608);
  }
  else if ( (v5 & 0x80u) == 0 )
  {
    return;
  }
  if ( v3 )
  {
    v6 = *(_QWORD *)(v3 + 64);
    v7 = v6 ? *(VIDMM_PROCESS **)(v6 + 8) : 0LL;
    CpuVisibleBufferAllocator = VIDMM_PROCESS::GetCpuVisibleBufferAllocator(v7);
    if ( CpuVisibleBufferAllocator )
    {
      UnmapChildMmioSpace();
      v10 = *(_DWORD *)(v3 + 424);
      if ( (v10 & 0x100) != 0 )
      {
        v11 = *(_QWORD *)(v3 + 608);
      }
      else
      {
        v11 = v3 & -(__int64)((v10 & 0x80u) != 0);
      }
      CVirtualAddressAllocator::FreeVirtualAddressRange(
        CpuVisibleBufferAllocator,
        (_RTL_BALANCED_NODE *)(a3 - *(_QWORD *)(*(_QWORD *)(v11 + 608) + 256LL)),
        v9);
    }
  }
}
