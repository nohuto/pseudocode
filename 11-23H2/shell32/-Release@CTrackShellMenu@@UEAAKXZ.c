/*
 * XREFs of ?Release@CTrackShellMenu@@UEAAKXZ @ 0x18066ADF0
 * Callers:
 *     ?Release@CTrackShellMenu@@W7EAAKXZ @ 0x1801830A0 (-Release@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?Release@CTrackShellMenu@@WBA@EAAKXZ @ 0x1801830C0 (-Release@CTrackShellMenu@@WBA@EAAKXZ.c)
 *     ?Release@CTrackShellMenu@@WBI@EAAKXZ @ 0x1801830E0 (-Release@CTrackShellMenu@@WBI@EAAKXZ.c)
 *     CTrackShellMenu_CreateInstance @ 0x18066B3B0 (CTrackShellMenu_CreateInstance.c)
 * Callees:
 *     ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x18066A530 (--_GCTrackShellMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::Release(CTrackShellMenu *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) - 1);
  *((_DWORD *)this + 16) = result;
  if ( (int)result <= 0 )
  {
    CTrackShellMenu::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
