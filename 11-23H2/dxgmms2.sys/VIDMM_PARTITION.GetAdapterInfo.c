/*
 * XREFs of ?GetAdapterInfo@VIDMM_PARTITION@@QEAAPEAUVIDMM_PARTITION_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?DeInitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAXPEAUVIDMM_PARTITION@@@Z
 *     ?EnsureAdapter@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?ResetAdapter@VIDMM_PARTITION@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ?AdapterId@VIDMM_GLOBAL@@QEAAKXZ
 */

struct VIDMM_PARTITION_ADAPTER_INFO *__fastcall VIDMM_PARTITION::GetAdapterInfo(
        VIDMM_PARTITION *this,
        struct VIDMM_GLOBAL *a2)
{
  return (struct VIDMM_PARTITION_ADAPTER_INFO *)(384LL * (unsigned int)VIDMM_GLOBAL::AdapterId(a2)
                                               + *((_QWORD *)this + 5));
}
