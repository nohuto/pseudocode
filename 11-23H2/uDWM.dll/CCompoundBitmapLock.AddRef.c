/*
 * XREFs of ?AddRef@CCompoundBitmapLock@@UEAAKXZ
 * Callers:
 *     ?AddRef@CBitmap@@WBA@EAAKXZ
 *     ?AddRef@CBitmap@@WCA@EAAKXZ
 *     ?AddRef@CBitmap@@WDA@EAAKXZ
 *     ?AddRef@CBitmapLock@@WEI@EAAKXZ
 *     ?AddRef@CBitmapLock@@WFA@EAAKXZ
 *     ?AddRef@CCompressedSourceBitmap@@WBI@EAAKXZ
 *     ?AddRef@CCompressedSourceBitmap@@WCI@EAAKXZ
 *     ?AddRef@CCompressedSourceBitmap@@WPA@EAAKXZ
 *     ?AddRef@CCompressedSourceBitmap@@WPI@EAAKXZ
 * Callees:
 *     ?InternalAddRef@CMILCOMBase@@QEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CCompoundBitmapLock::AddRef(CMILCOMBase *this)
{
  return CMILCOMBase::InternalAddRef(this);
}
