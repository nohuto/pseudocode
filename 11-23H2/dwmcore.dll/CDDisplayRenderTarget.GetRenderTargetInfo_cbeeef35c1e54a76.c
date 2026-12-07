/*
 * XREFs of ?GetRenderTargetInfo@CDDisplayRenderTarget@@$4PPPPPPPM@A@EBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRenderTargetInfo@CDDisplayRenderTarget@@UEBA?AVRenderTargetInfo@@XZ
 */

__int64 __fastcall CDDisplayRenderTarget::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  return CDDisplayRenderTarget::GetRenderTargetInfo(a1 - *(int *)(a1 - 4), a2);
}
