/*
 * XREFs of ?QueryInterface@?$CMILCOMBaseT@VIDeviceResource@@@@$4PPPPPPPM@FI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CMILCOMBaseT@VIDDASwapChain@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMILCOMBaseT<IDeviceResource>::QueryInterface(__int64 a1, _QWORD *a2, __int64 *a3)
{
  return CMILCOMBaseT<IDDASwapChain>::QueryInterface(a1 - *(int *)(a1 - 4) - 88, a2, a3);
}
