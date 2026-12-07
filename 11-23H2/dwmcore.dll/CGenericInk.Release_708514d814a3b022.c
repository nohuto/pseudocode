/*
 * XREFs of ?Release@CGenericInk@@$4PPPPPPPM@BKA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CGenericInk::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 416));
}
