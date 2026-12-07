/*
 * XREFs of ?GetD2DBitmapTarget@CStereoRenderTargetBitmap@@UEAAJPEAPEAUID2D1Bitmap1@@_N@Z
 * Callers:
 *     ?GetD2DBitmapTarget@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAJPEAPEAUID2D1Bitmap1@@_N@Z
 * Callees:
 *     ?GetD2DBitmapTarget@CRenderTargetBitmap@@UEAAJPEAPEAUID2D1Bitmap1@@_N@Z
 */

// attributes: thunk
__int64 __fastcall CStereoRenderTargetBitmap::GetD2DBitmapTarget(
        CRenderTargetBitmap *this,
        struct ID2D1Bitmap1 **a2,
        char a3)
{
  return CRenderTargetBitmap::GetD2DBitmapTarget(this, a2, a3);
}
