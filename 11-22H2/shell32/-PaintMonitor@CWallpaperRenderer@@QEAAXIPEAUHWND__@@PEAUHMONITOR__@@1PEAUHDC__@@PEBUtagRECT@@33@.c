/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180154E24
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180155170 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 * Callees:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18005A1C0 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x18007F5DC (-_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18007F9A4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180082BF8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x1800ABF90 (DoesDesktopHaveWatermarkText.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AC3A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800C37B8 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 *     ?BitBltToScreen@CSharedWallpaperData@@QEAAXPEAUHDC__@@AEBUtagRECT@@1@Z @ 0x1800CE9C0 (-BitBltToScreen@CSharedWallpaperData@@QEAAXPEAUHDC__@@AEBUtagRECT@@1@Z.c)
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x1800CEA2C (-s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasBitmap@CSharedWallpaperData@@QEAA_NXZ @ 0x1800D67FC (-HasBitmap@CSharedWallpaperData@@QEAA_NXZ.c)
 *     ?UpdateCurrentBitmapState@CSharedWallpaperData@@QEAAXPEAUHBITMAP__@@HHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800DCAFC (-UpdateCurrentBitmapState@CSharedWallpaperData@@QEAAXPEAUHBITMAP__@@HHW4DESKTOP_WALLPAPER_POSITI.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180155BFC (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1801DA2C8 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x180607628 (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        unsigned int a2,
        HWND a3,
        HMONITOR a4,
        HMONITOR a5,
        HDC hdc,
        const struct tagRECT *a7,
        const struct tagRECT *a8,
        struct tagRECT *a9)
{
  __int64 v9; // r15
  CWallpaperRenderer *v10; // rdi
  HDC v11; // r14
  const struct tagRECT *v12; // rsi
  const struct tagRECT *v13; // r12
  __int64 v14; // rdx
  char v15; // r13
  bool v16; // zf
  _RTL_CRITICAL_SECTION *v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // ecx
  int BitmapOfDesktopWallpaperFromShellTask; // eax
  HBITMAP v22; // r12
  PaintBatch *v23; // rcx
  const char *v24; // r9
  HBITMAP v25; // rcx
  _RTL_CRITICAL_SECTION *v26; // rcx
  bool v27; // [rsp+30h] [rbp-F8h]
  int v28; // [rsp+34h] [rbp-F4h]
  int v29; // [rsp+38h] [rbp-F0h]
  HBITMAP v31; // [rsp+48h] [rbp-E0h] BYREF
  const struct tagRECT *v32; // [rsp+50h] [rbp-D8h]
  HMONITOR v33; // [rsp+58h] [rbp-D0h]
  struct tagRECT *v34; // [rsp+60h] [rbp-C8h]
  HWND v35; // [rsp+68h] [rbp-C0h]
  HMONITOR v36; // [rsp+70h] [rbp-B8h]
  CWallpaperRenderer *v37; // [rsp+78h] [rbp-B0h]
  HDC v38; // [rsp+80h] [rbp-A8h]
  const struct tagRECT *v39; // [rsp+88h] [rbp-A0h]
  const struct tagRECT *v40; // [rsp+90h] [rbp-98h]
  _BYTE v41[80]; // [rsp+A0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v36 = a4;
  v35 = a3;
  v9 = a2;
  v10 = this;
  v37 = this;
  v33 = a5;
  v11 = hdc;
  v38 = hdc;
  v12 = a7;
  v39 = a7;
  v13 = a8;
  v32 = a8;
  v40 = a8;
  v34 = a9;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v41, (__int64)"CWallpaperRenderer::PaintMonitor");
  v15 = CWallpaperRenderer::_UseDiskCache(v10, v14);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( v15 )
  {
    v17 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)v10 + 10);
    if ( !v17 )
    {
LABEL_6:
      v18 = *((_QWORD *)v10 + 12);
      if ( !v18 || !*(_BYTE *)(v18 + 76) )
        goto LABEL_25;
      goto LABEL_8;
    }
    v16 = !CSharedWallpaperData::HasBitmap(v17);
  }
  else
  {
    v16 = *((_QWORD *)v10 + v9 + 13) == 0LL;
  }
  if ( !v16 )
    goto LABEL_6;
LABEL_8:
  v19 = a7->right - a7->left;
  v29 = v19;
  v20 = a7->bottom - a7->top;
  v28 = v20;
  v31 = 0LL;
  if ( v35 != *((HWND *)v10 + 5) || !v15 )
    goto LABEL_14;
  if ( !*((_QWORD *)v10 + 12) )
  {
    if ( (CWallpaperRenderer::_GetPrimaryMonitorOcclusion(v10, v36) & 1) != 0 )
    {
      BitmapOfDesktopWallpaperFromShellTask = CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(v10, a7);
      if ( BitmapOfDesktopWallpaperFromShellTask >= 0 )
        goto LABEL_25;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1ABD,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)BitmapOfDesktopWallpaperFromShellTask);
      goto LABEL_14;
    }
    v19 = v29;
    v20 = v28;
  }
  if ( *((_DWORD *)v10 + 7)
    || (int)CWallpaperRenderer::_LoadBitmapFromDiskCache((__int64)v10, v19, v20, *((_DWORD *)v10 + 6), &v31) < 0 )
  {
LABEL_14:
    CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(v10, hdc, a7, &v31);
    v27 = 1;
    goto LABEL_15;
  }
  v27 = 0;
LABEL_15:
  v22 = v31;
  if ( v31 )
  {
    if ( v15 )
      CSharedWallpaperData::UpdateCurrentBitmapState(
        *((_QWORD *)v10 + 10),
        (__int64)v31,
        v29,
        v28,
        *((_DWORD *)v10 + 6));
    else
      *((_QWORD *)v10 + v9 + 13) = v31;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
      1u,
      3u);
    v23 = (PaintBatch *)*((_QWORD *)v10 + 12);
    if ( v23 )
    {
      try
      {
        PaintBatch::PaintMonitor(v23, v22, v9, a7, v33, v27);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x1AE0,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          v24);
        v10 = v37;
        LODWORD(v9) = a2;
        v11 = v38;
        v12 = v39;
        v13 = v40;
        goto LABEL_25;
      }
    }
  }
  v13 = v32;
LABEL_25:
  if ( v11 )
  {
    if ( v15 )
    {
      v26 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)v10 + 10);
      if ( v26 )
        CSharedWallpaperData::BitBltToScreen(v26, v11, v12, v13);
    }
    else
    {
      v25 = (HBITMAP)*((_QWORD *)v10 + (unsigned int)v9 + 13);
      if ( v25 )
        CWallpaperRenderer::s_BitBltToScreen(v25, v11, v12, v13);
    }
    if ( (unsigned int)DoesDesktopHaveWatermarkText() )
      CWallpaperRenderer::_PaintDesktopWatermarkText(v10, v9, v11, v33, v34, 0);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v41);
}
