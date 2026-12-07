/*
 * XREFs of ?Release@CInfoBarHostModuleInner@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCIDGroupControl@@UEAAKXZ
 */

__int64 __fastcall CInfoBarHostModuleInner::Release(__int64 a1)
{
  return CCIDGroupControl::Release((CCIDGroupControl *)(a1 - 32));
}
