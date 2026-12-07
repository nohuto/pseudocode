/*
 * XREFs of ?AddRef@CSystemMemoryBitmap@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CColorKeyBitmap@@UEAAKXZ
 */

__int64 __fastcall CSystemMemoryBitmap::AddRef(__int64 a1)
{
  return CColorKeyBitmap::AddRef((CColorKeyBitmap *)(a1 - 24));
}
