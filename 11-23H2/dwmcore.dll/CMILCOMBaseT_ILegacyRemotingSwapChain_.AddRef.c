/*
 * XREFs of ?AddRef@?$CMILCOMBaseT@VILegacyRemotingSwapChain@@@@$4PPPPPPPM@MI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CMILCOMBaseT@VIDeviceResource@@@@UEAAKXZ
 */

__int64 __fastcall CMILCOMBaseT<ILegacyRemotingSwapChain>::AddRef(__int64 a1)
{
  return CMILCOMBaseT<IDeviceResource>::AddRef(a1 - *(int *)(a1 - 4) - 200);
}
