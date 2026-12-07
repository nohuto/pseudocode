/*
 * XREFs of ?Release@CBitmapLock@@WEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWICBitmapWrapper@@UEAAKXZ
 */

__int64 __fastcall CBitmapLock::Release(__int64 a1)
{
  return CWICBitmapWrapper::Release((CMILCOMBase *)(a1 - 72));
}
