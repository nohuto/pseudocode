/*
 * XREFs of ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x1806051E8
 * Callers:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x18005A4E4 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x18005A9B0 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180153840 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFA98 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z @ 0x1806069AC (-_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        int a2,
        int a3,
        struct tagRECT *a4)
{
  const RECT *v6; // r14
  HRGN RectRgnIndirect; // rax
  HRGN v8; // rdi
  DWORD RegionData; // ebp
  _RGNDATA *v10; // rax
  const RECT *v11; // rsi
  int right; // eax
  const RECT *v13; // rsi
  __int64 v14; // rbp
  tagRECT rcDst; // [rsp+20h] [rbp-48h] BYREF

  if ( *((_QWORD *)this + 3) && a2 != -1 && a3 != -1 && (a2 != *(_DWORD *)this || a3 != *((_DWORD *)this + 1)) )
  {
    *(_DWORD *)this = a2;
    v6 = (const RECT *)((char *)this + 8);
    *((_DWORD *)this + 1) = a3;
    *((_DWORD *)this + 2) = GetSystemMetrics(76);
    *((_DWORD *)this + 3) = GetSystemMetrics(77);
    *((_DWORD *)this + 4) = v6->left + GetSystemMetrics(78);
    *((_DWORD *)this + 5) = *((_DWORD *)this + 3) + GetSystemMetrics(79);
    RectRgnIndirect = CreateRectRgnIndirect(v6);
    v8 = RectRgnIndirect;
    if ( RectRgnIndirect )
    {
      if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, *((HRGN *)this + 3), 4) )
      {
        RegionData = GetRegionData(v8, 0, 0LL);
        v10 = (_RGNDATA *)operator new[](RegionData, (const struct std::nothrow_t *)&std::nothrow);
        v11 = (const RECT *)v10;
        if ( v10 )
        {
          if ( GetRegionData(v8, RegionData, v10) == RegionData )
          {
            right = v11->right;
            v13 = v11 + 2;
            if ( right > 0 )
            {
              v14 = (unsigned int)right;
              do
              {
                if ( IntersectRect(&rcDst, v6, v13) )
                  CMultimonWallpaperState::CMultimonSpanLayout::_ClipRectangle(this, &rcDst);
                ++v13;
                --v14;
              }
              while ( v14 );
            }
          }
        }
      }
      DeleteObject(v8);
    }
  }
  CopyRect(a4, (const RECT *)((char *)this + 8));
}
