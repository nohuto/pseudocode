/*
 * XREFs of ?Release@CCompSwapChain@@$4PPPPPPPM@A@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCompSwapChain@@UEAAKXZ
 */

__int64 __fastcall CCompSwapChain::Release(__int64 a1)
{
  return CCompSwapChain::Release((CCompSwapChain *)(a1 - *(int *)(a1 - 4)));
}
