/*
 * XREFs of ?GetState@CTrackShellMenu@@UEAAJPEAUtagSMDATA@@@Z @ 0x18066A710
 * Callers:
 *     ?GetState@CTrackShellMenu@@W7EAAJPEAUtagSMDATA@@@Z @ 0x180182FA0 (-GetState@CTrackShellMenu@@W7EAAJPEAUtagSMDATA@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackShellMenu::GetState(CTrackShellMenu *this, struct tagSMDATA *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct tagSMDATA *))(*(_QWORD *)v2 + 80LL))(v2, a2);
  else
    return 2147500037LL;
}
