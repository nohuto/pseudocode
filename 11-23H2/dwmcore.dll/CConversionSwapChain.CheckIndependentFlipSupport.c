/*
 * XREFs of ?CheckIndependentFlipSupport@CConversionSwapChain@@$4PPPPPPPM@DFI@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckIndependentFlipSupport@CLegacyStereoSwapChain@@UEBA_NXZ
 */

bool __fastcall CConversionSwapChain::CheckIndependentFlipSupport(__int64 a1)
{
  return CLegacyStereoSwapChain::CheckIndependentFlipSupport((CLegacyStereoSwapChain *)(a1 - *(int *)(a1 - 4) - 856));
}
