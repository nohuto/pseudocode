/*
 * XREFs of ?AddRef@CCompressedSourceBitmap@@WPI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CCompoundBitmapLock@@UEAAKXZ
 */

__int64 __fastcall CCompressedSourceBitmap::AddRef(__int64 a1)
{
  return CCompoundBitmapLock::AddRef((CMILCOMBase *)(a1 - 248));
}
