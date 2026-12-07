/*
 * XREFs of ?Release@CIndirectSwapchainRenderTarget@@WHEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - 1864));
}
