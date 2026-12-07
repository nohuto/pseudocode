/*
 * XREFs of UnlockChildPages
 * Callers:
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EEEPEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_K1EE@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall UnlockChildPages(ADAPTER_DISPLAY *a1)
{
  return DxgCoreInterface[94](a1, 0LL);
}
