/*
 * XREFs of CTrackShellMenu_CreateInstance @ 0x18066BDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??0CTrackShellMenu@@QEAA@XZ @ 0x18066ADAC (--0CTrackShellMenu@@QEAA@XZ.c)
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x18066B830 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CTrackShellMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CTrackShellMenu *v6; // rax
  CTrackShellMenu *v7; // rax
  CTrackShellMenu *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTrackShellMenu *)operator new(0x58uLL);
  if ( v6 )
  {
    v7 = CTrackShellMenu::CTrackShellMenu(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806E3510, a2, a3);
      CTrackShellMenu::Release(v8);
    }
  }
  return v5;
}
