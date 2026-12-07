/*
 * XREFs of ?GetRenderTargetInfo@CDDARenderTarget@@$4PPPPPPPM@A@EBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRenderTargetInfo@CDDARenderTarget@@UEBA?AVRenderTargetInfo@@XZ
 */

__int64 __fastcall CDDARenderTarget::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  return CDDARenderTarget::GetRenderTargetInfo(a1 - *(int *)(a1 - 4), a2);
}
