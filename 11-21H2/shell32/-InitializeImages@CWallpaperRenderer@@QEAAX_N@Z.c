/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800549A0
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002D1C0 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x18005491C (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180054AEC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180054B18 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180054CC0 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180054D18 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180054D94 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18006E280 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180070F1C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800BC9C8 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  int WallpaperHelper; // eax
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-E0h]
  unsigned int v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-A0h] BYREF
  int v13; // [rsp+78h] [rbp-88h]
  unsigned __int16 v14[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  DesktopWallpaperTelemetry::WatchCurrentThread(v11, "CWallpaperRenderer::InitializeImages");
  if ( a2 || *((_BYTE *)this + 60) )
  {
    *((_BYTE *)this + 56) = 0;
    memset_0(v14, 0, 0x208uLL);
    if ( !(unsigned int)ReadPolicyForWallpaper(v14, v4) )
    {
      WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(v14, v5);
      if ( WallpaperHelper < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x108E,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)WallpaperHelper,
          v9);
    }
    if ( !(unsigned int)ReadPolicyForWPStyle(v10) )
      ReadWallpaperStyleFromReg(v10);
    *((_DWORD *)this + 6) = v10[0];
    if ( *((_QWORD *)this + 2)
      && !CWallpaperRenderer::s_IsInternalFile(v14)
      && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
    {
      CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
    }
    v8 = *((_QWORD *)this + 1);
    if ( v8 )
    {
      LOBYTE(v9) = 1;
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD, int))(*(_QWORD *)v8 + 8LL))(
        v8,
        v14,
        v7,
        0LL,
        v9);
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  }
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v11);
}
