/*
 * XREFs of ?SetDisplayId@CLegacyStereoSwapChain@@$4PPPPPPPM@A@EAAXVDisplayId@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisplayId@CLegacyStereoSwapChain@@UEAAXVDisplayId@@@Z
 */

__int64 __fastcall CLegacyStereoSwapChain::SetDisplayId(__int64 a1, unsigned int a2)
{
  return CLegacyStereoSwapChain::SetDisplayId(a1 - *(int *)(a1 - 4), a2);
}
