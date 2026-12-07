/*
 * XREFs of ?GetSize@CD2DBitmap@@$4PPPPPPPM@BAI@EBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CD2DBitmap@@UEBA?AUD2D_SIZE_U@@XZ
 */

struct D2D_SIZE_U __fastcall CD2DBitmap::GetSize(__int64 a1, _DWORD *a2)
{
  return CD2DBitmap::GetSize((CD2DBitmap *)(a1 - *(int *)(a1 - 4) - 264), a2);
}
