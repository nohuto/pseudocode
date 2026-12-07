/*
 * XREFs of ?Release@CHolographicInteropTexture@@$4PPPPPPPM@BKI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CHolographicInteropTexture::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 424));
}
