/*
 * XREFs of ?IsHardwareProtected@CD2DBitmap@@$4PPPPPPPM@BAI@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHardwareProtected@CD2DBitmap@@UEBA_NXZ
 */

bool __fastcall CD2DBitmap::IsHardwareProtected(__int64 a1)
{
  return CD2DBitmap::IsHardwareProtected((CD2DBitmap *)(a1 - *(int *)(a1 - 4) - 264));
}
