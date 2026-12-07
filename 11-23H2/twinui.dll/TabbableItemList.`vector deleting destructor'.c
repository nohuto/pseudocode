/*
 * XREFs of ??_ETabbableItemList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TabbableItemList *__fastcall TabbableItemList::`vector deleting destructor'(TabbableItemList *this, char a2)
{
  DirectUI::ItemList::~ItemList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
