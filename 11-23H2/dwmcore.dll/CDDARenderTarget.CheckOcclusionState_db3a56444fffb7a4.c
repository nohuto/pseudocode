/*
 * XREFs of ?CheckOcclusionState@CDDARenderTarget@@UEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CDDARenderTarget@@$4PPPPPPPM@A@EAAJXZ
 * Callees:
 *     ?EnsureSwapChain@CDDARenderTarget@@IEAAJXZ
 */

__int64 __fastcall CDDARenderTarget::CheckOcclusionState(CDDARenderTarget *this)
{
  CDDARenderTarget::EnsureSwapChain((CDDARenderTarget *)((char *)this - 2136));
  return 142213121LL;
}
