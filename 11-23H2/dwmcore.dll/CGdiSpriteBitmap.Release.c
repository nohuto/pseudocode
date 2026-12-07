/*
 * XREFs of ?Release@CGdiSpriteBitmap@@$4PPPPPPPM@BOA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CGdiSpriteBitmap::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 480));
}
