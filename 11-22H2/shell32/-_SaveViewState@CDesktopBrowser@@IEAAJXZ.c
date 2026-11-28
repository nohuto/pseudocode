/*
 * XREFs of ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x18006FB14
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x18006F884 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1805CDA74 (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1800B9B80 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1805CD428 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_SaveViewState(CDesktopBrowser *this)
{
  CDesktopBrowser::_SaveState(this);
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_CDesktopBrowser_DesktopIconSize) )
    CDesktopBrowser::_LogDesktopSQM(this);
  return 0LL;
}
