/*
 * XREFs of ?Release@CWICBitmapWrapper@@UEAAKXZ
 * Callers:
 *     ?Release@CBitmapLock@@WEI@EAAKXZ
 *     ?Release@CBitmapLock@@WFA@EAAKXZ
 *     ?Release@CCompressedSourceBitmap@@WPA@EAAKXZ
 *     ?Release@CCompressedSourceBitmap@@WPI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WBA@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WBI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WCA@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WCI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WDA@EAAKXZ
 * Callees:
 *     ?InternalRelease@CMILCOMBase@@QEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CWICBitmapWrapper::Release(CMILCOMBase *this)
{
  return CMILCOMBase::InternalRelease(this);
}
