/*
 * XREFs of ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x180560C50
 * Callers:
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x18055B140 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 * Callees:
 *     ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z @ 0x18002C454 (-_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x18002C79C (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18006E280 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ @ 0x18055FF84 (-GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::PaintWallpaperThumbnail(CWallpaperRenderer *this, HDC a2, LONG a3, LONG a4)
{
  unsigned int v8; // esi
  int WallpaperHelper; // eax
  HDPA *v10; // rcx
  struct CTranscodedImage *ImageForPrimaryMonitor; // rax
  struct CTranscodedImage *v12; // rbx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v18; // r12
  int v19; // r8d
  int y1; // r11d
  int x1; // edi
  int v22; // edx
  int v23; // eax
  int v24; // eax
  int cy; // r15d
  int v26; // r15d
  int v27; // edx
  int v28; // eax
  int v29; // eax
  int v30; // r14d
  int v31; // r14d
  int v32; // edx
  int y; // [rsp+50h] [rbp-B0h] BYREF
  int x; // [rsp+54h] [rbp-ACh] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v37; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v38; // [rsp+64h] [rbp-9Ch] BYREF
  RECT rc; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+78h] [rbp-88h] BYREF
  int v41; // [rsp+7Ch] [rbp-84h]
  int v42; // [rsp+80h] [rbp-80h]
  _BYTE v43[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v44[24]; // [rsp+C0h] [rbp-40h] BYREF
  int v45; // [rsp+D8h] [rbp-28h]
  unsigned __int16 v46[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v43, (__int64)"CWallpaperRenderer::PaintWallpaperThumbnail");
  *(_QWORD *)&rc.left = 0LL;
  rc.right = a3;
  rc.bottom = a4;
  FillRect(a2, &rc, (HBRUSH)2);
  v8 = -2147483638;
  WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v46);
  if ( WallpaperHelper >= 0 )
    v8 = v46[0] != 0 ? 0x8000000A : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16A2,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)WallpaperHelper);
  v10 = (HDPA *)*((_QWORD *)this + 2);
  if ( !v10
    || (ImageForPrimaryMonitor = CMultimonWallpaperState::GetImageForPrimaryMonitor(v10),
        (v12 = ImageForPrimaryMonitor) == 0LL)
    || !*((_WORD *)ImageForPrimaryMonitor + 20) )
  {
    v12 = (struct CTranscodedImage *)*((_QWORD *)this + 1);
    if ( !v12 )
      goto LABEL_53;
  }
  v13 = (*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned int *, unsigned int *))(*(_QWORD *)v12 + 16LL))(
          v12,
          &v38,
          &v37);
  v14 = retaddr;
  if ( v13 < 0 )
  {
    v15 = 5810LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      v14,
      (void *)v15,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_53;
  }
  CWallpaperRenderer::_DetermineImageScale((__int64)this, &rc, 4, 1, (int *)&v38, (int *)&v37);
  v13 = (*(__int64 (__fastcall **)(struct CTranscodedImage *, HDC, _QWORD, _QWORD, int, HGDIOBJ *, int))(*(_QWORD *)v12 + 24LL))(
          v12,
          a2,
          v38,
          v37,
          3,
          &h,
          4);
  v14 = retaddr;
  if ( v13 < 0 )
  {
    v15 = 5819LL;
    goto LABEL_12;
  }
  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v18 = SelectObject(CompatibleDC, h);
    if ( v18 )
    {
      if ( GetObjectW(h, 32, pv) == 32 )
      {
        CWallpaperRenderer::_GetOffsetAndTileMode((__int64)this, &rc, (__int64)pv, 4, 1, &x, &y);
        v19 = 0;
        if ( y >= 0 )
          y1 = 0;
        else
          y1 = -y;
        if ( x >= 0 )
          x1 = 0;
        else
          x1 = -x;
        v22 = 0;
        if ( y > 0 )
          v22 = y;
        v23 = 0;
        if ( y < 0 )
          v23 = y;
        if ( a4 - v22 >= v42 + v23 )
        {
          v26 = 0;
          if ( y < 0 )
            v26 = y;
          cy = v42 + v26;
        }
        else
        {
          v24 = 0;
          if ( y > 0 )
            v24 = y;
          cy = a4 - v24;
        }
        v27 = 0;
        if ( x > 0 )
          v27 = x;
        v28 = 0;
        if ( x < 0 )
          v28 = x;
        if ( a3 - v27 >= v41 + v28 )
        {
          v31 = 0;
          if ( x < 0 )
            v31 = x;
          v30 = v41 + v31;
        }
        else
        {
          v29 = 0;
          if ( x > 0 )
            v29 = x;
          v30 = a3 - v29;
        }
        if ( y > 0 )
          v19 = y;
        v32 = 0;
        if ( x > 0 )
          v32 = x;
        if ( BitBlt(a2, v32, v19, v30, cy, hdcSrc, x1, y1, 0xCC0020u) )
          v8 = 0;
      }
      SelectObject(hdcSrc, v18);
    }
    DeleteDC(hdcSrc);
  }
  DeleteObject(h);
LABEL_53:
  if ( v45 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v44);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v43);
  return v8;
}
