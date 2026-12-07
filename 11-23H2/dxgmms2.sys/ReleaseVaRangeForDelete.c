/*
 * XREFs of ReleaseVaRangeForDelete
 * Callers:
 *     ?FreeVad@CVirtualAddressAllocator@@SAXPEAUVIDMM_VAD@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 * Callees:
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 */

__int64 __fastcall ReleaseVaRangeForDelete(VIDMM_MAPPED_VA_RANGE *a1)
{
  return VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(a1);
}
