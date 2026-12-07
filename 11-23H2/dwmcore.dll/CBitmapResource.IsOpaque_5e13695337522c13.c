/*
 * XREFs of ?IsOpaque@CBitmapResource@@$4PPPPPPPM@A@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOpaque@CBitmapResource@@UEBA_NXZ
 */

bool __fastcall CBitmapResource::IsOpaque(__int64 a1)
{
  return CBitmapResource::IsOpaque((CBitmapResource *)(a1 - *(int *)(a1 - 4)));
}
