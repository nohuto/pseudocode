/*
 * XREFs of ?QueryInterface@?$CMILCOMBaseT@VIDDASwapChain@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$CMILCOMBaseT@VIDDASwapChain@@@@$4PPPPPPPM@IA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CMILCOMBaseT@VIDeviceResource@@@@$4PPPPPPPM@EI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CMILCOMBaseT@VIDeviceResource@@@@$4PPPPPPPM@FI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CMILCOMBaseT@VIDeviceResource@@@@$4PPPPPPPM@MI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIDDASwapChain@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMILCOMBaseT<IDDASwapChain>::QueryInterface(__int64 a1, _QWORD *a2, __int64 *a3)
{
  return CMILCOMBaseT<IDDASwapChain>::InternalQueryInterface((_QWORD *)(a1 - 32), a2, a3);
}
