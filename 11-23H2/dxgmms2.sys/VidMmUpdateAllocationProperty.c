/*
 * XREFs of ?VidMmUpdateAllocationProperty@@YAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 */

__int64 __fastcall VidMmUpdateAllocationProperty(
        struct VIDMM_GLOBAL *a1,
        struct VIDMM_PAGING_QUEUE *a2,
        __int64 **a3,
        __m128i *a4,
        unsigned __int64 *a5)
{
  return VIDMM_GLOBAL::UpdateAllocationProperty(a1, a2, a3, a4, a5);
}
