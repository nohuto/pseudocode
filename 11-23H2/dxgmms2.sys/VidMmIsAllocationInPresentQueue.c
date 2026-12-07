/*
 * XREFs of VidMmIsAllocationInPresentQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAllocationInPresentQueue@VIDMM_GLOBAL@@QEAAEPEAU_VIDMM_MULTI_ALLOC@@PEAI@Z
 */

char __fastcall VidMmIsAllocationInPresentQueue(VIDMM_GLOBAL *a1, _VIDMM_GLOBAL_ALLOC_NONPAGED **a2, unsigned int *a3)
{
  return VIDMM_GLOBAL::IsAllocationInPresentQueue(a1, a2, a3);
}
