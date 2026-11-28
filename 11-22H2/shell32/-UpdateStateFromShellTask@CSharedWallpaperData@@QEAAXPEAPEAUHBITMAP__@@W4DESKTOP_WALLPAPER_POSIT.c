/*
 * XREFs of ?UpdateStateFromShellTask@CSharedWallpaperData@@QEAAXPEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@PEAUtagRECT@@PEA_N3@Z @ 0x1806065AC
 * Callers:
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x180605938 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CSharedWallpaperData::UpdateStateFromShellTask(
        __int64 a1,
        HGDIOBJ *a2,
        int a3,
        RECT *a4,
        bool *a5,
        _BYTE *a6)
{
  bool v10; // al
  RECT rc2; // [rsp+20h] [rbp-48h] BYREF

  rc2 = *a4;
  EnterCriticalSection((LPCRITICAL_SECTION)a1);
  *a4 = *(RECT *)(a1 + 40);
  SetRectEmpty((LPRECT)(a1 + 40));
  v10 = !IsRectEmpty(a4) && !EqualRect(a4, &rc2);
  *a5 = v10;
  *a6 = 0;
  if ( !*a5 )
    *(_BYTE *)(a1 + 56) = 0;
  if ( *a2 )
  {
    if ( *a5 )
    {
      DeleteObject(*a2);
      *a2 = 0LL;
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 72) )
        *(_QWORD *)(a1 + 72) = *a2;
      *(_DWORD *)(a1 + 60) = rc2.right - rc2.left;
      *(_DWORD *)(a1 + 64) = rc2.bottom - rc2.top;
      *(_DWORD *)(a1 + 68) = a3;
      *a6 = 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)a1);
}
