/*
 * XREFs of ?GetVidPnSourceId@COverlaySwapChainBase@@UEBAIXZ
 * Callers:
 *     ?GetVidPnSourceId@CLegacySwapChain@@$4PPPPPPPM@BLA@EBAIXZ
 *     ?GetVidPnSourceId@CLegacySwapChain@@$4PPPPPPPM@BLI@EBAIXZ
 *     ?GetVidPnSourceId@CLegacySwapChain@@$4PPPPPPPM@DFI@EBAIXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall COverlaySwapChainBase::GetVidPnSourceId(COverlaySwapChainBase *this)
{
  return *((unsigned int *)this + 28);
}
