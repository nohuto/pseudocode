/*
 * XREFs of ?GetDevice@CDummyRemotingSwapChain@@$4PPPPPPPM@A@EBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDevice@CDummyRemotingSwapChain@@UEBAPEAVCD3DDevice@@XZ
 */

struct CD3DDevice *__fastcall CDummyRemotingSwapChain::GetDevice(__int64 a1)
{
  return CDummyRemotingSwapChain::GetDevice((CDummyRemotingSwapChain *)(a1 - *(int *)(a1 - 4)));
}
