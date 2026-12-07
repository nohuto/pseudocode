/*
 * XREFs of VidMmQueryAllocationSizeInSystemMemory
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryAllocationSizeInSystemMemory@VIDMM_GLOBAL@@QEAA_KPEAU_VIDMM_MULTI_ALLOC@@E@Z
 */

unsigned __int64 __fastcall VidMmQueryAllocationSizeInSystemMemory(
        VIDMM_GLOBAL *a1,
        struct _VIDMM_MULTI_ALLOC *a2,
        char a3)
{
  return VIDMM_GLOBAL::QueryAllocationSizeInSystemMemory(a1, a2, a3);
}
