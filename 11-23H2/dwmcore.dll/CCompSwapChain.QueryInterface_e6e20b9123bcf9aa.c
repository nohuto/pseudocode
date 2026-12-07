/*
 * XREFs of ?QueryInterface@CCompSwapChain@@$4PPPPPPPM@A@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCompSwapChain@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CCompSwapChain::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CCompSwapChain::QueryInterface((CCompSwapChain *)(a1 - *(int *)(a1 - 4)), a2, a3);
}
