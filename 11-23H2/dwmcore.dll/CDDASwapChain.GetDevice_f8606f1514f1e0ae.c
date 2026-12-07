/*
 * XREFs of ?GetDevice@CDDASwapChain@@$4PPPPPPPM@A@EBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDevice@CDDASwapChain@@UEBAPEAVCD3DDevice@@XZ
 */

struct CD3DDevice *__fastcall CDDASwapChain::GetDevice(__int64 a1)
{
  return CDDASwapChain::GetDevice((CDDASwapChain *)(a1 - *(int *)(a1 - 4)));
}
