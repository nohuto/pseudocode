/*
 * XREFs of ?GetRenderTargetInfo@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRenderTargetInfo@CStereoRenderTargetBitmap@@UEBA?AVRenderTargetInfo@@XZ
 */

__int64 __fastcall CStereoRenderTargetBitmap::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  return CStereoRenderTargetBitmap::GetRenderTargetInfo(a1 - *(int *)(a1 - 4) - 168, a2);
}
