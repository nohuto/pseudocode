/*
 * XREFs of ?Release@CCompositionSurfaceBitmap@@WFI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CCompositionSurfaceBitmap::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - 88));
}
