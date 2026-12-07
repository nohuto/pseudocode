/*
 * XREFs of ??_GVIDMM_DEVICE@@QEAAPEAXI@Z
 * Callers:
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     VidMmTerminateDevice
 * Callees:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 */

VIDMM_DEVICE *__fastcall VIDMM_DEVICE::`scalar deleting destructor'(VIDMM_DEVICE *P)
{
  VIDMM_DEVICE::~VIDMM_DEVICE(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
