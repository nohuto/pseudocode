/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18005A1C0
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180154E24 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ @ 0x1801556F0 (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x180605938 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x18005A4E4 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18005A6C4 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800AAF28 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAA_NXZ @ 0x1800AB008 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@de.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z @ 0x180607834 (-_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEA.c)
 */

void __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        HBITMAP *a4)
{
  HBITMAP *v4; // r12
  char IsEnabled; // al
  int v9; // r15d
  int v10; // r14d
  int v11; // esi
  char v12; // cl
  int v13; // eax
  bool v14; // r13
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r12
  int x1; // ebx
  HDC v18; // r13
  HBITMAP CompatibleBitmap; // rax
  int y1; // r11d
  int v21; // edx
  int v22; // eax
  int v23; // eax
  int v24; // edi
  int v25; // edx
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // r8d
  int v30; // edx
  int SystemMetrics; // eax
  LONG top; // r15d
  int v33; // ebx
  int v34; // eax
  int v35; // r9d
  int v36; // ecx
  LONG v37; // r8d
  int i; // r15d
  LONG v39; // ebx
  BOOL v40; // eax
  int v41; // eax
  int v42; // eax
  HDC v43; // rax
  HDC v44; // rbx
  int v45; // eax
  __int64 v46; // rdx
  bool BitmapOfDesktopWallpaperHelper; // bl
  HDC v48; // rax
  HGDIOBJ v49; // rdi
  int cy; // [rsp+20h] [rbp-89h]
  bool v51; // [rsp+50h] [rbp-59h]
  unsigned int v52; // [rsp+54h] [rbp-55h] BYREF
  int x[2]; // [rsp+58h] [rbp-51h] BYREF
  int y; // [rsp+60h] [rbp-49h]
  HGDIOBJ v55; // [rsp+68h] [rbp-41h]
  HGDIOBJ ho; // [rsp+70h] [rbp-39h] BYREF
  HGDIOBJ h; // [rsp+78h] [rbp-31h] BYREF
  HGDIOBJ v58; // [rsp+80h] [rbp-29h] BYREF
  RECT rc; // [rsp+88h] [rbp-21h] BYREF
  _BYTE pv[4]; // [rsp+98h] [rbp-11h] BYREF
  int v61; // [rsp+9Ch] [rbp-Dh]
  int v62; // [rsp+A0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v4 = a4;
  ho = a4;
  *(_QWORD *)x = a2;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl);
  v9 = 5;
  *v4 = 0LL;
  v10 = a3->right - a3->left;
  v11 = a3->bottom - a3->top;
  v12 = *((_BYTE *)this + 56);
  if ( !IsEnabled )
  {
    v13 = 5;
    if ( !v12 )
      v13 = *((_DWORD *)this + 6);
    v52 = v13;
    v14 = 0;
    v51 = 0;
    if ( CWallpaperRenderer::_GetWallpaperBitmap(
           this,
           *(HDC *)x,
           a3,
           (enum DESKTOP_WALLPAPER_POSITION *)&v52,
           (HBITMAP *)&h) )
    {
      CompatibleDC = CreateCompatibleDC(0LL);
      hdcSrc = CompatibleDC;
      if ( CompatibleDC )
      {
        v58 = SelectObject(CompatibleDC, h);
        if ( v58 )
        {
          if ( GetObjectW(h, 32, pv) == 32 )
          {
            LOBYTE(cy) = 0;
            CWallpaperRenderer::_GetOffsetAndTileMode(this, a3, pv, v52);
            x1 = 0;
            v18 = CreateCompatibleDC(0LL);
            if ( v18 )
            {
              CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v10, v11);
              *(_QWORD *)ho = CompatibleBitmap;
              if ( CompatibleBitmap )
              {
                v55 = SelectObject(v18, CompatibleBitmap);
                if ( v55 )
                {
                  *(_QWORD *)&rc.left = 0LL;
                  rc.right = v10;
                  rc.bottom = v11;
                  FillRect(v18, &rc, (HBRUSH)2);
                  if ( v52 == 1 )
                  {
                    SystemMetrics = GetSystemMetrics(76);
                    top = a3->top;
                    v33 = a3->left - SystemMetrics;
                    v34 = GetSystemMetrics(77);
                    v35 = v61;
                    v36 = v62;
                    v37 = a3->left - v33 % v61;
                    x[0] = v37;
                    for ( i = top - (top - v34) % v62; i < a3->bottom; i += v36 )
                    {
                      v39 = v37;
                      if ( v37 < a3->right )
                      {
                        do
                        {
                          v40 = BitBlt(v18, v39 - a3->left, i - a3->top, v35, v36, hdcSrc, 0, 0, 0xCC0020u);
                          v35 = v61;
                          v36 = v62;
                          v39 += v61;
                          v51 = v40;
                        }
                        while ( v39 < a3->right );
                        v37 = x[0];
                      }
                    }
                  }
                  else if ( v52 == 5 )
                  {
                    v51 = BitBlt(v18, x[0] - a3->left, y - a3->top, v61, v62, hdcSrc, 0, 0, 0xCC0020u);
                  }
                  else
                  {
                    if ( y < 0 )
                      y1 = -y;
                    else
                      y1 = 0;
                    if ( x[0] < 0 )
                      x1 = -x[0];
                    v21 = 0;
                    if ( y > 0 )
                      v21 = y;
                    v22 = 0;
                    if ( y < 0 )
                      v22 = y;
                    if ( v11 - v21 < v62 + v22 )
                    {
                      v41 = 0;
                      if ( y > 0 )
                        v41 = y;
                      v24 = v11 - v41;
                    }
                    else
                    {
                      v23 = 0;
                      if ( y < 0 )
                        v23 = y;
                      v24 = v23 + v62;
                    }
                    v25 = 0;
                    if ( x[0] > 0 )
                      v25 = x[0];
                    v26 = 0;
                    if ( x[0] < 0 )
                      v26 = x[0];
                    if ( v10 - v25 >= v61 + v26 )
                    {
                      v42 = 0;
                      if ( x[0] < 0 )
                        v42 = x[0];
                      v28 = v42 + v61;
                    }
                    else
                    {
                      v27 = 0;
                      if ( x[0] > 0 )
                        v27 = x[0];
                      v28 = v10 - v27;
                    }
                    v29 = 0;
                    if ( y > 0 )
                      v29 = y;
                    v30 = 0;
                    if ( x[0] > 0 )
                      v30 = x[0];
                    v51 = BitBlt(v18, v30, v29, v28, v24, hdcSrc, x1, y1, 0xCC0020u);
                  }
                  SelectObject(v18, v55);
                }
              }
              DeleteObject(v18);
            }
            v14 = v51;
          }
          SelectObject(hdcSrc, v58);
        }
        DeleteDC(hdcSrc);
      }
      DeleteObject(h);
      if ( v14 )
        return;
      v4 = (HBITMAP *)ho;
    }
    v43 = CreateCompatibleDC(0LL);
    v44 = v43;
    if ( !v43 )
      return;
    LODWORD(ho) = v10;
    HIDWORD(ho) = -v11;
    v45 = Create32BitHBITMAP(v43, (const struct tagSIZE *)&ho, &v58, v4);
    if ( v45 < 0 )
    {
      v46 = 6513LL;
LABEL_71:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v46,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v45,
        cy);
LABEL_77:
      DeleteObject(v44);
      return;
    }
    goto LABEL_72;
  }
  if ( !v12 )
    v9 = *((_DWORD *)this + 6);
  x[0] = v9;
  if ( !CWallpaperRenderer::_GetWallpaperBitmap(this, a2, a3, (enum DESKTOP_WALLPAPER_POSITION *)x, (HBITMAP *)&ho)
    || (BitmapOfDesktopWallpaperHelper = CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperHelper(
                                           this,
                                           (HBITMAP)ho,
                                           a3,
                                           v4),
        DeleteObject(ho),
        !BitmapOfDesktopWallpaperHelper) )
  {
    v48 = CreateCompatibleDC(0LL);
    v44 = v48;
    if ( v48 )
    {
      LODWORD(h) = v10;
      HIDWORD(h) = -v11;
      v45 = Create32BitHBITMAP(v48, (const struct tagSIZE *)&h, &v58, v4);
      if ( v45 < 0 )
      {
        v46 = 6567LL;
        goto LABEL_71;
      }
LABEL_72:
      v49 = SelectObject(v44, *v4);
      if ( v49 )
      {
        rc.left = 0;
        rc.top = 0;
        rc.right = v10;
        rc.bottom = v11;
        if ( GetSystemMetrics(67) )
          PatBlt(v44, 0, 0, v10, v11, 0x42u);
        else
          FillRect(v44, &rc, (HBRUSH)2);
        SelectObject(v44, v49);
      }
      goto LABEL_77;
    }
  }
}
