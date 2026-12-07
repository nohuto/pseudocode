/*
 * XREFs of ?GetRenderTargetInfo@COffScreenRenderTarget@@$4PPPPPPPM@BBI@EBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@UEBA?AVRenderTargetInfo@@XZ
 */

__int64 __fastcall COffScreenRenderTarget::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  return COffScreenRenderTarget::GetRenderTargetInfo((_RTL_CRITICAL_SECTION *)(a1 - *(int *)(a1 - 4) - 280), a2);
}
