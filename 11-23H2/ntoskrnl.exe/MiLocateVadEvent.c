/*
 * XREFs of MiLocateVadEvent
 * Callers:
 *     MiAllocateChildVads
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVirtualMemory
 *     MiApplyImageHotPatchRequest
 *     MiCopyLargeVad
 *     MiDeleteVad
 *     MiFillMapFileInfo
 *     MiFreeToSubAllocatedRegion
 *     MiGetAweVadPageSize
 *     MiGetReadyInPageBlock
 *     MiInitializePartialVad
 *     MiMapViewOfImageSection
 *     MiMarkPrivateImageCfgBits
 *     MiUnmapViewOfSection
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmFreeVirtualMemory
 *     MmQueryVirtualMemory
 * Callees:
 *     MiLocateLockedVadEvent
 */

unsigned __int64 __fastcall MiLocateVadEvent(__int64 a1, int a2)
{
  return MiLocateLockedVadEvent(a1, a2);
}
