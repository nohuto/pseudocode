/*
 * XREFs of ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z @ 0x180183C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x180183B1C (--1TileEvent@@UEAA@XZ.c)
 */

DeferredTileContextMenuEvent *__fastcall DeferredTileContextMenuEvent::`vector deleting destructor'(
        DeferredTileContextMenuEvent *this,
        char a2)
{
  TileEvent::~TileEvent((DeferredTileContextMenuEvent *)((char *)this + 40));
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
