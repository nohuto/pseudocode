/*
 * XREFs of ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x18002C454
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18002C15C (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x180560C50 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::_GetOffsetAndTileMode(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        int a4,
        char a5,
        int *a6,
        int *a7)
{
  int SystemMetrics; // ebx
  int v10; // r10d
  const RECT *v12; // rdx
  int v13; // ecx
  LONG top; // eax
  tagRECT rcDst; // [rsp+20h] [rbp-48h] BYREF

  SystemMetrics = a2[2] - *a2;
  v10 = a2[3] - a2[1];
  rcDst = 0LL;
  if ( a4 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 && (v12 = *(const RECT **)(a1 + 16)) != 0LL )
    {
      CopyRect(&rcDst, v12 + 1);
      SystemMetrics = rcDst.right - rcDst.left;
      v10 = rcDst.bottom - rcDst.top;
    }
    else
    {
      SystemMetrics = GetSystemMetrics(78);
      v10 = GetSystemMetrics(79);
    }
    *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
    if ( a5 || (v13 = 2, *(_DWORD *)(a1 + 24) != 3) )
      v13 = 3;
    *a7 = (v10 - *(_DWORD *)(a3 + 8)) / v13;
  }
  else if ( a4 > 0 )
  {
    if ( a4 <= 2 )
    {
      *a7 = 0;
      *a6 = 0;
      return;
    }
    if ( a4 == 4 )
    {
      *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
      *a7 = (v10 - *(_DWORD *)(a3 + 8)) / 3;
      return;
    }
  }
  *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
  *a7 = (v10 - *(_DWORD *)(a3 + 8)) / 2;
  if ( a4 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 && *(_QWORD *)(a1 + 16) )
    {
      *a6 += rcDst.left;
      top = rcDst.top;
    }
    else
    {
      *a6 += GetSystemMetrics(76);
      top = GetSystemMetrics(77);
    }
    *a7 += top;
  }
}
