/*
 * XREFs of ?GetRenderTargetInfo@CRemoteRenderTarget@@$4PPPPPPPM@A@EBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRenderTargetInfo@CRemoteRenderTarget@@UEBA?AVRenderTargetInfo@@XZ
 */

__int64 __fastcall CRemoteRenderTarget::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  return CRemoteRenderTarget::GetRenderTargetInfo(a1 - *(int *)(a1 - 4), a2);
}
