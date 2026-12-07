/*
 * XREFs of ?GetPixelFormatInfo@CColorKeyBitmap@@$4PPPPPPPM@A@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CColorKeyBitmap@@UEBA?AUPixelFormatInfo@@XZ
 */

_DWORD *__fastcall CColorKeyBitmap::GetPixelFormatInfo(__int64 a1, _DWORD *a2)
{
  return CColorKeyBitmap::GetPixelFormatInfo(a1 - *(int *)(a1 - 4), a2);
}
