/*
 * XREFs of ?OnNavigationComplete@CWaitForNavigateComplete@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180411420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitForNavigateComplete::OnNavigationComplete(HANDLE *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  SetEvent(this[2]);
  return 0LL;
}
