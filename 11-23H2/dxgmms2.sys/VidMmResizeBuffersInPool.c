/*
 * XREFs of VidMmResizeBuffersInPool
 * Callers:
 *     <none>
 * Callees:
 *     ?ResizeBuffersInPool@VIDMM_DMA_POOL@@QEAAJ_KII@Z
 */

__int64 __fastcall VidMmResizeBuffersInPool(struct _VIDMM_DMA_BUFFER **a1, SIZE_T a2, unsigned int a3, unsigned int a4)
{
  return VIDMM_DMA_POOL::ResizeBuffersInPool(a1, a2, a3, a4);
}
