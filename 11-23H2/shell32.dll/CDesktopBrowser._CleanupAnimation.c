/*
 * XREFs of ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callees:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopBrowser::_CleanupAnimation(CDesktopBrowser *this, char a2, __int64 a3)
{
  bool v5; // zf
  unsigned int v6; // edi
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &CDesktopBrowser_WallpaperAnimation_Cleanup_Start, a3, 1u, &v8);
  }
  v5 = (*((_DWORD *)this + 188))-- == 1;
  v6 = 0;
  if ( v5 && *((_BYTE *)this + 295) )
  {
    v6 = CDesktopBrowser::_PrepareDesktopForAnimation((HWND *)this, 0);
    CDesktopBrowser::_EnsureAutoColorization(this, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop, a3, 1u, &v8);
  }
  return v6;
}
