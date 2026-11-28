/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x1805BD0B0
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x1805BD9A0 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x1805BCFF0 (--1CTrackShellMenu@@EEAA@XZ.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
