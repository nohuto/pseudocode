/*
 * XREFs of ?IsHardwareProtected@CCompSwapChain@@$4PPPPPPPM@A@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHardwareProtected@CCompSwapChain@@UEBA_NXZ
 */

bool __fastcall CCompSwapChain::IsHardwareProtected(__int64 a1)
{
  return CCompSwapChain::IsHardwareProtected((CCompSwapChain *)(a1 - *(int *)(a1 - 4)));
}
