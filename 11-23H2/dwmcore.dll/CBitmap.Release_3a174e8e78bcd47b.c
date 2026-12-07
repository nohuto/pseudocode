/*
 * XREFs of ?Release@CBitmap@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSystemMemoryBitmap@@UEAAKXZ
 */

__int64 __fastcall CBitmap::Release(__int64 a1)
{
  return CSystemMemoryBitmap::Release((CSystemMemoryBitmap *)(a1 - 8));
}
