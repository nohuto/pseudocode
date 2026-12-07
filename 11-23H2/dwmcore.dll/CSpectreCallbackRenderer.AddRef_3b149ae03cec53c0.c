/*
 * XREFs of ?AddRef@CSpectreCallbackRenderer@@UEAAKXZ
 * Callers:
 *     ?AddRef@CHolographicExclusivePresentData@@W7EAAKXZ
 *     ?AddRef@CSpectreCallbackRenderer@@W7EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CSpectreCallbackRenderer::AddRef(CSpectreCallbackRenderer *this)
{
  return CMILRefCountImpl::AddReference((CSpectreCallbackRenderer *)((char *)this + 16));
}
