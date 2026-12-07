/*
 * XREFs of ?CheckOcclusionState@CDDisplayRenderTarget@@$4PPPPPPPM@A@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@UEAAJXZ
 */

__int64 __fastcall CDDisplayRenderTarget::CheckOcclusionState(__int64 a1)
{
  return CDDisplayRenderTarget::CheckOcclusionState((CDDisplaySwapChain **)(a1 - *(int *)(a1 - 4)));
}
