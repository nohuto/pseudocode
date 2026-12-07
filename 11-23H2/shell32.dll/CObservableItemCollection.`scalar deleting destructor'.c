/*
 * XREFs of ??_GCObservableItemCollection@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CObservableItemCollection@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CObservableItemCollection *__fastcall CObservableItemCollection::`scalar deleting destructor'(
        CObservableItemCollection *this,
        char a2)
{
  CObservableItemCollection::~CObservableItemCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
