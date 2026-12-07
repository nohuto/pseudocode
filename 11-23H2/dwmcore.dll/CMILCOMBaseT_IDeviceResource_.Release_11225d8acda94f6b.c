/*
 * XREFs of ?Release@?$CMILCOMBaseT@VIDeviceResource@@@@$4PPPPPPPM@MI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CMILCOMBaseT@VIDeviceResource@@@@UEAAKXZ
 */

__int64 __fastcall CMILCOMBaseT<IDeviceResource>::Release(__int64 a1)
{
  return CMILCOMBaseT<IDeviceResource>::Release(a1 - *(int *)(a1 - 4) - 200);
}
