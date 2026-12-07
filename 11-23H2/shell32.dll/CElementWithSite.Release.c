/*
 * XREFs of ?Release@CElementWithSite@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCIDGroupControl@@UEAAKXZ
 */

__int64 __fastcall CElementWithSite::Release(__int64 a1)
{
  return CCIDGroupControl::Release((CCIDGroupControl *)(a1 - 8));
}
