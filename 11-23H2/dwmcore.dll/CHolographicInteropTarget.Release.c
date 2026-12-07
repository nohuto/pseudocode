/*
 * XREFs of ?Release@CHolographicInteropTarget@@$4PPPPPPPM@BBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CHolographicInteropTarget::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 280));
}
