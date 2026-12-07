/*
 * XREFs of ?AddRef@CBitmap@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CColorKeyBitmap@@UEAAKXZ
 */

__int64 __fastcall CBitmap::AddRef(__int64 a1)
{
  return CColorKeyBitmap::AddRef((CColorKeyBitmap *)(a1 - 16));
}
