/*
 * XREFs of LockChildPages
 * Callers:
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall LockChildPages(ADAPTER_DISPLAY *a1)
{
  return DxgCoreInterface[93](a1, 0LL);
}
