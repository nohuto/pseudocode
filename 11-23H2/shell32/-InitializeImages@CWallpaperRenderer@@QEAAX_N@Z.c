/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800BBE40
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800BB470 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DAA90 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800887F4 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800BBFD0 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800BC028 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800BC0A4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800BC308 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800BC3F4 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800BC420 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800BCDBC (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ @ 0x18012EFF0 (--1-$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_WallpaperInitializeImagesTest@@@tip@@@tip@@YA?A_PXZ @ 0x180151AE0 (--$start_and_watch_errors@V-$tip_test@U_tip_WallpaperInitializeImagesTest@@@tip@@@tip@@YA-A_PXZ.c)
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ @ 0x180155F00 (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?complete@?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAAXXZ @ 0x1801569E4 (-complete@-$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAAXXZ.c)
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18015D328 (-s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  unsigned int v4; // edx
  int WallpaperHelper; // eax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-E0h]
  unsigned int v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-A0h] BYREF
  int v13; // [rsp+78h] [rbp-88h]
  _BYTE v14[64]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v15[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v11, (__int64)"CWallpaperRenderer::InitializeImages");
  if ( a2 || *((_BYTE *)this + 60) )
  {
    tip::start_and_watch_errors<tip::tip_test<_tip_WallpaperInitializeImagesTest>>((struct wil::details::IFailureCallback *)v14);
    *((_BYTE *)this + 56) = 0;
    memset_0(v15, 0, 0x208uLL);
    if ( !(unsigned int)ReadPolicyForWallpaper(v15, 0x104u) )
    {
      WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v15, v4);
      if ( WallpaperHelper < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x138C,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)WallpaperHelper,
          v9);
    }
    if ( !(unsigned int)ReadPolicyForWPStyle(v10) )
      ReadWallpaperStyleFromReg(v10, v6);
    *((_DWORD *)this + 6) = v10[0];
    if ( *((_QWORD *)this + 2)
      && !CWallpaperRenderer::s_IsInternalFile(v15)
      && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
    {
      CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
    }
    v8 = *((_QWORD *)this + 1);
    if ( v8 )
    {
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v8 + 24LL))(v8, v15, v7);
    }
    if ( CDesktopWallpaper::s_IsHDRWallpaperActive() )
    {
      CWallpaperRenderer::UpdateBlurredWallpaper(this);
      *((_BYTE *)this + 60) = 0;
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
    tip::test_watcher<_tip_WallpaperInitializeImagesTest>::complete(v14);
    tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(v14);
  }
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v11);
}
