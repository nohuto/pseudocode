/*
 * XREFs of ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1805CDA74
 * Callers:
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18004B9C0 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x18006FB14 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CDesktopBrowser::_OnDPIChanged(CDesktopBrowser *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CDesktopBrowser::_SaveViewState(this);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBFD,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v1);
}
