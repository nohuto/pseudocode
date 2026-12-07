/*
 * XREFs of ?Release@CDDisplayRenderTarget@@$4PPPPPPPM@EIPI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CDDisplayRenderTarget::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 18680));
}
