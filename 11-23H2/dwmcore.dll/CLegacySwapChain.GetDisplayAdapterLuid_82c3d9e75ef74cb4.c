/*
 * XREFs of ?GetDisplayAdapterLuid@CLegacySwapChain@@$4PPPPPPPM@BLI@EBA?AU_LUID@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayAdapterLuid@COverlaySwapChainBase@@UEBA?AU_LUID@@XZ
 */

struct _LUID __fastcall CLegacySwapChain::GetDisplayAdapterLuid(__int64 a1, _QWORD *a2)
{
  return COverlaySwapChainBase::GetDisplayAdapterLuid((COverlaySwapChainBase *)(a1 - *(int *)(a1 - 4) - 440), a2);
}
