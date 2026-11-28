/*
 * XREFs of ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180532E28
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180055D40 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180055E20 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800ED324 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_CleanupAnimation(CDesktopBrowser *this, char a2, __int64 a3)
{
  bool v5; // zf
  unsigned int v6; // edi
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &CDesktopBrowser_WallpaperAnimation_Cleanup_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = (*((_DWORD *)this + 168))-- == 1;
  v6 = 0;
  if ( v5 && *((_BYTE *)this + 295) )
  {
    v6 = CDesktopBrowser::_PrepareDesktopForAnimation((HWND *)this, 0);
    CDesktopBrowser::_EnsureAutoColorization(this, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &CDesktopBrowser_WallpaperAnimation_Cleanup_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return v6;
}
