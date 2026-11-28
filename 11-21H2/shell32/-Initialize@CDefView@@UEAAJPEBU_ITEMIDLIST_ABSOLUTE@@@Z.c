/*
 * XREFs of ?Initialize@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022A250
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 */

__int64 __fastcall CDefView::Initialize(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  return !ILIsEqual(a2, this[68]) ? 0x80004005 : 0;
}
