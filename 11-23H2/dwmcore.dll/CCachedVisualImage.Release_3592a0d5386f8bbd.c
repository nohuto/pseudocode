/*
 * XREFs of ?Release@CCachedVisualImage@@$4PPPPPPPM@HAA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CCachedVisualImage::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 1792));
}
