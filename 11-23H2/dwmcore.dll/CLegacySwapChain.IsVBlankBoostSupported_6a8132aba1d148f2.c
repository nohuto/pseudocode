/*
 * XREFs of ?IsVBlankBoostSupported@CLegacySwapChain@@UEBA_NXZ
 * Callers:
 *     ?IsVBlankBoostSupported@CLegacySwapChain@@$4PPPPPPPM@BLA@EBA_NXZ
 *     ?IsVBlankBoostSupported@CLegacySwapChain@@$4PPPPPPPM@BLI@EBA_NXZ
 *     ?IsVBlankBoostSupported@CLegacySwapChain@@$4PPPPPPPM@DFI@EBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CLegacySwapChain::IsVBlankBoostSupported(CLegacySwapChain *this)
{
  return *((_DWORD *)this + 78) != 1;
}
