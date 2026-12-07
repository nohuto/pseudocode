/*
 * XREFs of ?GetDevice@CLegacyRemotingSwapChain@@$4PPPPPPPM@A@EBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDevice@CLegacyRemotingSwapChain@@UEBAPEAVCD3DDevice@@XZ
 */

struct CD3DDevice *__fastcall CLegacyRemotingSwapChain::GetDevice(__int64 a1)
{
  return CLegacyRemotingSwapChain::GetDevice((CLegacyRemotingSwapChain *)(a1 - *(int *)(a1 - 4)));
}
