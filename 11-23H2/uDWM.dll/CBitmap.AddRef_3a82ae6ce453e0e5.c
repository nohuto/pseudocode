/*
 * XREFs of ?AddRef@CBitmap@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CCompoundBitmapLock@@UEAAKXZ
 */

__int64 __fastcall CBitmap::AddRef(__int64 a1)
{
  return CCompoundBitmapLock::AddRef((CMILCOMBase *)(a1 - 48));
}
