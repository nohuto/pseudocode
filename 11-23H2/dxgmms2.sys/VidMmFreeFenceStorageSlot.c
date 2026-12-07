/*
 * XREFs of ?VidMmFreeFenceStorageSlot@@YAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeFenceStorageSlot@VIDMM_GLOBAL@@SAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 */

void __fastcall VidMmFreeFenceStorageSlot(VIDMM_FENCE_STORAGE_PAGE **a1, char a2)
{
  VIDMM_GLOBAL::FreeFenceStorageSlot(a1, a2);
}
