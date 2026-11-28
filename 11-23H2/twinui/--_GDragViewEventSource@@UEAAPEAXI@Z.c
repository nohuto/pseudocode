/*
 * XREFs of ??_GDragViewEventSource@@UEAAPEAXI@Z @ 0x18008CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragViewEventSource@@UEAA@XZ @ 0x18008CB00 (--1DragViewEventSource@@UEAA@XZ.c)
 */

DragViewEventSource *__fastcall DragViewEventSource::`scalar deleting destructor'(DragViewEventSource *this, char a2)
{
  DragViewEventSource::~DragViewEventSource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
