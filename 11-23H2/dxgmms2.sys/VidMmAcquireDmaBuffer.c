/*
 * XREFs of VidMmAcquireDmaBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireBuffer@VIDMM_DMA_POOL@@QEAAJPEAPEAU_VIDMM_DMA_BUFFER@@EE@Z
 */

__int64 __fastcall VidMmAcquireDmaBuffer(VIDMM_DMA_POOL *a1, char a2, char a3, struct _VIDMM_DMA_BUFFER **a4)
{
  return VIDMM_DMA_POOL::AcquireBuffer(a1, a4, a2, a3);
}
