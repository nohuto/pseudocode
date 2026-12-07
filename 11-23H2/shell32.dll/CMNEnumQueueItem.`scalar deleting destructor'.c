/*
 * XREFs of ??_GCMNEnumQueueItem@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMNEnumQueueItem@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMNEnumQueueItem *__fastcall CMNEnumQueueItem::`scalar deleting destructor'(CMNEnumQueueItem *this, char a2)
{
  CMNEnumQueueItem::~CMNEnumQueueItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
