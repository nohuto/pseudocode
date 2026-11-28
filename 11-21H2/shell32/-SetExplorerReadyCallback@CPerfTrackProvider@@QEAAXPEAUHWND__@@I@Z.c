/*
 * XREFs of ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z @ 0x1802DECE8
 * Callers:
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1802E0C4C (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1802E0DDC (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPerfTrackProvider::SetExplorerReadyCallback(CPerfTrackProvider *this, HWND a2, UINT a3)
{
  *((_QWORD *)this + 13) = a2;
  *((_DWORD *)this + 28) = a3;
  if ( a2 )
  {
    if ( *((_DWORD *)this + 23) )
    {
      *((_DWORD *)this + 23) = 0;
      PostMessageW(a2, a3, 0LL, 0LL);
    }
  }
}
