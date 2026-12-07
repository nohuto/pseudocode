/*
 * XREFs of ?CopyPixels@CCompressedSourceBitmap@@WBI@EAAJPEBUWICRect@@IIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyPixels@CCompressedSourceBitmap@@UEAAJPEBUWICRect@@IIPEAE@Z
 */

__int64 __fastcall CCompressedSourceBitmap::CopyPixels(
        __int64 a1,
        const struct WICRect *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  return CCompressedSourceBitmap::CopyPixels((CCompressedSourceBitmap *)(a1 - 24), a2, a3, a4, a5);
}
