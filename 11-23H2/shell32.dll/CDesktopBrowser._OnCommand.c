/*
 * XREFs of ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z
 *     __security_check_cookie
 *     CanDoNewFolderInFolderFromSite
 */

__int64 __fastcall CDesktopBrowser::_OnCommand(CDesktopBrowser *this, const struct _GUID *wParam, LPARAM lParam)
{
  __int64 v4; // rcx
  struct IUnknown *v6; // rbx
  HWND v7; // rcx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( (unsigned __int16)wParam == 34172 )
  {
LABEL_12:
    v7 = (HWND)*((_QWORD *)this + 29);
    if ( v7 )
    {
      SendMessageW(v7, 0x111u, (WPARAM)wParam, lParam);
    }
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
        v4 = *((_QWORD *)this + 20);
        v9 = 0LL;
        v8 = 0LL;
        DWORD2(v8) = 8196;
        LOWORD(v8) = 3;
        IUnknown_Exec(v4, 0LL, 22LL, 2LL, (__int64)&v8, 0LL);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  v6 = (struct IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
  if ( (unsigned int)CanDoNewFolderInFolderFromSite(v6, wParam) )
  {
    SHInvokeCommandOnSelection(v6, 0LL, 4, (__int64)"NewFolder");
  }
  return 0LL;
}
