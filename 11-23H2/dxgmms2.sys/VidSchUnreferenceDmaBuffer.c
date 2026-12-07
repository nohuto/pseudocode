/*
 * XREFs of VidSchUnreferenceDmaBuffer
 * Callers:
 *     ?UnreferenceDmaBuffer@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_DMA_BUFFER@@E@Z
 * Callees:
 *     ?UnreferenceDmaBuffer@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_DMA_BUFFER@@E@Z
 *     VidSchiSignalRegisteredEvent
 */

void __fastcall VidSchUnreferenceDmaBuffer(__int64 a1, struct _VIDMM_DMA_BUFFER *a2)
{
  VIDMM_GLOBAL::UnreferenceDmaBuffer(*(VIDMM_GLOBAL **)(*(_QWORD *)(a1 + 8) + 768LL), a2, 0);
  VidSchiSignalRegisteredEvent(a1, (_KEVENT **)(a1 + 1656));
  *(_QWORD *)(a1 + 1504) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(a1 + 1472), 0, 0);
  VidSchiSignalRegisteredEvent(a1, (_KEVENT **)(a1 + 1688));
}
