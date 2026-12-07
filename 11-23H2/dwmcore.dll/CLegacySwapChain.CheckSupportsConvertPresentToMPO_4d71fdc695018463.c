/*
 * XREFs of ?CheckSupportsConvertPresentToMPO@CLegacySwapChain@@$4PPPPPPPM@DFI@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckSupportsConvertPresentToMPO@COverlaySwapChainBase@@UEBA_NXZ
 */

bool __fastcall CLegacySwapChain::CheckSupportsConvertPresentToMPO(__int64 a1)
{
  return COverlaySwapChainBase::CheckSupportsConvertPresentToMPO((COverlaySwapChainBase *)(a1 - *(int *)(a1 - 4) - 856));
}
