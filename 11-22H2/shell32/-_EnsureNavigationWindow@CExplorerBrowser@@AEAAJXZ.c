/*
 * XREFs of ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x180333890
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18032C020 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z @ 0x180331CE8 (-SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_EnsureNavigationWindow(CExplorerBrowser *this)
{
  HWND Window; // rax
  CPerfTrackProvider *v3; // rcx
  HWND v4; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+60h] [rbp-78h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 56) && !*((_DWORD *)this + 123) )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CExplorerBrowser::s_NavigationWndProc;
    WndClass.hInstance = g_hinst;
    WndClass.hbrBackground = (HBRUSH)2;
    WndClass.lpszClassName = L"ExplorerBrowserNavigation";
    RegisterClassW(&WndClass);
    Window = SHFusionCreateWindowEx(
               0x80u,
               L"ExplorerBrowserNavigation",
               L"ExplorerBrowserNavigation",
               0x80000000,
               0,
               0,
               0,
               0,
               0LL,
               0LL,
               0LL,
               this);
    v3 = (CPerfTrackProvider *)*((_QWORD *)this + 151);
    *((_QWORD *)this + 56) = Window;
    if ( v3 && Window )
      CPerfTrackProvider::SetExplorerReadyCallback(v3, Window, 0x401u);
    v4 = (HWND)*((_QWORD *)this + 56);
    if ( v4 )
    {
      pshcne.pidl = 0LL;
      pshcne.fRecursive = 1;
      *((_DWORD *)this + 2) = SHChangeNotifyRegister(v4, 32771, 20692, 0x410u, 1, &pshcne);
    }
  }
  return *((_QWORD *)this + 56) == 0LL ? 0x80004005 : 0;
}
