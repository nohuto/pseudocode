/*
 * XREFs of ??_GTileContextMenuEvent@@UEAAPEAXI@Z @ 0x1801528F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801527E4 (--1TileEvent@@UEAA@XZ.c)
 */

TileContextMenuEvent *__fastcall TileContextMenuEvent::`scalar deleting destructor'(
        TileContextMenuEvent *this,
        char a2)
{
  TileEvent::~TileEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
