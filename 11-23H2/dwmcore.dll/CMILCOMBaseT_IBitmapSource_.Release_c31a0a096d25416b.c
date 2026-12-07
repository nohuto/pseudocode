/*
 * XREFs of ?Release@?$CMILCOMBaseT@VIBitmapSource@@@@UEAAKXZ
 * Callers:
 *     ?Release@?$CMILCOMBaseT@VIBitmapSource@@@@$4PPPPPPPM@DAA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapSource@@@@IEAAKXZ
 */

__int64 __fastcall CMILCOMBaseT<IBitmapSource>::Release(__int64 a1)
{
  return CMILRefCountBaseT<IBitmapSource>::InternalRelease((volatile signed __int32 *)(a1 - 32));
}
