/*
 * XREFs of ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKK@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KE@Z
 *     ?Reset@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetUndo@VIDMM_RECYCLE_MULTIRANGE@@QEAAJXZ
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     _guard_dispatch_icall_nop
 *     VidMmAllocateVirtualMemoryFromPartition
 */

__int64 __fastcall VidMmAllocateVirtualMemory(void **a1, unsigned __int64 *a2, unsigned int a3, int a4)
{
  __int64 CurrentPartitionHandle; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax

  CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
  if ( CurrentPartitionHandle != -1 )
  {
    return VidMmAllocateVirtualMemoryFromPartition(CurrentPartitionHandle, (__int64)a1, (__int64)a2, a3, a4);
  }
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  return (*(__int64 (__fastcall **)(__int64, void **, _QWORD, unsigned __int64 *, unsigned int, int))VirtualMemoryInterface)(
           -1LL,
           a1,
           0LL,
           a2,
           a3,
           a4);
}
