/*
 * XREFs of ?CheckOcclusionState@CCaptureRenderTarget@@$4PPPPPPPM@FA@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckOcclusionState@CCaptureRenderTarget@@UEAAJXZ
 */

__int64 __fastcall CCaptureRenderTarget::CheckOcclusionState(__int64 a1)
{
  return CCaptureRenderTarget::CheckOcclusionState((struct CD3DDevice **)(a1 - *(int *)(a1 - 4) - 80));
}
