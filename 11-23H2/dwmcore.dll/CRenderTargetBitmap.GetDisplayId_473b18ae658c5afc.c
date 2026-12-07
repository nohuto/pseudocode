/*
 * XREFs of ?GetDisplayId@CRenderTargetBitmap@@$4PPPPPPPM@A@EBA?AVDisplayId@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayId@CRenderTargetBitmap@@UEBA?AVDisplayId@@XZ
 */

_DWORD *__fastcall CRenderTargetBitmap::GetDisplayId(__int64 a1, _DWORD *a2)
{
  return CRenderTargetBitmap::GetDisplayId(a1 - *(int *)(a1 - 4), a2);
}
