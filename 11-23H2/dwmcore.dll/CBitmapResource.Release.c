/*
 * XREFs of ?Release@CBitmapResource@@$4PPPPPPPM@FI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CBitmapResource::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 88));
}
