/*
 * XREFs of ?AddRef@CIndirectSwapchainRenderTarget@@$4PPPPPPPM@HLI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CProjectedShadowReceiver@@UEAAKXZ
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::AddRef(__int64 a1)
{
  return CProjectedShadowReceiver::AddRef((CProjectedShadowReceiver *)(a1 - *(int *)(a1 - 4) - 1976));
}
