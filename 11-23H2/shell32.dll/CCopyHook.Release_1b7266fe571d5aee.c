/*
 * XREFs of ?Release@CCopyHook@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCopyHook@@UEAAKXZ
 */

__int64 __fastcall CCopyHook::Release(__int64 a1)
{
  return CCopyHook::Release((CCopyHook *)(a1 - 8));
}
