/*
 * XREFs of ?AddRef@CHolographicFrameProcessor@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CManipulationContext@@UEAAKXZ
 */

__int64 __fastcall CHolographicFrameProcessor::AddRef(__int64 a1)
{
  return CManipulationContext::AddRef((CManipulationContext *)(a1 - 32));
}
