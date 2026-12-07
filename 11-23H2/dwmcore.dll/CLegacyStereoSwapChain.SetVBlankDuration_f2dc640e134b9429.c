/*
 * XREFs of ?SetVBlankDuration@CLegacyStereoSwapChain@@$4PPPPPPPM@BLI@EAA_N_K_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetVBlankDuration@CLegacyStereoSwapChain@@UEAA_N_K_N@Z
 */

bool __fastcall CLegacyStereoSwapChain::SetVBlankDuration(__int64 a1)
{
  return CLegacyStereoSwapChain::SetVBlankDuration((CLegacyStereoSwapChain *)(a1 - *(int *)(a1 - 4) - 440));
}
