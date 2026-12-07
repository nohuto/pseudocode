/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ
 *     ?BitBltToScreen@CSharedWallpaperData@@QEAAXPEAUHDC__@@AEBUtagRECT@@1@Z
 *     ?HasBitmap@CSharedWallpaperData@@QEAA_NXZ
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z
 *     ?UpdateCurrentBitmapState@CSharedWallpaperData@@QEAAXPEAUHBITMAP__@@HHW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     DoesDesktopHaveWatermarkText
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        unsigned int a2,
        HWND a3,
        HMONITOR a4,
        HMONITOR a5,
        HDC hdc,
        struct tagRECT *a7,
        const struct tagRECT *a8,
        struct tagRECT *a9)
{
  __int64 v9; // r15
  CWallpaperRenderer *v10; // rdi
  HDC v11; // r14
  const struct tagRECT *v12; // rsi
  const struct tagRECT *v13; // r12
  bool v14; // r13
  int *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  bool v19; // zf
  _RTL_CRITICAL_SECTION *v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // ecx
  int BitmapOfDesktopWallpaperFromShellTask; // eax
  HBITMAP v25; // r12
  PaintBatch *v26; // rcx
  _RTL_CRITICAL_SECTION *v27; // rcx
  bool v28; // [rsp+30h] [rbp-F8h]
  int v29; // [rsp+34h] [rbp-F4h]
  int v30; // [rsp+38h] [rbp-F0h]
  HBITMAP v32; // [rsp+48h] [rbp-E0h] BYREF
  const struct tagRECT *v33; // [rsp+50h] [rbp-D8h]
  HMONITOR v34; // [rsp+58h] [rbp-D0h]
  struct tagRECT *v35; // [rsp+60h] [rbp-C8h]
  HWND v36; // [rsp+68h] [rbp-C0h]
  HMONITOR v37; // [rsp+70h] [rbp-B8h]
  CWallpaperRenderer *v38; // [rsp+78h] [rbp-B0h]
  HDC v39; // [rsp+80h] [rbp-A8h]
  struct tagRECT *v40; // [rsp+88h] [rbp-A0h]
  const struct tagRECT *v41; // [rsp+90h] [rbp-98h]
  _BYTE v42[80]; // [rsp+A0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v37 = a4;
  v36 = a3;
  v9 = a2;
  v10 = this;
  v38 = this;
  v34 = a5;
  v11 = hdc;
  v39 = hdc;
  v12 = a7;
  v40 = a7;
  v13 = a8;
  v33 = a8;
  v41 = a8;
  v35 = a9;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v42, (__int64)"CWallpaperRenderer::PaintMonitor");
  v14 = CWallpaperRenderer::_UseDiskCache(v10);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    v15);
  if ( v14 )
  {
    v20 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)v10 + 10);
    if ( !v20 )
    {
LABEL_6:
      v21 = *((_QWORD *)v10 + 12);
      if ( !v21 || !*(_BYTE *)(v21 + 76) )
      {
        goto LABEL_25;
      }
      goto LABEL_8;
    }
    v19 = !CSharedWallpaperData::HasBitmap(v20);
  }
  else
  {
    v19 = *((_QWORD *)v10 + v9 + 13) == 0LL;
  }
  if ( !v19 )
  {
    goto LABEL_6;
  }
LABEL_8:
  v22 = a7->right - a7->left;
  v30 = v22;
  v23 = a7->bottom - a7->top;
  v29 = v23;
  v32 = 0LL;
  if ( v36 != *((HWND *)v10 + 5) || !v14 )
  {
    goto LABEL_14;
  }
  if ( !*((_QWORD *)v10 + 12) )
  {
    if ( (CWallpaperRenderer::_GetPrimaryMonitorOcclusion(v10, (__int64)v37) & 1) != 0 )
    {
      BitmapOfDesktopWallpaperFromShellTask = CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(v10, a7);
      if ( BitmapOfDesktopWallpaperFromShellTask >= 0 )
      {
        goto LABEL_25;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6845LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)BitmapOfDesktopWallpaperFromShellTask);
      goto LABEL_14;
    }
    v22 = v30;
    v23 = v29;
  }
  if ( *((_DWORD *)v10 + 7)
    || (int)CWallpaperRenderer::_LoadBitmapFromDiskCache((__int64)v10, v22, v23, *((_DWORD *)v10 + 6), &v32) < 0 )
  {
LABEL_14:
    CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(v10, hdc, a7, &v32);
    v28 = 1;
    goto LABEL_15;
  }
  v28 = 0;
LABEL_15:
  v25 = v32;
  if ( v32 )
  {
    if ( v14 )
    {
      CSharedWallpaperData::UpdateCurrentBitmapState(
        *((_QWORD *)v10 + 10),
        (__int64)v32,
        v30,
        v29,
        *((_DWORD *)v10 + 6));
    }
    else
    {
      *((_QWORD *)v10 + v9 + 13) = v32;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
      1u,
      3u,
      v18);
    v26 = (PaintBatch *)*((_QWORD *)v10 + 12);
    if ( v26 )
    {
      try
      {
        PaintBatch::PaintMonitor(v26, (__int64)v25, v9, a7, v34, v28);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x1AE0,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v18);
        v10 = v38;
        LODWORD(v9) = a2;
        v11 = v39;
        v12 = v40;
        v13 = v41;
        goto LABEL_25;
      }
    }
  }
  v13 = v33;
LABEL_25:
  if ( v11 )
  {
    if ( v14 )
    {
      v27 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)v10 + 10);
      if ( v27 )
      {
        CSharedWallpaperData::BitBltToScreen(v27, v11, v12, v13);
      }
    }
    else
    {
      v27 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)v10 + (unsigned int)v9 + 13);
      if ( v27 )
      {
        CWallpaperRenderer::s_BitBltToScreen((HBITMAP)v27, v11, v12, v13);
      }
    }
    if ( (unsigned int)DoesDesktopHaveWatermarkText((__int64)v27, v16, v17, v18) )
    {
      CWallpaperRenderer::_PaintDesktopWatermarkText(v10, v9, v11, (__int64)v34, v35, 0);
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v42);
}
