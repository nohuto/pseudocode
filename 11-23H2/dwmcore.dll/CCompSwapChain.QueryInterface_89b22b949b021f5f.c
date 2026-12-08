/*
 * XREFs of ?QueryInterface@CCompSwapChain@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCompSwapChain@@$4PPPPPPPM@A@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VICompositionSwapChain@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CCompSwapChain::QueryInterface(CCompSwapChain *this, const struct _GUID *a2, void **a3)
{
  return CMILCOMBaseT<ICompositionSwapChain>::InternalQueryInterface((_QWORD *)this - 49, a2, (__int64 *)a3);
}
