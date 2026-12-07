/*
 * XREFs of ?IsHardwareProtected@CDDASwapChain@@$4PPPPPPPM@A@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHardwareProtected@CDDASwapChain@@UEBA_NXZ
 */

bool __fastcall CDDASwapChain::IsHardwareProtected(__int64 a1)
{
  return CDDASwapChain::IsHardwareProtected((CDDASwapChain *)(a1 - *(int *)(a1 - 4)));
}
