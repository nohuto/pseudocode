/*
 * XREFs of VidMmIsAllocationCPUVisible
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAllocationCPUVisible@VIDMM_GLOBAL@@QEAAEPEAU_VIDMM_MULTI_GLOBAL_ALLOC@@@Z
 */

unsigned __int8 __fastcall VidMmIsAllocationCPUVisible(VIDMM_GLOBAL *a1, struct _VIDMM_MULTI_GLOBAL_ALLOC *a2)
{
  return VIDMM_GLOBAL::IsAllocationCPUVisible(a1, a2);
}
