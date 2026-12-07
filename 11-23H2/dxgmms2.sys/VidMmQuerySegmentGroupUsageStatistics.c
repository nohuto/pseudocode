/*
 * XREFs of ?VidMmQuerySegmentGroupUsageStatistics@@YAJPEAVVIDMM_GLOBAL@@GW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_MEMORY_USAGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QuerySegmentGroupUsageStatistics@VIDMM_GLOBAL@@QEAAJGW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_MEMORY_USAGE@@@Z
 */

__int64 __fastcall VidMmQuerySegmentGroupUsageStatistics(
        struct VIDMM_GLOBAL *a1,
        unsigned __int16 a2,
        enum _D3DKMT_MEMORY_SEGMENT_GROUP a3,
        struct VIDMM_PARTITION **a4,
        struct _D3DKMT_QUERYSTATISTICS_MEMORY_USAGE *a5)
{
  return VIDMM_GLOBAL::QuerySegmentGroupUsageStatistics(a1, a2, a3, a4, a5);
}
