/*
 * XREFs of ?Release@CRemoteRenderTarget@@$4PPPPPPPM@BJI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CRemoteRenderTarget::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 408));
}
