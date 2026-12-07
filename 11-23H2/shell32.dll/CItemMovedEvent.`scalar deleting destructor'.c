/*
 * XREFs of ??_GCItemMovedEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CItemMovedEvent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CItemMovedEvent *__fastcall CItemMovedEvent::`scalar deleting destructor'(CItemMovedEvent *this, char a2)
{
  CItemMovedEvent::~CItemMovedEvent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
