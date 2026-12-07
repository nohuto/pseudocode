/*
 * XREFs of ?AddRef@CBitmapLock@@$4PPPPPPPM@IA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CColorKeyBitmap@@UEAAKXZ
 */

__int64 __fastcall CBitmapLock::AddRef(__int64 a1)
{
  return CColorKeyBitmap::AddRef((CColorKeyBitmap *)(a1 - *(int *)(a1 - 4) - 128));
}
