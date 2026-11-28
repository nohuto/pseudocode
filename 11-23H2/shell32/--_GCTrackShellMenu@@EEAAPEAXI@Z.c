/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x18066A530
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x18066ADF0 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x18066A470 (--1CTrackShellMenu@@EEAA@XZ.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
