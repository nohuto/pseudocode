/*
 * XREFs of ?Release@CWICBitmapWrapper@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSystemMemoryBitmap@@UEAAKXZ
 */

__int64 __fastcall CWICBitmapWrapper::Release(__int64 a1)
{
  return CSystemMemoryBitmap::Release((CSystemMemoryBitmap *)(a1 - 24));
}
