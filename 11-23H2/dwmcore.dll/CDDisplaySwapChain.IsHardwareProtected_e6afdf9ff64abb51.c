/*
 * XREFs of ?IsHardwareProtected@CDDisplaySwapChain@@$4PPPPPPPM@A@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHardwareProtected@CDDisplaySwapChain@@UEBA_NXZ
 */

bool __fastcall CDDisplaySwapChain::IsHardwareProtected(__int64 a1)
{
  return CDDisplaySwapChain::IsHardwareProtected((CDDisplaySwapChain *)(a1 - *(int *)(a1 - 4)));
}
