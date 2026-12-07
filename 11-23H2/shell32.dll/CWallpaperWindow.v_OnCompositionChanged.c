/*
 * XREFs of ?v_OnCompositionChanged@CWallpaperWindow@@MEAAXXZ
 * Callers:
 *     ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CWallpaperWindow::v_OnCompositionChanged(CWallpaperWindow *this)
{
  HWND v2; // rcx
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
  {
    *((_DWORD *)this + 12) = 0;
    v2 = (HWND)*((_QWORD *)this + 1);
    if ( v2 )
    {
      InvalidateRect(v2, 0LL, 1);
    }
  }
  else
  {
    *((_DWORD *)this + 12) = 1;
  }
}
