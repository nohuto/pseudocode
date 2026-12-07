/*
 * XREFs of ?AddRef@?$CMILCOMBaseT@VIBitmapSource@@@@$4PPPPPPPM@DAA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$CMILCOMBaseT@VIDeviceResource@@@@UEAAKXZ
 */

__int64 __fastcall CMILCOMBaseT<IBitmapSource>::AddRef(__int64 a1)
{
  return CMILCOMBaseT<IDeviceResource>::AddRef(a1 - *(int *)(a1 - 4) - 768);
}
