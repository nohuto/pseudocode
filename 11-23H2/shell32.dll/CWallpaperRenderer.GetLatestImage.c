/*
 * XREFs of ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5319LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  if ( v11 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
  return v4;
}
