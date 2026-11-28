/*
 * XREFs of ?Release@CInfoBarHostModuleInner@@WCA@EAAKXZ @ 0x180169BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarHostModuleInner::Release(__int64 a1)
{
  return CCIDGroupControl::Release((CCIDGroupControl *)(a1 - 32));
}
