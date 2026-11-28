/*
 * XREFs of ?v_OnCompositionChanged@CWallpaperWindow@@MEAAXXZ @ 0x18015F5C0
 * Callers:
 *     ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1800E2AC8 (--0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
      InvalidateRect(v2, 0LL, 1);
  }
  else
  {
    *((_DWORD *)this + 12) = 1;
  }
}
