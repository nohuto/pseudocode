/*
 * XREFs of ?Present@CIndirectSwapchainRenderTarget@@$4PPPPPPPM@A@EAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Present@CIndirectSwapchainRenderTarget@@UEAAJ_N@Z
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::Present(__int64 a1)
{
  return CIndirectSwapchainRenderTarget::Present((CIndirectSwapchainRenderTarget *)(a1 - *(int *)(a1 - 4)));
}
