/*
 * XREFs of ?InvalidateItem@CTrackShellMenu@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18066B2C0
 * Callers:
 *     ?InvalidateItem@CTrackShellMenu@@W7EAAJPEAUtagSMDATA@@K@Z @ 0x180182A90 (-InvalidateItem@CTrackShellMenu@@W7EAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackShellMenu::InvalidateItem(CTrackShellMenu *this, struct tagSMDATA *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct tagSMDATA *))(*(_QWORD *)v2 + 72LL))(v2, a2);
  else
    return 2147500037LL;
}
