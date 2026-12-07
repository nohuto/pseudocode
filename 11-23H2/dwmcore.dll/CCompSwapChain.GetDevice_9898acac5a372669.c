/*
 * XREFs of ?GetDevice@CCompSwapChain@@$4PPPPPPPM@A@EBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDevice@CCompSwapChain@@UEBAPEAVCD3DDevice@@XZ
 */

struct CD3DDevice *__fastcall CCompSwapChain::GetDevice(__int64 a1)
{
  return CCompSwapChain::GetDevice((CCompSwapChain *)(a1 - *(int *)(a1 - 4)));
}
