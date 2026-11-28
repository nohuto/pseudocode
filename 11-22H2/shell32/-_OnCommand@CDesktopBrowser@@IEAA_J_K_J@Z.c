/*
 * XREFs of ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1800E1254
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CanDoNewFolderInFolderFromSite @ 0x18001FE48 (CanDoNewFolderInFolderFromSite.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1800B9B80 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x18030FC64 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCommand(CDesktopBrowser *this, const struct _GUID *wParam, LPARAM lParam)
{
  struct IUnknown *v5; // rbx
  HWND v6; // rcx

  if ( (unsigned __int16)wParam == 34172 )
  {
LABEL_12:
    v6 = (HWND)*((_QWORD *)this + 29);
    if ( v6 )
      SendMessageW(v6, 0x111u, (WPARAM)wParam, lParam);
    return 0LL;
  }
  if ( (unsigned __int16)wParam == 40964 )
  {
    PostMessageW(*((HWND *)this + 29), 0x556u, 0LL, 0LL);
    return 0LL;
  }
  if ( (unsigned __int16)wParam != 40999 )
  {
    if ( (unsigned __int16)wParam != 41008 && (unsigned __int16)wParam != 41093 )
    {
      if ( (unsigned __int16)wParam == 41504 )
      {
        CDesktopBrowser::_SaveState(this);
        IUnknown_Exec(*((_QWORD *)this + 20), 0LL, 22LL);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  v5 = (struct IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
  if ( (unsigned int)CanDoNewFolderInFolderFromSite(v5, wParam) )
    SHInvokeCommandOnSelection(v5, 0LL, 4LL, "NewFolder");
  return 0LL;
}
