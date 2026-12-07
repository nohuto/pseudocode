/*
 * XREFs of ?Release@?$CMILCOMBaseT@VIDeviceResource@@@@UEAAKXZ
 * Callers:
 *     ?Release@?$CMILCOMBaseT@VIDeviceResource@@@@$4PPPPPPPM@EI@EAAKXZ
 *     ?Release@?$CMILCOMBaseT@VIDeviceResource@@@@$4PPPPPPPM@FI@EAAKXZ
 *     ?Release@?$CMILCOMBaseT@VIDeviceResource@@@@$4PPPPPPPM@MI@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@@@IEAAKXZ
 */

__int64 __fastcall CMILCOMBaseT<IDeviceResource>::Release(__int64 a1)
{
  return CMILRefCountBaseT<IDeviceResource>::InternalRelease((volatile signed __int32 *)(a1 - 32));
}
