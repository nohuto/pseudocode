/*
 * XREFs of ?IsProtected@CRenderTargetBitmap@@UEBA_NXZ
 * Callers:
 *     ?IsProtected@CRenderTargetBitmap@@$4PPPPPPPM@7EBA_NXZ
 *     ?IsProtected@CRenderTargetBitmap@@$4PPPPPPPM@A@EBA_NXZ
 *     ?IsProtected@CRenderTargetBitmap@@$4PPPPPPPM@BI@EBA_NXZ
 *     ?IsProtected@CRenderTargetBitmap@@$4PPPPPPPM@CA@EBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CRenderTargetBitmap::IsProtected(CRenderTargetBitmap *this)
{
  return *((_BYTE *)this - 95);
}
