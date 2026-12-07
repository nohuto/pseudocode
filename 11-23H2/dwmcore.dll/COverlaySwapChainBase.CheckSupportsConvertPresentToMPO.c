/*
 * XREFs of ?CheckSupportsConvertPresentToMPO@COverlaySwapChainBase@@UEBA_NXZ
 * Callers:
 *     ?CheckSupportsConvertPresentToMPO@CLegacySwapChain@@$4PPPPPPPM@BLA@EBA_NXZ
 *     ?CheckSupportsConvertPresentToMPO@CLegacySwapChain@@$4PPPPPPPM@DFI@EBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall COverlaySwapChainBase::CheckSupportsConvertPresentToMPO(COverlaySwapChainBase *this)
{
  return *((_DWORD *)this + 52) >= 2;
}
