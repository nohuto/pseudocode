/*
 * XREFs of VidMmDestoryDmaPool
 * Callers:
 *     <none>
 * Callees:
 *     ??_GVIDMM_DMA_POOL@@QEAAPEAXI@Z
 */

VIDMM_DMA_POOL **__fastcall VidMmDestoryDmaPool(VIDMM_DMA_POOL **a1)
{
  VIDMM_DMA_POOL **result; // rax

  if ( a1 )
  {
    return VIDMM_DMA_POOL::`scalar deleting destructor'(a1);
  }
  return result;
}
