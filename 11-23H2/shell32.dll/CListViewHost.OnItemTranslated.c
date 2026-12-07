/*
 * XREFs of ?OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z
 */

// attributes: thunk
__int64 __fastcall CListViewHost::OnItemTranslated(CSelectionManager **this, struct IUnknown *a2, IUnknown *a3)
{
  return CListViewHost::OnItemMoved(this, a2, a3);
}
