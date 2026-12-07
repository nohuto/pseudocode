/*
 * XREFs of ?GetVidPnSourceId@CLegacySwapChain@@$4PPPPPPPM@BLA@EBAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVidPnSourceId@COverlaySwapChainBase@@UEBAIXZ
 */

__int64 __fastcall CLegacySwapChain::GetVidPnSourceId(__int64 a1)
{
  return COverlaySwapChainBase::GetVidPnSourceId((COverlaySwapChainBase *)(a1 - *(int *)(a1 - 4) - 432));
}
