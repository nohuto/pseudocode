/*
 * XREFs of ?BeginCPUAccess@VIDMM_DMA_POOL@@QEAAXPEAU_VIDMM_DMA_BUFFER@@PEAPEAX@Z
 * Callers:
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?WriteDmaBufferToMinidump@VIDMM_DMA_POOL@@QEAA_KPEAU_VIDMM_DMA_BUFFER@@PEAE_KHKH2_JKKKKKKK@Z
 *     VidMmBeginDmaBufferCPUAccess
 *     VidSchiDiscardQueuePacket
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitRenderCommand
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_DMA_POOL::BeginCPUAccess(VIDMM_DMA_POOL *this, struct _VIDMM_DMA_BUFFER *a2, void **a3)
{
  void *v3; // rcx

  if ( *((_DWORD *)this + 9) )
  {
    v3 = *(void **)(*((_QWORD *)a2 + 7) + 408LL);
  }
  else
  {
    v3 = (void *)*((_QWORD *)a2 + 9);
  }
  *a3 = v3;
}
