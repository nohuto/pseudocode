/*
 * XREFs of ?GetAdapterLuid@CRenderTargetBitmap@@$4PPPPPPPM@CA@EBA?AU_LUID@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAdapterLuid@CRenderTargetBitmap@@UEBA?AU_LUID@@XZ
 */

struct _LUID __fastcall CRenderTargetBitmap::GetAdapterLuid(__int64 a1, struct _LUID *a2)
{
  return CRenderTargetBitmap::GetAdapterLuid((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 32), a2);
}
