/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBG0PEBUtagRECT@@@Z
 * Callees:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z
 *     __security_check_cookie
 */

bool __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperHelper(
        CWallpaperRenderer *this,
        HBITMAP a2,
        const struct tagRECT *a3,
        HBITMAP *a4)
{
  bool v4; // r13
  int v6; // ebx
  int v8; // r15d
  int v9; // r12d
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rsi
  HDC v12; // r14
  HBITMAP CompatibleBitmap; // rax
  int SystemMetrics; // eax
  LONG top; // r15d
  int v16; // ebx
  int v17; // eax
  int v18; // r9d
  int cy; // ecx
  int v20; // r12d
  int i; // r15d
  int j; // ebx
  BOOL v23; // eax
  int y1; // r11d
  int x1; // edi
  int v26; // edx
  int v27; // eax
  int v28; // eax
  int v29; // r15d
  int v30; // eax
  int v31; // edx
  int v32; // eax
  int v33; // eax
  int v34; // ebx
  int v35; // eax
  int v36; // r8d
  int v37; // edx
  int y; // [rsp+50h] [rbp-49h] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-41h] BYREF
  HGDIOBJ v41; // [rsp+60h] [rbp-39h]
  HGDIOBJ v42; // [rsp+68h] [rbp-31h]
  _BYTE pv[4]; // [rsp+70h] [rbp-29h] BYREF
  int v44; // [rsp+74h] [rbp-25h]
  int v45; // [rsp+78h] [rbp-21h]
  RECT rc; // [rsp+90h] [rbp-9h] BYREF

  v4 = 0;
  v6 = a3->right - a3->left;
  v8 = a3->bottom - a3->top;
  v9 = 5;
  v41 = a4;
  h = a2;
  if ( !*((_BYTE *)this + 56) )
  {
    v9 = *((_DWORD *)this + 6);
  }
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v42 = SelectObject(CompatibleDC, h);
    if ( v42 )
    {
      if ( GetObjectW(h, 32, pv) == 32 )
      {
        CWallpaperRenderer::_GetOffsetAndTileMode((__int64)this, (RECT *)a3, (__int64)pv, v9, 0, (int *)&h, &y);
        v12 = CreateCompatibleDC(0LL);
        if ( v12 )
        {
          CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v6, v8);
          *(_QWORD *)v41 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            v41 = SelectObject(v12, CompatibleBitmap);
            if ( v41 )
            {
              rc.left = 0;
              rc.top = 0;
              rc.right = v6;
              rc.bottom = v8;
              FillRect(v12, &rc, (HBRUSH)2);
              if ( v9 == 1 )
              {
                SystemMetrics = GetSystemMetrics(76);
                top = a3->top;
                v16 = a3->left - SystemMetrics;
                v17 = GetSystemMetrics(77);
                v18 = v44;
                cy = v45;
                v20 = a3->left - v16 % v44;
                for ( i = top - (top - v17) % v45; i < a3->bottom; i += cy )
                {
                  for ( j = v20; j < a3->right; j += v44 )
                  {
                    v23 = BitBlt(v12, j - a3->left, i - a3->top, v18, cy, hdcSrc, 0, 0, 0xCC0020u);
                    v18 = v44;
                    cy = v45;
                    v4 = v23;
                  }
                }
              }
              else if ( v9 == 5 )
              {
                v4 = BitBlt(v12, (_DWORD)h - a3->left, y - a3->top, v44, v45, hdcSrc, 0, 0, 0xCC0020u);
              }
              else
              {
                if ( y >= 0 )
                {
                  y1 = 0;
                }
                else
                {
                  y1 = -y;
                }
                if ( (int)h >= 0 )
                {
                  x1 = 0;
                }
                else
                {
                  x1 = -(int)h;
                }
                v26 = 0;
                if ( y > 0 )
                {
                  v26 = y;
                }
                v27 = 0;
                if ( y < 0 )
                {
                  v27 = y;
                }
                if ( v8 - v26 >= v45 + v27 )
                {
                  v30 = 0;
                  if ( y < 0 )
                  {
                    v30 = y;
                  }
                  v29 = v30 + v45;
                }
                else
                {
                  v28 = 0;
                  if ( y > 0 )
                  {
                    v28 = y;
                  }
                  v29 = v8 - v28;
                }
                v31 = 0;
                if ( (int)h > 0 )
                {
                  v31 = (int)h;
                }
                v32 = 0;
                if ( (int)h < 0 )
                {
                  v32 = (int)h;
                }
                if ( v6 - v31 >= v44 + v32 )
                {
                  v35 = 0;
                  if ( (int)h < 0 )
                  {
                    v35 = (int)h;
                  }
                  v34 = v35 + v44;
                }
                else
                {
                  v33 = 0;
                  if ( (int)h > 0 )
                  {
                    v33 = (int)h;
                  }
                  v34 = v6 - v33;
                }
                v36 = 0;
                if ( y > 0 )
                {
                  v36 = y;
                }
                v37 = 0;
                if ( (int)h > 0 )
                {
                  v37 = (int)h;
                }
                v4 = BitBlt(v12, v37, v36, v34, v29, hdcSrc, x1, y1, 0xCC0020u);
              }
              SelectObject(v12, v41);
            }
          }
          DeleteObject(v12);
        }
      }
      SelectObject(hdcSrc, v42);
    }
    DeleteDC(hdcSrc);
  }
  return v4;
}
