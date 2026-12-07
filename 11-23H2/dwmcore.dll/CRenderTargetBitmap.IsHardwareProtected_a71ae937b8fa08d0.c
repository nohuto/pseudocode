/*
 * XREFs of ?IsHardwareProtected@CRenderTargetBitmap@@$4PPPPPPPM@BI@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHardwareProtected@CRenderTargetBitmap@@UEBA_NXZ
 */

char __fastcall CRenderTargetBitmap::IsHardwareProtected(__int64 a1)
{
  return CRenderTargetBitmap::IsHardwareProtected((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 24));
}
