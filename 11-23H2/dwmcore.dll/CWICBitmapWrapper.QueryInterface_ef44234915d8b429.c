/*
 * XREFs of ?QueryInterface@CWICBitmapWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBitmap@@$4PPPPPPPM@HI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitmap@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSystemMemoryBitmap@@$4PPPPPPPM@KA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSystemMemoryBitmap@@$4PPPPPPPM@KI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSystemMemoryBitmap@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSystemMemoryBitmap@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSystemMemoryBitmap@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWICBitmapWrapper@@$4PPPPPPPM@JI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIBitmapSource@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CWICBitmapWrapper::QueryInterface(CWICBitmapWrapper *this, const struct _GUID *a2, void **a3)
{
  return CMILCOMBaseT<IBitmapSource>::InternalQueryInterface((_QWORD *)this - 3, a2, (__int64 *)a3);
}
