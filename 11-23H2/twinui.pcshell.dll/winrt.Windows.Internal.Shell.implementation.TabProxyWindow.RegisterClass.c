/*
 * XREFs of ?RegisterClass@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@SAGXZ
 * Callers:
 *     ?Initialize@TabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     memset_0
 */

ATOM winrt::Windows::Internal::Shell::implementation::TabProxyWindow::RegisterClass(void)
{
  const char *v0; // r9
  const char *v1; // r9
  WNDCLASSEXW v3; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabSwitchMessageId )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabSwitchMessageId = RegisterWindowMessageW(L"TabSwitch");
    if ( !winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabSwitchMessageId )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x75,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
        v0);
    }
  }
  if ( !winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabTearOutMessageId )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabTearOutMessageId = RegisterWindowMessageW(L"TabTearOut");
    if ( !winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabTearOutMessageId )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x7B,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
        v1);
    }
  }
  memset_0(&v3, 0, sizeof(v3));
  v3.cbSize = 80;
  v3.lpfnWndProc = (WNDPROC)CWRLImpWndProc<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>::s_WndProcBase;
  v3.hInstance = (HINSTANCE)&_ImageBase;
  v3.lpszClassName = L"Windows.Internal.Shell.TabProxyWindow";
  v3.cbWndExtra = 8;
  return RegisterClassExW(&v3);
}
