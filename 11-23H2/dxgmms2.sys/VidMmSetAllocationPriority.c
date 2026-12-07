/*
 * XREFs of VidMmSetAllocationPriority
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_MULTI_ALLOC@@I@Z
 */

void __fastcall VidMmSetAllocationPriority(VIDMM_GLOBAL *a1, __int64 **a2, unsigned int a3)
{
  VIDMM_GLOBAL::SetAllocationPriority(a1, a2, a3);
}
