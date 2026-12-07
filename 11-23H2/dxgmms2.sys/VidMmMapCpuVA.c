/*
 * XREFs of ?VidMmMapCpuVA@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MapCpuVA@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 */

__int64 __fastcall VidMmMapCpuVA(struct VIDMM_GLOBAL *a1, VIDMM_FENCE_STORAGE_PAGE **a2, void **a3, unsigned int a4)
{
  return VIDMM_GLOBAL::MapCpuVA(a1, a2, a3, a4);
}
