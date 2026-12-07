/*
 * XREFs of ?Release@CSnapshot@@$4PPPPPPPM@GI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CSnapshot::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - *(int *)(a1 - 4) - 104));
}
