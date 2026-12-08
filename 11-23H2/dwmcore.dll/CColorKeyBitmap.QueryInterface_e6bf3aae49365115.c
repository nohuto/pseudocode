/*
 * XREFs of ?QueryInterface@CColorKeyBitmap@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CColorKeyBitmap@@$4PPPPPPPM@II@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSecondarySysmemBitmap@@$4PPPPPPPM@JA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VID2DBitmapCacheSource@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CColorKeyBitmap::QueryInterface(CColorKeyBitmap *this, const struct _GUID *a2, void **a3)
{
  return CMILCOMBaseT<ID2DBitmapCacheSource>::InternalQueryInterface((_QWORD *)this - 3, a2, (__int64 *)a3);
}
