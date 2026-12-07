/*
 * XREFs of VidMmEndDmaBufferCPUAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?Defragment@VIDMM_SEGMENT@@UEAAX_K0@Z
 */

void __fastcall VidMmEndDmaBufferCPUAccess(__int64 a1)
{
  VIDMM_SEGMENT::Defragment(*(VIDMM_SEGMENT **)(a1 + 136));
}
