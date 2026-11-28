/*
 * XREFs of ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180155170
 * Callers:
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x18015A188 (-PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180609140 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180082BF8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180154E24 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x180155884 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ @ 0x180155AB0 (-_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?_RestoreWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHDC__@@AEBUtagPOINT@@1K@Z @ 0x180155D48 (-_RestoreWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHDC__@@AEBUtagPOINT@@1K@Z.c)
 *     ?_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z @ 0x180155DBC (-_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z.c)
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18015CE30 (-s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ.c)
 *     ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x180607BF4 (-_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ.c)
 *     McTemplateU0qdddd_EtwEventWriteTransfer @ 0x1806092CC (McTemplateU0qdddd_EtwEventWriteTransfer.c)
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
  CWallpaperRenderer *v11; // rcx
  unsigned int v12; // edi
  HMONITOR *v13; // rsi
  int v14; // edx
  RECT *p_rcMonitor; // rdx
  unsigned int v16; // [rsp+50h] [rbp-B0h] BYREF
  HWND v17; // [rsp+58h] [rbp-A8h]
  tagRECT rcDst; // [rsp+60h] [rbp-A0h] BYREF
  struct tagPOINT v19; // [rsp+70h] [rbp-90h] BYREF
  struct tagPOINT v20; // [rsp+78h] [rbp-88h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-80h] BYREF
  tagRECT v22; // [rsp+A8h] [rbp-58h] BYREF
  tagRECT rect; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v24[80]; // [rsp+D0h] [rbp-30h] BYREF

  v17 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v24, (__int64)"CWallpaperRenderer::PaintWallpaper");
  if ( *((_BYTE *)this + 59) )
  {
    CWallpaperRenderer::_FlagImagesForRetranscode(this);
    *((_BYTE *)this + 59) = 0;
  }
  CWallpaperRenderer::_SetupWindowPaintDC(v10, a2, hdc, &v20, &v19, &v16);
  GetClipBox(hdc, &rect);
  if ( !CDesktopWallpaper::s_IsHDRWallpaperActive() )
    CWallpaperRenderer::_BeginPaintBatch(this, a4);
  v12 = 0;
  if ( a4 )
  {
    v13 = a5;
    do
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( GetMonitorInfoW(*v13, &mi) && IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0qdddd_EtwEventWriteTransfer(
            (_DWORD)v11,
            v14,
            v12,
            rcDst.left,
            rcDst.top,
            rcDst.right,
            rcDst.bottom);
        if ( a6 )
          p_rcMonitor = &a6[v12];
        else
          p_rcMonitor = &mi.rcMonitor;
        CopyRect(&v22, p_rcMonitor);
        CWallpaperRenderer::PaintMonitor(this, v12, v17, *a5, *v13, hdc, &mi.rcMonitor, &rcDst, &v22);
      }
      ++v12;
      ++v13;
    }
    while ( v12 < a4 );
  }
  if ( *((_QWORD *)this + 12) )
    CWallpaperRenderer::_EndPaintBatch(this);
  CWallpaperRenderer::_RestoreWindowPaintDC(v11, hdc, &v20, &v19, v16);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v24);
}
