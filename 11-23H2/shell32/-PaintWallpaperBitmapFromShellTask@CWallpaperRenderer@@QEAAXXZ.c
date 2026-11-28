/*
 * XREFs of ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ @ 0x180604F38
 * Callers:
 *     ?PaintWallpaperBitmapFromShellTask@CDesktopWallpaper@@UEAAJXZ @ 0x18060DC30 (-PaintWallpaperBitmapFromShellTask@CDesktopWallpaper@@UEAAJXZ.c)
 * Callees:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18005B1C0 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18009B8B4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?UpdateStateFromShellTask@CSharedWallpaperData@@QEAAXPEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@PEAUtagRECT@@PEA_N3@Z @ 0x180605BAC (-UpdateStateFromShellTask@CSharedWallpaperData@@QEAAXPEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSIT.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::PaintWallpaperBitmapFromShellTask(CWallpaperRenderer *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  HWND v4; // rcx
  char v5; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v6[7]; // [rsp+31h] [rbp-28h] BYREF
  HBITMAP v7; // [rsp+38h] [rbp-21h] BYREF
  struct tagRECT v8; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v10[24]; // [rsp+70h] [rbp+17h] BYREF
  int v11; // [rsp+88h] [rbp+2Fh]

  DesktopWallpaperTelemetry::WatchCurrentThread(
    (__int64)v9,
    (__int64)"CWallpaperRenderer::PaintWallpaperBitmapFromShellTask");
  v2 = 0;
  v6[0] = 1;
  v3 = *((_QWORD *)this + 10);
  if ( !v3 )
    goto LABEL_10;
  v7 = 0LL;
  v8 = 0LL;
  CSharedWallpaperData::UpdateStateFromShellTask(v3, &v7, *((unsigned int *)this + 6), &v8, &v5, v6);
  for ( ; v5; ++v2 )
  {
    if ( v2 >= 5 )
      break;
    if ( *((_DWORD *)this + 7)
      || (int)CWallpaperRenderer::_LoadBitmapFromDiskCache(
                (__int64)this,
                v8.right - v8.left,
                v8.bottom - v8.top,
                *((_DWORD *)this + 6),
                &v7) < 0 )
    {
      CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, 0LL, &v8, &v7);
    }
    CSharedWallpaperData::UpdateStateFromShellTask(
      *((_QWORD *)this + 10),
      &v7,
      *((unsigned int *)this + 6),
      &v8,
      &v5,
      v6);
  }
  if ( v6[0] || v2 == 5 )
  {
LABEL_10:
    RedrawWindow(*((HWND *)this + 5), 0LL, 0LL, 0x85u);
    v4 = (HWND)*((_QWORD *)this + 6);
    if ( v4 )
      RedrawWindow(v4, 0LL, 0LL, 0x85u);
  }
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
}
