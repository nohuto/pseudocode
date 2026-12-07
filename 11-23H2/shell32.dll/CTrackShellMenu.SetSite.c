/*
 * XREFs of ?SetSite@CTrackShellMenu@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTrackShellMenu::SetSite(CTrackShellMenu *this, struct IUnknown *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 40);
  SafeRelease<IUnknown>((__int64 *)this + 5);
  *v2 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  return 0LL;
}
