/*
 * XREFs of ?NavigateToIDList@CAppInstanceView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180300A00
 * Callers:
 *     <none>
 * Callees:
 *     ?EqualsViewIDList@CAppInstanceView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802FBA00 (-EqualsViewIDList@CAppInstanceView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CAppInstanceView::NavigateToIDList(CAppInstanceView *this, const ITEMIDLIST *a2)
{
  return !CAppInstanceView::EqualsViewIDList(this, a2) ? 0x80004005 : 0;
}
