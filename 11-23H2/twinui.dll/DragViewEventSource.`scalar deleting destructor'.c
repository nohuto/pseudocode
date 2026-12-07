/*
 * XREFs of ??_GDragViewEventSource@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragViewEventSource@@UEAA@XZ
 */

DragViewEventSource *__fastcall DragViewEventSource::`scalar deleting destructor'(DragViewEventSource *this, char a2)
{
  DragViewEventSource::~DragViewEventSource(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
