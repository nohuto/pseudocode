/*
 * XREFs of ?VidMmMapPagingProcessGpuVA@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@IPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 */

__int64 __fastcall VidMmMapPagingProcessGpuVA(
        struct VIDMM_GLOBAL *a1,
        VIDMM_FENCE_STORAGE_PAGE **a2,
        char a3,
        unsigned __int64 *a4)
{
  return VIDMM_GLOBAL::MapGpuVA(a1, 0LL, 0LL, a2, a4, 1 << a3, 1);
}
