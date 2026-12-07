/*
 * XREFs of ?AddRef@CHolographicExclusivePresentData@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CSpectreCallbackRenderer@@UEAAKXZ
 */

__int64 __fastcall CHolographicExclusivePresentData::AddRef(__int64 a1)
{
  return CSpectreCallbackRenderer::AddRef((CSpectreCallbackRenderer *)(a1 - 8));
}
