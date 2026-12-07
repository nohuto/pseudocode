/*
 * XREFs of ?Release@CSystemMemoryBitmap@@UEAAKXZ
 * Callers:
 *     ?Release@CBitmap@@$4PPPPPPPM@HI@EAAKXZ
 *     ?Release@CBitmap@@W7EAAKXZ
 *     ?Release@CSystemMemoryBitmap@@$4PPPPPPPM@KA@EAAKXZ
 *     ?Release@CSystemMemoryBitmap@@$4PPPPPPPM@KI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@$4PPPPPPPM@JI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WBA@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WBI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WIA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapSource@@@@IEAAKXZ
 */

__int64 __fastcall CSystemMemoryBitmap::Release(CSystemMemoryBitmap *this)
{
  return CMILRefCountBaseT<IBitmapSource>::InternalRelease((volatile signed __int32 *)this - 6);
}
