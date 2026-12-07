/*
 * XREFs of ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 * Callers:
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ
 *     ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ
 *     ?_RestoreWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHDC__@@AEBUtagPOINT@@1K@Z
 *     ?_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     McTemplateU0qdddd_EtwEventWriteTransfer
 */

void __fastcall CWallpaperRenderer::PaintWallpaper(
        CWallpaperRenderer *this,
        HWND a2,
        HDC hdc,
        unsigned int a4,
        HMONITOR *a5,
        struct tagRECT *a6)
{
  CWallpaperRenderer *v10; // rcx
  __int64 v11; // rdx
  CWallpaperRenderer *v12; // rcx
  __int64 v13; // r8
  int *v14; // r9
  unsigned int v15; // edi
  HMONITOR *v16; // rsi
  RECT *p_rcMonitor; // rdx
  unsigned int v18; // [rsp+50h] [rbp-B0h] BYREF
  HWND v19; // [rsp+58h] [rbp-A8h]
  tagRECT rcDst; // [rsp+60h] [rbp-A0h] BYREF
  struct tagPOINT v21; // [rsp+70h] [rbp-90h] BYREF
  struct tagPOINT v22; // [rsp+78h] [rbp-88h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-80h] BYREF
  tagRECT v24; // [rsp+A8h] [rbp-58h] BYREF
  tagRECT rect; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v26[80]; // [rsp+D0h] [rbp-30h] BYREF

  v19 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v26, (__int64)"CWallpaperRenderer::PaintWallpaper");
  if ( *((_BYTE *)this + 59) )
  {
    CWallpaperRenderer::_FlagImagesForRetranscode(this);
    *((_BYTE *)this + 59) = 0;
  }
  CWallpaperRenderer::_SetupWindowPaintDC(v10, a2, hdc, &v22, &v21, &v18);
  GetClipBox(hdc, &rect);
  if ( !CDesktopWallpaper::s_IsHDRWallpaperActive() )
  {
    CWallpaperRenderer::_BeginPaintBatch(this, a4, v13, v14);
  }
  v15 = 0;
  if ( a4 )
  {
    v16 = a5;
    do
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( GetMonitorInfoW(*v16, &mi) && IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0qdddd_EtwEventWriteTransfer(
            (__int64)v12,
            v11,
            v15,
            rcDst.left,
            rcDst.top,
            rcDst.right,
            rcDst.bottom);
        }
        if ( a6 )
        {
          p_rcMonitor = &a6[v15];
        }
        else
        {
          p_rcMonitor = &mi.rcMonitor;
        }
        CopyRect(&v24, p_rcMonitor);
        CWallpaperRenderer::PaintMonitor(this, v15, v19, *a5, *v16, hdc, &mi.rcMonitor, &rcDst, &v24);
      }
      ++v15;
      ++v16;
    }
    while ( v15 < a4 );
  }
  if ( *((_QWORD *)this + 12) )
  {
    CWallpaperRenderer::_EndPaintBatch(this, v11, v13, v14);
  }
  CWallpaperRenderer::_RestoreWindowPaintDC(v12, hdc, &v22, &v21, v18);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v26);
}
