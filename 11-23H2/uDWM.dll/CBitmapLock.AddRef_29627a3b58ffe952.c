/*
 * XREFs of ?AddRef@CBitmapLock@@WFA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CCompoundBitmapLock@@UEAAKXZ
 */

__int64 __fastcall CBitmapLock::AddRef(__int64 a1)
{
  return CCompoundBitmapLock::AddRef((CMILCOMBase *)(a1 - 80));
}
