/*
 * XREFs of ?SetVBlankDuration@CLegacySwapChain@@$4PPPPPPPM@BLA@EAA_N_K_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetVBlankDuration@CLegacySwapChain@@UEAA_N_K_N@Z
 */

char __fastcall CLegacySwapChain::SetVBlankDuration(__int64 a1, unsigned __int64 a2, char a3)
{
  return CLegacySwapChain::SetVBlankDuration((CLegacySwapChain *)(a1 - *(int *)(a1 - 4) - 432), a2, a3);
}
