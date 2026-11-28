/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A27A4
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18002C15C (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800706A8 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A1670 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800A25D4 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x1800A26BC (-s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800A2C68 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AD000 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800D9E1C (-PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 *     ?UpdateCurrentBitmapState@CSharedWallpaperData@@QEAAXPEAUHBITMAP__@@HHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800EA2D0 (-UpdateCurrentBitmapState@CSharedWallpaperData@@QEAAXPEAUHBITMAP__@@HHW4DESKTOP_WALLPAPER_POSITI.c)
 *     ??1Completer@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ @ 0x1800EB3AC (--1Completer@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x180176AAA (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x1805628DC (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        unsigned int a2,
        HWND a3,
        HWND a4,
        HMONITOR a5,
        HMONITOR a6,
        HDC a7,
        const struct tagRECT *a8,
        const struct tagRECT *a9,
        struct tagRECT *a10)
{
  __int64 v10; // r12
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r14
  _RTL_CRITICAL_SECTION *v15; // r15
  ULONG_PTR SpinCount; // rbx
  bool v17; // zf
  __int64 v18; // rax
  HDC v19; // r15
  _RTL_CRITICAL_SECTION *v20; // rbx
  HBITMAP v21; // rcx
  HDC v22; // r13
  int DpiForMonitor; // eax
  UINT dpi; // r14d
  int v25; // ecx
  unsigned int v26; // edx
  HWND v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  bool v30; // bl
  PaintBatch *v31; // rcx
  void *v32; // rcx
  int BitmapOfDesktopWallpaperFromShellTask; // eax
  HBITMAP v34; // rcx
  unsigned int v35; // [rsp+48h] [rbp-300h]
  HBITMAP v36; // [rsp+50h] [rbp-2F8h] BYREF
  int v37; // [rsp+58h] [rbp-2F0h]
  HMONITOR v38; // [rsp+60h] [rbp-2E8h]
  struct tagRECT *v39; // [rsp+68h] [rbp-2E0h]
  HWND v40; // [rsp+70h] [rbp-2D8h]
  HWND v41; // [rsp+78h] [rbp-2D0h]
  HMONITOR v42; // [rsp+80h] [rbp-2C8h]
  CWallpaperRenderer *v43; // [rsp+88h] [rbp-2C0h]
  const struct tagRECT *v44; // [rsp+90h] [rbp-2B8h]
  __int64 *v45; // [rsp+98h] [rbp-2B0h] BYREF
  UINT v46; // [rsp+A0h] [rbp-2A8h] BYREF
  unsigned int v47; // [rsp+A8h] [rbp-2A0h] BYREF
  BOOL v48; // [rsp+B0h] [rbp-298h] BYREF
  int v49; // [rsp+C0h] [rbp-288h] BYREF
  const char *v50; // [rsp+C8h] [rbp-280h]
  __int64 v51; // [rsp+D0h] [rbp-278h]
  char v52; // [rsp+D8h] [rbp-270h]
  _QWORD v53[3]; // [rsp+E0h] [rbp-268h] BYREF
  int v54; // [rsp+F8h] [rbp-250h]
  int *v55; // [rsp+100h] [rbp-248h]
  int pvParam; // [rsp+110h] [rbp-238h] BYREF
  _BYTE v57[20]; // [rsp+114h] [rbp-234h] BYREF
  LOGFONTW lf; // [rsp+128h] [rbp-220h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  v40 = a4;
  v41 = a3;
  v10 = a2;
  v43 = this;
  v47 = a2;
  v42 = a5;
  v38 = a6;
  v44 = a8;
  v39 = a10;
  v45 = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopWallpaperTelemetry::Instance'::`2'::wrapper, 0, &v48, (LPVOID *)&v45) && v48 )
  {
    v36 = (HBITMAP)&`DesktopWallpaperTelemetry::Instance'::`2'::wrapper;
    v45 = &qword_180758E68;
    qword_180758E68 = (__int64)&DesktopWallpaperTelemetry::`vftable';
    atexit(_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
    v37 = 0;
    wil::details::static_lazy<DesktopWallpaperTelemetry>::Completer::~Completer(&v36);
  }
  v52 = 0;
  v49 = 0;
  v50 = "CWallpaperRenderer::PaintMonitor";
  v51 = 0LL;
  v53[0] = 0LL;
  v53[1] = v45;
  v53[2] = 0LL;
  v54 = 0;
  v55 = &v49;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v53);
  if ( !CWallpaperRenderer::_IsSingleMonitorSystem(this) || (v14 = 1, GetSystemMetrics(67)) )
    v14 = 0;
  LOBYTE(v13) = 3;
  LOBYTE(v12) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    v12,
    v13);
  if ( v14 )
  {
    v15 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    if ( !v15 )
    {
LABEL_10:
      v18 = *((_QWORD *)this + 12);
      if ( !v18 || !*(_BYTE *)(v18 + 76) )
        goto LABEL_12;
      goto LABEL_26;
    }
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
    SpinCount = v15[1].SpinCount;
    LeaveCriticalSection(v15);
    v17 = SpinCount == 0;
  }
  else
  {
    v17 = *((_QWORD *)this + v10 + 13) == 0LL;
  }
  if ( !v17 )
    goto LABEL_10;
LABEL_26:
  v25 = a8->right - a8->left;
  v46 = v25;
  v26 = a8->bottom - a8->top;
  v35 = v26;
  v36 = 0LL;
  v27 = (HWND)*((_QWORD *)this + 5);
  if ( !v27 )
  {
    v27 = v40;
    *((_QWORD *)this + 5) = v40;
  }
  if ( v41 != v27 || !v14 )
    goto LABEL_43;
  if ( !*((_QWORD *)this + 12) )
  {
    if ( (CWallpaperRenderer::_GetPrimaryMonitorOcclusion(this, v42) & 1) != 0 )
    {
      BitmapOfDesktopWallpaperFromShellTask = CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(this, a8);
      if ( BitmapOfDesktopWallpaperFromShellTask >= 0 )
      {
LABEL_12:
        v19 = a7;
        goto LABEL_13;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1585,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)BitmapOfDesktopWallpaperFromShellTask);
      goto LABEL_43;
    }
    v25 = v46;
    v26 = v35;
  }
  if ( *((_DWORD *)this + 7)
    || (int)CWallpaperRenderer::_LoadBitmapFromDiskCache((__int64)this, v25, v26, *((_DWORD *)this + 6), &v36) < 0 )
  {
LABEL_43:
    v19 = a7;
    CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, a7, a8, &v36);
    v30 = 1;
    goto LABEL_34;
  }
  v30 = 0;
  v19 = a7;
LABEL_34:
  if ( v36 )
  {
    if ( v14 )
      CSharedWallpaperData::UpdateCurrentBitmapState(*((_QWORD *)this + 10), v36, v46, v35, *((_DWORD *)this + 6));
    else
      *((_QWORD *)this + v10 + 13) = v36;
    LOBYTE(v29) = 3;
    LOBYTE(v28) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
      v28,
      v29);
    v31 = (PaintBatch *)*((_QWORD *)this + 12);
    if ( v31 )
      PaintBatch::PaintMonitor(v31, &v36, v10, a8, v38, v30);
  }
LABEL_13:
  if ( !v19 )
    goto LABEL_23;
  if ( v14 )
  {
    v20 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 10);
    if ( v20 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
      v21 = (HBITMAP)v20[1].SpinCount;
      v22 = a7;
      if ( v21 )
        CWallpaperRenderer::s_BitBltToScreen(v21, a7, a8, a9);
      LeaveCriticalSection(v20);
      goto LABEL_19;
    }
  }
  else
  {
    v34 = (HBITMAP)*((_QWORD *)this + (unsigned int)v10 + 13);
    if ( v34 )
    {
      v22 = a7;
      CWallpaperRenderer::s_BitBltToScreen(v34, a7, a8, a9);
      goto LABEL_19;
    }
  }
  v22 = a7;
LABEL_19:
  if ( CDesktopWatermark::s_WantWatermark() )
  {
    DpiForMonitor = GetDpiForMonitor(v38, 0LL, &v46, &v47);
    if ( DpiForMonitor < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x15C2,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)DpiForMonitor);
    }
    else
    {
      dpi = v46;
      if ( *((_DWORD *)this + 4 * (unsigned int)v10 + 60) != v46 )
      {
        pvParam = 504;
        memset_0(v57, 0, 0x1F4uLL);
        if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, dpi) )
        {
          v32 = (void *)*((_QWORD *)this + 2 * (unsigned int)v10 + 29);
          if ( v32 )
            DeleteObject(v32);
          *((_QWORD *)this + 2 * (unsigned int)v10 + 29) = CreateFontIndirectW(&lf);
          *((_DWORD *)this + 4 * (unsigned int)v10 + 60) = v46;
        }
      }
      CDesktopWatermark::s_PaintWatermark(v22, v39, *((HFONT *)this + 2 * (unsigned int)v10 + 29));
    }
  }
LABEL_23:
  if ( v54 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v49);
}
