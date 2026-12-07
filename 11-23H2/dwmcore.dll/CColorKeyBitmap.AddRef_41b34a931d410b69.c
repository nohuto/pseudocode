/*
 * XREFs of ?AddRef@CColorKeyBitmap@@UEAAKXZ
 * Callers:
 *     ?AddRef@CBitmap@@$4PPPPPPPM@HI@EAAKXZ
 *     ?AddRef@CBitmap@@WBA@EAAKXZ
 *     ?AddRef@CBitmapLock@@$4PPPPPPPM@IA@EAAKXZ
 *     ?AddRef@CColorKeyBitmap@@$4PPPPPPPM@II@EAAKXZ
 *     ?AddRef@CSecondarySysmemBitmap@@$4PPPPPPPM@JA@EAAKXZ
 *     ?AddRef@CSystemMemoryBitmap@@$4PPPPPPPM@KA@EAAKXZ
 *     ?AddRef@CSystemMemoryBitmap@@$4PPPPPPPM@KI@EAAKXZ
 *     ?AddRef@CSystemMemoryBitmap@@W7EAAKXZ
 *     ?AddRef@CSystemMemoryBitmap@@WBI@EAAKXZ
 *     ?AddRef@CSystemMemoryBitmap@@WIA@EAAKXZ
 *     ?AddRef@CWICBitmapWrapper@@$4PPPPPPPM@JI@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CColorKeyBitmap::AddRef(CColorKeyBitmap *this)
{
  return CMILRefCountImpl::AddReference((CColorKeyBitmap *)((char *)this - 8));
}
