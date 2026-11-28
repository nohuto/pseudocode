/*
 * XREFs of ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1801D97B2
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800635CC (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18060D610 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D472C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1806053A4 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetLatestImage(CWallpaperRenderer *this, unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  CMultimonWallpaperState *v5; // rcx
  struct CTranscodedImage *LastUpdatedImage; // rcx
  int v7; // eax
  _BYTE v9[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v10[24]; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v9, (__int64)"CWallpaperRenderer::GetLatestImage");
  v4 = -2147467259;
  v5 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( (v5 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v5, 0)) != 0LL
     || (LastUpdatedImage = (struct CTranscodedImage *)*((_QWORD *)this + 1)) != 0LL)
    && !*((_BYTE *)LastUpdatedImage + 572) )
  {
    v7 = (*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned __int16 *, __int64))(*(_QWORD *)LastUpdatedImage
                                                                                           + 48LL))(
           LastUpdatedImage,
           a2,
           260LL);
    v4 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14C7,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v7);
  }
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
  return v4;
}
