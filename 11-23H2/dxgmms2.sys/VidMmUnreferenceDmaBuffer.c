/*
 * XREFs of VidMmUnreferenceDmaBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ?UnreferenceDmaBuffer@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_DMA_BUFFER@@E@Z
 */

void __fastcall VidMmUnreferenceDmaBuffer(VIDMM_GLOBAL ***a1, char a2)
{
  VIDMM_GLOBAL::UnreferenceDmaBuffer(*a1[17], (struct VIDMM_ALLOC **)a1, a2);
}
