/*
 * XREFs of ?GetDevice@CDDisplaySwapChain@@$4PPPPPPPM@A@EBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDevice@CDDisplaySwapChain@@UEBAPEAVCD3DDevice@@XZ
 */

struct CD3DDevice *__fastcall CDDisplaySwapChain::GetDevice(__int64 a1)
{
  return CDDisplaySwapChain::GetDevice((CDDisplaySwapChain *)(a1 - *(int *)(a1 - 4)));
}
