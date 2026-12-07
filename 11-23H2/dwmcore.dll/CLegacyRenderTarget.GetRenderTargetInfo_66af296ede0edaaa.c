/*
 * XREFs of ?GetRenderTargetInfo@CLegacyRenderTarget@@$4PPPPPPPM@BA@EBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRenderTargetInfo@CLegacyRenderTarget@@UEBA?AVRenderTargetInfo@@XZ
 */

__int64 __fastcall CLegacyRenderTarget::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  return CLegacyRenderTarget::GetRenderTargetInfo(a1 - *(int *)(a1 - 4) - 16, a2);
}
