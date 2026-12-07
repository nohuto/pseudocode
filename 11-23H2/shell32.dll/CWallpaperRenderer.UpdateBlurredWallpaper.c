/*
 * XREFs of ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAXXZ
 * Callees:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 */

void __fastcall CWallpaperRenderer::UpdateBlurredWallpaper(PaintBatch **this)
{
  int active; // eax
  __int64 v3; // r8
  int *v4; // r9
  POINT v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  HMONITOR v8; // rdi
  bool v9; // cl
  int v10; // edi
  POINT *i; // rsi
  struct _DPA *v12; // rcx
  int v13; // eax
  PVOID Ptr; // rax
  HMONITOR v15; // r14
  bool v16; // al
  POINT pt; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v18; // [rsp+38h] [rbp-18h] BYREF

  active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)this);
  CWallpaperRenderer::_BeginPaintBatch((CWallpaperRenderer *)this, active, v3, v4);
  if ( !this[12] )
  {
    goto LABEL_8;
  }
  if ( !CWallpaperRenderer::_IsSingleMonitorSystem((CWallpaperRenderer *)this) )
  {
    v10 = 0;
    for ( i = (POINT *)(this + 13); ; ++i )
    {
      v12 = *(struct _DPA **)this[2];
      if ( v12 )
      {
        v13 = *(_DWORD *)v12;
      }
      else
      {
        v13 = 0;
      }
      if ( v10 >= v13 )
      {
        goto LABEL_8;
      }
      Ptr = DPA_GetPtr(v12, v10);
      if ( Ptr )
      {
        v15 = (HMONITOR)*((_QWORD *)Ptr + 186);
        if ( v15 )
        {
          if ( (unsigned int)GetMonitorRects(*((HMONITOR *)Ptr + 186), &v18, 0) )
          {
            v5 = *i;
            v16 = 0;
            pt = v5;
            if ( !*(_QWORD *)&v5 )
            {
              CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper((CWallpaperRenderer *)this, 0LL, &v18, (HBITMAP *)&pt);
              v5 = pt;
              if ( !*(_QWORD *)&pt )
              {
                goto LABEL_21;
              }
              *i = pt;
              v16 = 1;
            }
            PaintBatch::PaintMonitor(this[12], *(_QWORD *)&v5, v10, &v18, v15, v16);
          }
        }
      }
LABEL_21:
      ++v10;
    }
  }
  pt = 0LL;
  v8 = MonitorFromPoint(0LL, 1u);
  if ( (unsigned int)GetMonitorRects(v8, &v18, 0) )
  {
    v5 = (POINT)this[13];
    v9 = 0;
    pt = v5;
    if ( v5 )
    {
LABEL_7:
      PaintBatch::PaintMonitor(this[12], *(_QWORD *)&v5, 0, &v18, v8, v9);
      goto LABEL_8;
    }
    CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper((CWallpaperRenderer *)this, 0LL, &v18, (HBITMAP *)&pt);
    v5 = pt;
    if ( pt )
    {
      this[13] = (PaintBatch *)pt;
      v9 = 1;
      goto LABEL_7;
    }
  }
LABEL_8:
  CWallpaperRenderer::_EndPaintBatch((CWallpaperRenderer *)this, *(_QWORD *)&v5, v6, v7);
}
