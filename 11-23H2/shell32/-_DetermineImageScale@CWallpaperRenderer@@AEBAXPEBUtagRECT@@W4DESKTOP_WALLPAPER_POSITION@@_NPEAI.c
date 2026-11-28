/*
 * XREFs of ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x18005B9B0
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18005B6C4 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1806050C0 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1806074E0 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x1806047E8 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 */

void __fastcall CWallpaperRenderer::_DetermineImageScale(__int64 a1, _DWORD *a2, int a3, char a4, int *a5, int *a6)
{
  int v8; // r9d
  int SystemMetrics; // ebx
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  __int64 v17; // rcx
  struct tagRECT v18; // [rsp+28h] [rbp-30h] BYREF

  v8 = a2[3] - a2[1];
  SystemMetrics = a2[2] - *a2;
  if ( a3 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 && (v17 = *(_QWORD *)(a1 + 16)) != 0 )
    {
      CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
        (CMultimonWallpaperState::CMultimonSpanLayout *)(v17 + 8),
        *a5,
        *a6,
        &v18);
      SystemMetrics = v18.right - v18.left;
      v8 = v18.bottom - v18.top;
    }
    else
    {
      SystemMetrics = GetSystemMetrics(78);
      v8 = GetSystemMetrics(79);
    }
LABEL_5:
    v13 = (float)*a5;
    v14 = (float)SystemMetrics / v13;
    v15 = (float)v8 / (float)*a6;
    if ( !a4 && *(_DWORD *)(a1 + 24) == 3 )
      v16 = fminf(v14, v15);
    else
      v16 = fmaxf(v14, v15);
    *a5 = (int)((float)(v13 * v16) + 0.5);
    *a6 = (int)((float)((float)*a6 * v16) + 0.5);
    return;
  }
  v10 = a3 - 2;
  if ( !v10 )
  {
    *a5 = SystemMetrics;
    *a6 = v8;
    return;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_5;
  v12 = v11 - 1;
  if ( !v12 || v12 == 1 )
    goto LABEL_5;
}
