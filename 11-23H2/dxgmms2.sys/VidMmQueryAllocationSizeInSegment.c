/*
 * XREFs of VidMmQueryAllocationSizeInSegment
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryAllocationSizeInSegment@VIDMM_GLOBAL@@QEAA_KPEAU_VIDMM_MULTI_ALLOC@@@Z
 */

unsigned __int64 __fastcall VidMmQueryAllocationSizeInSegment(VIDMM_GLOBAL *a1, struct _VIDMM_MULTI_ALLOC *a2)
{
  return VIDMM_GLOBAL::QueryAllocationSizeInSegment(a1, a2);
}
