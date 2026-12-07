/*
 * XREFs of ?Release@CInteraction@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CInteraction::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CResource *)(a1 - 64));
}
