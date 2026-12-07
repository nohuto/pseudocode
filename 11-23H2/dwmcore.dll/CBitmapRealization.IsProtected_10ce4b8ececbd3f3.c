/*
 * XREFs of ?IsProtected@CBitmapRealization@@$4PPPPPPPM@HI@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtected@CBitmapRealization@@UEBA_NXZ
 */

bool __fastcall CBitmapRealization::IsProtected(__int64 a1)
{
  return CBitmapRealization::IsProtected((CBitmapRealization *)(a1 - *(int *)(a1 - 4) - 120));
}
