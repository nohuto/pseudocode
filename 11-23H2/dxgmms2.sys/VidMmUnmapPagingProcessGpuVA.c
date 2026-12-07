/*
 * XREFs of ?VidMmUnmapPagingProcessGpuVA@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapGpuVA@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 */

void __fastcall VidMmUnmapPagingProcessGpuVA(struct VIDMM_GLOBAL *a1, VIDMM_FENCE_STORAGE_PAGE **a2, unsigned int a3)
{
  VIDMM_GLOBAL::UnmapGpuVA(a1, 0LL, a2, a3, 1);
}
