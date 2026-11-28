/*
 * XREFs of ??_GDragViewEventSource@@UEAAPEAXI@Z @ 0x18008CBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragViewEventSource@@UEAA@XZ @ 0x18008CC10 (--1DragViewEventSource@@UEAA@XZ.c)
 */

DragViewEventSource *__fastcall DragViewEventSource::`scalar deleting destructor'(DragViewEventSource *this, char a2)
{
  DragViewEventSource::~DragViewEventSource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
