/*
 * XREFs of ?Release@CSecondarySysmemBitmap@@UEAAKXZ
 * Callers:
 *     ?Release@CColorKeyBitmap@@$4PPPPPPPM@II@EAAKXZ
 *     ?Release@CSecondarySysmemBitmap@@$4PPPPPPPM@JA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@@@IEAAKXZ
 */

__int64 __fastcall CSecondarySysmemBitmap::Release(CSecondarySysmemBitmap *this)
{
  return CMILRefCountBaseT<ID2DBitmapCacheSource>::InternalRelease((volatile signed __int32 *)this - 6);
}
