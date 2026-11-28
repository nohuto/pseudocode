/*
 * XREFs of ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ @ 0x1801556F0
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800D3CF0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAXXZ @ 0x18014912C (-UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAXXZ.c)
 * Callees:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18005A1C0 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x18007F630 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800B6410 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800C37B8 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x180155884 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ @ 0x180155AB0 (-_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801D908A (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 */

void __fastcall CWallpaperRenderer::UpdateBlurredWallpaper(PaintBatch **this)
{
  unsigned int active; // eax
  HMONITOR v3; // rdi
  HBITMAP v4; // rdx
  bool v5; // cl
  int v6; // edi
  HBITMAP *i; // rsi
  struct _DPA *v8; // rcx
  int v9; // eax
  PVOID Ptr; // rax
  HMONITOR v11; // r14
  HBITMAP v12; // rdx
  bool v13; // al
  POINT pt; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v15; // [rsp+38h] [rbp-18h] BYREF

  active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)this);
  CWallpaperRenderer::_BeginPaintBatch((CWallpaperRenderer *)this, active);
  if ( !this[12] )
    goto LABEL_8;
  if ( !CWallpaperRenderer::_IsSingleMonitorSystem((CWallpaperRenderer *)this) )
  {
    v6 = 0;
    for ( i = (HBITMAP *)(this + 13); ; ++i )
    {
      v8 = *(struct _DPA **)this[2];
      if ( v8 )
        v9 = *(_DWORD *)v8;
      else
        v9 = 0;
      if ( v6 >= v9 )
        goto LABEL_8;
      Ptr = DPA_GetPtr(v8, v6);
      if ( Ptr )
      {
        v11 = (HMONITOR)*((_QWORD *)Ptr + 186);
        if ( v11 )
        {
          if ( (unsigned int)GetMonitorRects(*((HMONITOR *)Ptr + 186), &v15, 0) )
          {
            v12 = *i;
            v13 = 0;
            pt = (POINT)v12;
            if ( !v12 )
            {
              CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper((CWallpaperRenderer *)this, 0LL, &v15, (HBITMAP *)&pt);
              v12 = (HBITMAP)pt;
              if ( !*(_QWORD *)&pt )
                goto LABEL_21;
              *i = (HBITMAP)pt;
              v13 = 1;
            }
            PaintBatch::PaintMonitor(this[12], v12, v6, &v15, v11, v13);
          }
        }
      }
LABEL_21:
      ++v6;
    }
  }
  pt = 0LL;
  v3 = MonitorFromPoint(0LL, 1u);
  if ( (unsigned int)GetMonitorRects(v3, &v15, 0) )
  {
    v4 = (HBITMAP)this[13];
    v5 = 0;
    pt = (POINT)v4;
    if ( v4 )
    {
LABEL_7:
      PaintBatch::PaintMonitor(this[12], v4, 0, &v15, v3, v5);
      goto LABEL_8;
    }
    CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper((CWallpaperRenderer *)this, 0LL, &v15, (HBITMAP *)&pt);
    v4 = (HBITMAP)pt;
    if ( pt )
    {
      this[13] = (PaintBatch *)pt;
      v5 = 1;
      goto LABEL_7;
    }
  }
LABEL_8:
  CWallpaperRenderer::_EndPaintBatch((CWallpaperRenderer *)this);
}
