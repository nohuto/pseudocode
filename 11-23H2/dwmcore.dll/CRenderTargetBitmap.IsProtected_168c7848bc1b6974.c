/*
 * XREFs of ?IsProtected@CRenderTargetBitmap@@$4PPPPPPPM@CA@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtected@CRenderTargetBitmap@@UEBA_NXZ
 */

bool __fastcall CRenderTargetBitmap::IsProtected(__int64 a1)
{
  return CRenderTargetBitmap::IsProtected((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 32));
}
