/*
 * XREFs of ?AddRef@CManipulationContext@@UEAAKXZ
 * Callers:
 *     ?AddRef@CHolographicFrameProcessor@@W7EAAKXZ
 *     ?AddRef@CHolographicFrameProcessor@@WCA@EAAKXZ
 *     ?AddRef@CHolographicFrameProcessor@@WCI@EAAKXZ
 *     ?AddRef@CHolographicManager@@W7EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CManipulationContext::AddRef(CManipulationContext *this)
{
  return CMILRefCountImpl::AddReference((CManipulationContext *)((char *)this + 16));
}
