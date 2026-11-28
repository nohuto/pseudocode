/*
 * XREFs of ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180606178
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180612D8C (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180057D20 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18005A94C (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800D42D0 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D472C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801D908A (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1801D99E0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1805E2EEC (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1806053A4 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CWallpaperRenderer::SetWallpaperPosition(__int64 a1, int a2, char a3, _BYTE *a4)
{
  int v8; // eax
  char v9; // di
  _BYTE *v10; // rbx
  int v11; // eax
  CMultimonWallpaperState *v12; // rcx
  bool v13; // r14
  struct CTranscodedImage *LastUpdatedImage; // rax
  CTranscodedImage *v15; // r15
  int Path; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int Size; // eax
  unsigned int v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v23[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v24[24]; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+78h] [rbp-88h]
  unsigned __int16 v26[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v23, (__int64)"CWallpaperRenderer::SetWallpaperPosition");
  *a4 = 0;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 == a2 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    v10 = (_BYTE *)(a1 + 56);
    if ( (((v8 - 1) & 0xFFFFFFFB) == 0 || *v10)
      && ((a2 - 1) & 0xFFFFFFFB) != 0
      && (unsigned int)CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)a1) > 1 )
    {
      *(_BYTE *)(a1 + 57) = 1;
      *a4 = 1;
    }
    *v10 = 0;
    *(_DWORD *)(a1 + 24) = a2;
    v11 = WriteWallpaperStyleToReg(a2);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1229,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v11);
    v12 = *(CMultimonWallpaperState **)(a1 + 16);
    if ( v12 )
    {
      v13 = ((*(_DWORD *)(a1 + 24) - 1) & 0xFFFFFFFB) == 0;
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v12, 0);
      v15 = LastUpdatedImage;
      if ( !LastUpdatedImage )
        goto LABEL_20;
      Path = CTranscodedImage::GetPath((const WCHAR *)LastUpdatedImage, (char *)v26, 0x104u);
      if ( Path < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1236,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)Path);
        goto LABEL_20;
      }
      if ( v13 )
      {
LABEL_18:
        if ( a3 )
        {
LABEL_21:
          CMultimonWallpaperState::ResetImages(*(HDPA **)(a1 + 16));
          goto LABEL_23;
        }
        LOBYTE(v18) = 1;
        LOBYTE(v17) = 1;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, __int64))(**(_QWORD **)(a1 + 8) + 24LL))(
          *(_QWORD *)(a1 + 8),
          v26,
          v17,
          v18);
LABEL_20:
        if ( !v13 )
          goto LABEL_23;
        goto LABEL_21;
      }
      Size = CTranscodedImage::GetSize(v15, v21, &v22);
      if ( Size < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x123B,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)Size);
        goto LABEL_23;
      }
      v21[1] = v22;
      if ( (unsigned int)CMultimonWallpaperState::GetImageOrientation(*(_QWORD *)(a1 + 16), (int *)v21, 1) == 3 )
      {
        *v10 = 1;
        v13 = 1;
        goto LABEL_18;
      }
    }
  }
LABEL_23:
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  return v9;
}
