/*
 * XREFs of ?VidMmAllocateFenceStorageSlot@@YAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N11_K1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateFenceStorageSlot@VIDMM_GLOBAL@@SAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N11_K1@Z
 */

__int64 __fastcall VidMmAllocateFenceStorageSlot(
        struct VIDMM_MONITORED_FENCE_STORAGE *a1,
        char a2,
        char a3,
        char a4,
        unsigned __int64 a5,
        bool a6)
{
  return VIDMM_GLOBAL::AllocateFenceStorageSlot(a1, a2, a3, a4, a5, a6);
}
