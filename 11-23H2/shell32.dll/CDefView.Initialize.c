/*
 * XREFs of ?Initialize@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual
 */

__int64 __fastcall CDefView::Initialize(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  return !ILIsEqual(a2, this[75]) ? 0x80004005 : 0;
}
