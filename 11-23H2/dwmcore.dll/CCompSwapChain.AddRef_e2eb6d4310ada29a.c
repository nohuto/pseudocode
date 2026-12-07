/*
 * XREFs of ?AddRef@CCompSwapChain@@$4PPPPPPPM@A@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CCompSwapChain@@UEAAKXZ
 */

__int64 __fastcall CCompSwapChain::AddRef(__int64 a1)
{
  return CCompSwapChain::AddRef((CCompSwapChain *)(a1 - *(int *)(a1 - 4)));
}
