/*
 * XREFs of ?SetDisplayId@CLegacySwapChain@@$4PPPPPPPM@A@EAAXVDisplayId@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisplayId@CLegacySwapChain@@UEAAXVDisplayId@@@Z
 */

__int64 __fastcall CLegacySwapChain::SetDisplayId(__int64 a1, int a2)
{
  return CLegacySwapChain::SetDisplayId(a1 - *(int *)(a1 - 4), a2);
}
