/*
 * XREFs of ?GetVBlankBoostMultiplier@CLegacySwapChain@@UEBAIXZ
 * Callers:
 *     ?GetVBlankBoostMultiplier@CLegacySwapChain@@$4PPPPPPPM@BLA@EBAIXZ
 *     ?GetVBlankBoostMultiplier@CLegacySwapChain@@$4PPPPPPPM@BLI@EBAIXZ
 *     ?GetVBlankBoostMultiplier@CLegacySwapChain@@$4PPPPPPPM@DFI@EBAIXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CLegacySwapChain::GetVBlankBoostMultiplier(CLegacySwapChain *this)
{
  return *((unsigned int *)this + 84);
}
