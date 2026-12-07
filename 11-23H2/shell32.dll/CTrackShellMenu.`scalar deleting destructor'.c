/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ
 * Callees:
 *     ??1CTrackShellMenu@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
