/*
 * XREFs of ?GetSize@CBitmap@@WBI@EAAJPEAI0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CBitmap@@UEAAJPEAI0@Z
 */

__int64 __fastcall CBitmap::GetSize(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  return CBitmap::GetSize((CBitmap *)(a1 - 24), a2, a3);
}
