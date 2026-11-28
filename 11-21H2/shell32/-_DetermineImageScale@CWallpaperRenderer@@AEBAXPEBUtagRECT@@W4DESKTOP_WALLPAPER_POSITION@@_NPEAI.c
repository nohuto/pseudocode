/*
 * XREFs of ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x18002C79C
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18002C528 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x180560C50 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x180560100 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 */

void __fastcall CWallpaperRenderer::_DetermineImageScale(__int64 a1, _DWORD *a2, int a3, char a4, int *a5, int *a6)
{
  int SystemMetrics; // ebx
  int v9; // r10d
  float v10; // xmm3_4
  float v11; // xmm1_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  __int64 v14; // rcx
  struct tagRECT v15; // [rsp+20h] [rbp-38h] BYREF

  SystemMetrics = a2[2] - *a2;
  v9 = a2[3] - a2[1];
  if ( a3 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 && (v14 = *(_QWORD *)(a1 + 16)) != 0 )
    {
      CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
        (CMultimonWallpaperState::CMultimonSpanLayout *)(v14 + 8),
        *a5,
        *a6,
        &v15);
      SystemMetrics = v15.right - v15.left;
      v9 = v15.bottom - v15.top;
    }
    else
    {
      SystemMetrics = GetSystemMetrics(78);
      v9 = GetSystemMetrics(79);
    }
LABEL_4:
    v10 = (float)*a5;
    v11 = (float)SystemMetrics / v10;
    v12 = (float)v9 / (float)*a6;
    if ( !a4 && *(_DWORD *)(a1 + 24) == 3 )
      v13 = fminf(v11, v12);
    else
      v13 = fmaxf(v11, v12);
    *a5 = (int)((float)(v10 * v13) + 0.5);
    *a6 = (int)((float)((float)*a6 * v13) + 0.5);
    return;
  }
  if ( a3 == 2 )
  {
    *a5 = SystemMetrics;
    *a6 = v9;
    return;
  }
  if ( (unsigned int)(a3 - 3) <= 2 )
    goto LABEL_4;
}
