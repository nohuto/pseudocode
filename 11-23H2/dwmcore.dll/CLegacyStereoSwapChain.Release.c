/*
 * XREFs of ?Release@CLegacyStereoSwapChain@@$4PPPPPPPM@BGI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CConversionSwapChain@@UEAAKXZ
 */

__int64 __fastcall CLegacyStereoSwapChain::Release(__int64 a1)
{
  return CConversionSwapChain::Release((CMILCOMBaseWeakRef *)(a1 - *(int *)(a1 - 4) - 360));
}
