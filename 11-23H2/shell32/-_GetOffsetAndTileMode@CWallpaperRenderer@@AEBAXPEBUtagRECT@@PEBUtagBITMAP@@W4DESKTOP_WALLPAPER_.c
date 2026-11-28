/*
 * XREFs of ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x18005B4E4
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18005B1C0 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1806050C0 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z @ 0x180606E34 (-_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x180149BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x1806047E8 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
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
  int SystemMetrics; // edi
  int v10; // ebp
  int v12; // r12d
  __int64 v13; // rcx
  __int64 v14; // rdx
  LONG top; // eax
  struct tagRECT v16; // [rsp+28h] [rbp-40h] BYREF

  SystemMetrics = a2[2] - *a2;
  v10 = a2[3] - a2[1];
  v12 = 2;
  v16 = 0LL;
  if ( a4 != 5 )
  {
    if ( a4 == 1 || a4 == 2 )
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
    goto LABEL_14;
  }
  if ( *(_DWORD *)(a1 + 24) == 3 && (v13 = *(_QWORD *)(a1 + 16)) != 0 )
  {
    CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
      (CMultimonWallpaperState::CMultimonSpanLayout *)(v13 + 8),
      -1,
      -1,
      &v16);
    SystemMetrics = v16.right - v16.left;
    v10 = v16.bottom - v16.top;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(78);
    v10 = GetSystemMetrics(79);
  }
  *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
  if ( a5 || *(_DWORD *)(a1 + 24) != 3 )
    v12 = 3;
  v14 = (unsigned int)((v10 - *(_DWORD *)(a3 + 8)) >> 31);
  LODWORD(v14) = (v10 - *(_DWORD *)(a3 + 8)) % v12;
  *a7 = (v10 - *(_DWORD *)(a3 + 8)) / v12;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                           &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                           v14) )
  {
LABEL_14:
    *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
    *a7 = (v10 - *(_DWORD *)(a3 + 8)) / 2;
    if ( a4 != 5 )
      return;
  }
  if ( *(_DWORD *)(a1 + 24) == 3 && *(_QWORD *)(a1 + 16) )
  {
    *a6 += v16.left;
    top = v16.top;
  }
  else
  {
    *a6 += GetSystemMetrics(76);
    top = GetSystemMetrics(77);
  }
  *a7 += top;
}
