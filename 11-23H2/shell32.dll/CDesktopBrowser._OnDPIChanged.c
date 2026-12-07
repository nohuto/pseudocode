/*
 * XREFs of ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ
 */

void __fastcall CDesktopBrowser::_OnDPIChanged(CDesktopBrowser *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CDesktopBrowser::_SaveViewState(this);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3069LL,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v1);
  }
}
