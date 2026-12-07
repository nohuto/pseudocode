/*
 * XREFs of ?QueryInterface@?$CMILCOMBaseT@VIDDASwapChain@@@@$4PPPPPPPM@IA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CMILCOMBaseT@VIDDASwapChain@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMILCOMBaseT<IDDASwapChain>::QueryInterface(__int64 a1, _QWORD *a2, __int64 *a3)
{
  return CMILCOMBaseT<IDDASwapChain>::QueryInterface(a1 - *(int *)(a1 - 4) - 128, a2, a3);
}
