/*
 * XREFs of ?Release@CDDisplaySwapChain@@$4PPPPPPPM@CBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CConversionSwapChain@@UEAAKXZ
 */

__int64 __fastcall CDDisplaySwapChain::Release(__int64 a1)
{
  return CConversionSwapChain::Release((CMILCOMBaseWeakRef *)(a1 - *(int *)(a1 - 4) - 528));
}
