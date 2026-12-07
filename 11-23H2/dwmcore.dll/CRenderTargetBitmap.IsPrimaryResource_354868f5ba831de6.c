/*
 * XREFs of ?IsPrimaryResource@CRenderTargetBitmap@@$4PPPPPPPM@7EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryResource@CRenderTargetBitmap@@UEBA_NXZ
 */

char __fastcall CRenderTargetBitmap::IsPrimaryResource(__int64 a1)
{
  return CRenderTargetBitmap::IsPrimaryResource((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 8));
}
