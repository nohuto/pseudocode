/*
 * XREFs of ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 *     ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CWallpaperRenderer::_GetOffsetAndTileMode(
        __int64 a1,
        RECT *a2,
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
  LONG top; // eax
  struct tagRECT v15; // [rsp+28h] [rbp-40h] BYREF

  SystemMetrics = a2->right - a2->left;
  v10 = a2->bottom - a2->top;
  v12 = 2;
  v15 = 0LL;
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
      &v15);
    SystemMetrics = v15.right - v15.left;
    v10 = v15.bottom - v15.top;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(78);
    v10 = GetSystemMetrics(79);
  }
  *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
  if ( a5 || *(_DWORD *)(a1 + 24) != 3 )
  {
    v12 = 3;
  }
  *a7 = (v10 - *(_DWORD *)(a3 + 8)) / v12;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
LABEL_14:
    *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
    *a7 = (v10 - *(_DWORD *)(a3 + 8)) / 2;
    if ( a4 != 5 )
    {
      return;
    }
  }
  if ( *(_DWORD *)(a1 + 24) == 3 && *(_QWORD *)(a1 + 16) )
  {
    *a6 += v15.left;
    top = v15.top;
  }
  else
  {
    *a6 += GetSystemMetrics(76);
    top = GetSystemMetrics(77);
  }
  *a7 += top;
}
