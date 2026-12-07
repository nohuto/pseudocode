/*
 * XREFs of ?Release@CIndirectSwapchainRenderTarget@@$4PPPPPPPM@HLI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 1976));
}
