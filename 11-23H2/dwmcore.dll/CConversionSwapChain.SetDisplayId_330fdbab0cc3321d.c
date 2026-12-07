/*
 * XREFs of ?SetDisplayId@CConversionSwapChain@@$4PPPPPPPM@A@EAAXVDisplayId@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisplayId@CConversionSwapChain@@UEAAXVDisplayId@@@Z
 */

__int64 __fastcall CConversionSwapChain::SetDisplayId(__int64 a1, unsigned int a2)
{
  return CConversionSwapChain::SetDisplayId(a1 - *(int *)(a1 - 4), a2);
}
