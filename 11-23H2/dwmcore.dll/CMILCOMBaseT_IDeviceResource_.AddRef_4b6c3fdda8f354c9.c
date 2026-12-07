/*
 * XREFs of ?AddRef@?$CMILCOMBaseT@VIDeviceResource@@@@$4PPPPPPPM@FI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CMILCOMBaseT@VIDeviceResource@@@@UEAAKXZ
 */

__int64 __fastcall CMILCOMBaseT<IDeviceResource>::AddRef(__int64 a1)
{
  return CMILCOMBaseT<IDeviceResource>::AddRef(a1 - *(int *)(a1 - 4) - 88);
}
