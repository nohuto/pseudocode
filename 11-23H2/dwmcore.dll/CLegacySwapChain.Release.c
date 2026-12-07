/*
 * XREFs of ?Release@CLegacySwapChain@@$4PPPPPPPM@BGA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CConversionSwapChain@@UEAAKXZ
 */

__int64 __fastcall CLegacySwapChain::Release(__int64 a1)
{
  return CConversionSwapChain::Release((CMILCOMBaseWeakRef *)(a1 - *(int *)(a1 - 4) - 352));
}
