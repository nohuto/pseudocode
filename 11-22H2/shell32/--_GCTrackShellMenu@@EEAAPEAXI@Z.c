/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x18066AF70
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x18066B830 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x18066AEB0 (--1CTrackShellMenu@@EEAA@XZ.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
