/*
 * XREFs of ?AddRef@?$CMILCOMBaseT@VIDDASwapChain@@@@$4PPPPPPPM@IA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CMILCOMBaseT@VIDeviceResource@@@@UEAAKXZ
 */

__int64 __fastcall CMILCOMBaseT<IDDASwapChain>::AddRef(__int64 a1)
{
  return CMILCOMBaseT<IDeviceResource>::AddRef(a1 - *(int *)(a1 - 4) - 128);
}
