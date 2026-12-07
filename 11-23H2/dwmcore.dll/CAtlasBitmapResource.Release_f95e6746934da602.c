/*
 * XREFs of ?Release@CAtlasBitmapResource@@$4PPPPPPPM@A@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasBitmapResource@@UEAAKXZ
 */

__int64 __fastcall CAtlasBitmapResource::Release(__int64 a1)
{
  return CAtlasBitmapResource::Release((CAtlasBitmapResource *)(a1 - *(int *)(a1 - 4)));
}
