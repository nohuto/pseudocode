/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18002C15C
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A27A4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x180560AC8 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x18002C454 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18002C528 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18006E61C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        HBITMAP *a4)
{
  HBITMAP *v4; // r15
  int v7; // r14d
  int v8; // eax
  int v9; // esi
  bool v10; // zf
  bool v11; // r12
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r15
  int v14; // r13d
  int x1; // ebx
  HDC v16; // r12
  HBITMAP CompatibleBitmap; // rax
  int y1; // r11d
  int v19; // edx
  int v20; // eax
  int v21; // eax
  int v22; // edi
  int v23; // edx
  int v24; // eax
  int v25; // eax
  int v26; // ecx
  int v27; // r8d
  int v28; // edx
  int SystemMetrics; // eax
  LONG top; // r13d
  int v31; // ebx
  int v32; // eax
  int v33; // r9d
  int v34; // ecx
  LONG v35; // r8d
  int i; // r13d
  LONG v37; // ebx
  BOOL v38; // eax
  int v39; // eax
  int v40; // eax
  HDC v41; // rax
  HDC v42; // rbx
  int v43; // eax
  HGDIOBJ v44; // rdi
  int cy; // [rsp+20h] [rbp-89h]
  bool v46; // [rsp+50h] [rbp-59h]
  int x; // [rsp+54h] [rbp-55h]
  int xa; // [rsp+54h] [rbp-55h]
  int y; // [rsp+58h] [rbp-51h]
  struct tagSIZE v50; // [rsp+60h] [rbp-49h] BYREF
  HGDIOBJ v51; // [rsp+68h] [rbp-41h] BYREF
  HGDIOBJ h; // [rsp+70h] [rbp-39h] BYREF
  HGDIOBJ v53; // [rsp+78h] [rbp-31h] BYREF
  RECT rc; // [rsp+80h] [rbp-29h] BYREF
  _BYTE pv[4]; // [rsp+90h] [rbp-19h] BYREF
  int v56; // [rsp+94h] [rbp-15h]
  int v57; // [rsp+98h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  v4 = a4;
  v7 = a3->right - a3->left;
  v8 = 5;
  v9 = a3->bottom - a3->top;
  v10 = *((_BYTE *)this + 56) == 0;
  v50 = (struct tagSIZE)a4;
  if ( v10 )
    v8 = *((_DWORD *)this + 6);
  LODWORD(v51) = v8;
  v11 = 0;
  v46 = 0;
  if ( !CWallpaperRenderer::_GetWallpaperBitmap(this, a2, a3, (enum DESKTOP_WALLPAPER_POSITION *)&v51, (HBITMAP *)&h) )
    goto LABEL_60;
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v53 = SelectObject(CompatibleDC, h);
    if ( v53 )
    {
      if ( GetObjectW(h, 32, pv) == 32 )
      {
        v14 = (int)v51;
        LOBYTE(cy) = 0;
        CWallpaperRenderer::_GetOffsetAndTileMode(this, a3, pv, (unsigned int)v51);
        x1 = 0;
        v16 = CreateCompatibleDC(0LL);
        if ( v16 )
        {
          CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v7, v9);
          **(_QWORD **)&v50 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            v51 = SelectObject(v16, CompatibleBitmap);
            if ( v51 )
            {
              *(_QWORD *)&rc.left = 0LL;
              rc.right = v7;
              rc.bottom = v9;
              FillRect(v16, &rc, (HBRUSH)2);
              if ( v14 == 1 )
              {
                SystemMetrics = GetSystemMetrics(76);
                top = a3->top;
                v31 = a3->left - SystemMetrics;
                v32 = GetSystemMetrics(77);
                v33 = v56;
                v34 = v57;
                v35 = a3->left - v31 % v56;
                xa = v35;
                for ( i = top - (top - v32) % v57; i < a3->bottom; i += v34 )
                {
                  v37 = v35;
                  if ( v35 < a3->right )
                  {
                    do
                    {
                      v38 = BitBlt(v16, v37 - a3->left, i - a3->top, v33, v34, hdcSrc, 0, 0, 0xCC0020u);
                      v33 = v56;
                      v34 = v57;
                      v37 += v56;
                      v46 = v38;
                    }
                    while ( v37 < a3->right );
                    v35 = xa;
                  }
                }
              }
              else if ( v14 == 5 )
              {
                v46 = BitBlt(v16, x - a3->left, y - a3->top, v56, v57, hdcSrc, 0, 0, 0xCC0020u);
              }
              else
              {
                if ( y < 0 )
                  y1 = -y;
                else
                  y1 = 0;
                if ( x < 0 )
                  x1 = -x;
                v19 = 0;
                if ( y > 0 )
                  v19 = y;
                v20 = 0;
                if ( y < 0 )
                  v20 = y;
                if ( v9 - v19 < v57 + v20 )
                {
                  v39 = 0;
                  if ( y > 0 )
                    v39 = y;
                  v22 = v9 - v39;
                }
                else
                {
                  v21 = 0;
                  if ( y < 0 )
                    v21 = y;
                  v22 = v21 + v57;
                }
                v23 = 0;
                if ( x > 0 )
                  v23 = x;
                v24 = 0;
                if ( x < 0 )
                  v24 = x;
                if ( v7 - v23 >= v56 + v24 )
                {
                  v40 = 0;
                  if ( x < 0 )
                    v40 = x;
                  v26 = v40 + v56;
                }
                else
                {
                  v25 = 0;
                  if ( x > 0 )
                    v25 = x;
                  v26 = v7 - v25;
                }
                v27 = 0;
                if ( y > 0 )
                  v27 = y;
                v28 = 0;
                if ( x > 0 )
                  v28 = x;
                v46 = BitBlt(v16, v28, v27, v26, v22, hdcSrc, x1, y1, 0xCC0020u);
              }
              SelectObject(v16, v51);
            }
          }
          DeleteObject(v16);
        }
        v11 = v46;
      }
      SelectObject(hdcSrc, v53);
    }
    DeleteDC(hdcSrc);
  }
  DeleteObject(h);
  if ( !v11 )
  {
    v4 = (HBITMAP *)v50;
LABEL_60:
    v41 = CreateCompatibleDC(0LL);
    v42 = v41;
    if ( v41 )
    {
      v50.cx = v7;
      v50.cy = -v9;
      v43 = Create32BitHBITMAP(v41, &v50, &v53, v4);
      if ( v43 >= 0 )
      {
        v44 = SelectObject(v42, *v4);
        if ( v44 )
        {
          rc.left = 0;
          rc.top = 0;
          rc.right = v7;
          rc.bottom = v9;
          if ( GetSystemMetrics(67) )
            PatBlt(v42, 0, 0, v7, v9, 0x42u);
          else
            FillRect(v42, &rc, (HBRUSH)2);
          SelectObject(v42, v44);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14DE,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v43,
          cy);
      }
      DeleteObject(v42);
    }
  }
}
