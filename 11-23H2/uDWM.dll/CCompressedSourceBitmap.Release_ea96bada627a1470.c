/*
 * XREFs of ?Release@CCompressedSourceBitmap@@WPA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWICBitmapWrapper@@UEAAKXZ
 */

__int64 __fastcall CCompressedSourceBitmap::Release(__int64 a1)
{
  return CWICBitmapWrapper::Release((CMILCOMBase *)(a1 - 240));
}
