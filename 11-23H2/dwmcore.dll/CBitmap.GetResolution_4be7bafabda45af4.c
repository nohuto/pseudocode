/*
 * XREFs of ?GetResolution@CBitmap@@WDA@EAAJPEAN0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResolution@CBitmap@@UEAAJPEAN0@Z
 */

__int64 __fastcall CBitmap::GetResolution(__int64 a1, double *a2, double *a3)
{
  return CBitmap::GetResolution((CBitmap *)(a1 - 48), a2, a3);
}
