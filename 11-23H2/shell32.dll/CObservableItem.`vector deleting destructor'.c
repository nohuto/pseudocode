/*
 * XREFs of ??_ECObservableItem@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CObservableItem@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CObservableItem *__fastcall CObservableItem::`vector deleting destructor'(CObservableItem *this, char a2)
{
  CObservableItem::~CObservableItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
