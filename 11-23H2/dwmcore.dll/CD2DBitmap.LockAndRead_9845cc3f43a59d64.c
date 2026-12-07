/*
 * XREFs of ?LockAndRead@CD2DBitmap@@$4PPPPPPPM@CI@EBAXPEBVID2DContextOwner@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LockAndRead@CD2DBitmap@@UEBAXPEBVID2DContextOwner@@@Z
 */

void __fastcall CD2DBitmap::LockAndRead(__int64 a1, const struct ID2DContextOwner *a2)
{
  CD2DBitmap::LockAndRead((CD2DBitmap *)(a1 - *(int *)(a1 - 4) - 40), a2);
}
