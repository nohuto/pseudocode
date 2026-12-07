/*
 * XREFs of ?GetSize@CRenderTargetBitmap@@$4PPPPPPPM@CA@EBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CRenderTargetBitmap@@UEBA?AUD2D_SIZE_U@@XZ
 */

struct D2D_SIZE_U __fastcall CRenderTargetBitmap::GetSize(__int64 a1, _DWORD *a2)
{
  return CRenderTargetBitmap::GetSize((CRenderTargetBitmap *)(a1 - *(int *)(a1 - 4) - 32), a2);
}
