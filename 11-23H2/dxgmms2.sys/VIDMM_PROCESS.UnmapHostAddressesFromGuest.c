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

void __fastcall VIDMM_PROCESS::UnmapHostAddressesFromGuest(
        VIDMM_PROCESS *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v5; // rbx
  int v9; // eax
  __int64 v10; // rax
  VIDMM_PROCESS *v11; // rcx
  CVirtualAddressAllocator *CpuVisibleBufferAllocator; // rsi
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rax

  v5 = *((_QWORD *)this + 4);
  v9 = *(_DWORD *)(v5 + 424);
  if ( (v9 & 0x100) != 0 )
  {
    v5 = *(_QWORD *)(v5 + 608);
  }
  else if ( (v9 & 0x80u) == 0 )
  {
    return;
  }
  if ( v5 )
  {
    v10 = *(_QWORD *)(v5 + 64);
    v11 = v10 ? *(VIDMM_PROCESS **)(v10 + 8) : 0LL;
    CpuVisibleBufferAllocator = VIDMM_PROCESS::GetCpuVisibleBufferAllocator(v11);
    if ( CpuVisibleBufferAllocator )
    {
      LOBYTE(v13) = a5;
      UnmapChildMmioSpace(v5, a4, a2, v13);
      v15 = *(_DWORD *)(v5 + 424);
      if ( (v15 & 0x100) != 0 )
      {
        v16 = *(_QWORD *)(v5 + 608);
      }
      else
      {
        v16 = v5 & -(__int64)((v15 & 0x80u) != 0);
      }
      CVirtualAddressAllocator::FreeVirtualAddressRange(
        CpuVisibleBufferAllocator,
        (_RTL_BALANCED_NODE *)(a3 - *(_QWORD *)(*(_QWORD *)(v16 + 608) + 256LL)),
        v14);
    }
  }
}
