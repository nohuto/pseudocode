/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_WallpaperInitializeImagesTest@@@tip@@@tip@@YA?A_PXZ
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?complete@?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAAXXZ
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsWallpaperDisabledByTerminalServerClient
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  int WallpaperHelper; // eax
  const unsigned __int16 *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[24]; // [rsp+60h] [rbp-A0h] BYREF
  int v11; // [rsp+78h] [rbp-88h]
  _BYTE v12[64]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v13[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v9, (__int64)"CWallpaperRenderer::InitializeImages");
  if ( a2 || *((_BYTE *)this + 60) )
  {
    tip::start_and_watch_errors<tip::tip_test<_tip_WallpaperInitializeImagesTest>>((struct wil::details::IFailureCallback *)v12);
    *((_BYTE *)this + 56) = 0;
    memset_0(v13, 0, 0x208uLL);
    if ( !(unsigned int)ReadPolicyForWallpaper(v13, 0x104u) )
    {
      WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v13);
      if ( WallpaperHelper < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5004LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)WallpaperHelper);
      }
    }
    if ( !(unsigned int)ReadPolicyForWPStyle(v8) )
    {
      ReadWallpaperStyleFromReg(v8, v5);
    }
    *((_DWORD *)this + 6) = v8[0];
    if ( *((_QWORD *)this + 2)
      && !CWallpaperRenderer::s_IsInternalFile(v13)
      && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
    {
      CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
    }
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
    {
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v7 + 24LL))(v7, v13, v6);
    }
    if ( CDesktopWallpaper::s_IsHDRWallpaperActive() )
    {
      CWallpaperRenderer::UpdateBlurredWallpaper((PaintBatch **)this);
      *((_BYTE *)this + 60) = 0;
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
    tip::test_watcher<_tip_WallpaperInitializeImagesTest>::complete((__int64)v12);
    tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>((__int64)v12);
  }
  if ( v11 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
}
