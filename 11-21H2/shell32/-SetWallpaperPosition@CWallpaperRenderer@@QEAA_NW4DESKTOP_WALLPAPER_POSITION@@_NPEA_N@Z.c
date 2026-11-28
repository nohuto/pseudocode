/*
 * XREFs of ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180561278
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18055D25C (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18002C89C (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x1800333B0 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800357F0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180054B18 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801761FC (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x180545F1C (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1805602BC (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CWallpaperRenderer::SetWallpaperPosition(__int64 a1, int a2, char a3, _BYTE *a4)
{
  int v8; // eax
  char v9; // di
  int v10; // eax
  CMultimonWallpaperState *v11; // rcx
  bool v12; // si
  CTranscodedImage *LastUpdatedImage; // rax
  CTranscodedImage *v14; // r14
  int Path; // eax
  __int64 v16; // r8
  int Size; // eax
  unsigned int v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v21[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[24]; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+78h] [rbp-88h]
  unsigned __int16 v24[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v21, (__int64)"CWallpaperRenderer::SetWallpaperPosition");
  *a4 = 0;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 == a2 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    if ( (((v8 - 1) & 0xFFFFFFFB) == 0 || *(_BYTE *)(a1 + 56))
      && ((a2 - 1) & 0xFFFFFFFB) != 0
      && (unsigned int)CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)a1) > 1 )
    {
      *(_BYTE *)(a1 + 57) = 1;
      *a4 = 1;
    }
    *(_BYTE *)(a1 + 56) = 0;
    *(_DWORD *)(a1 + 24) = a2;
    v10 = WriteWallpaperStyleToReg(a2);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF6B,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
    v11 = *(CMultimonWallpaperState **)(a1 + 16);
    if ( v11 )
    {
      v12 = ((*(_DWORD *)(a1 + 24) - 1) & 0xFFFFFFFB) == 0;
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v11, 0);
      v14 = LastUpdatedImage;
      if ( !LastUpdatedImage )
        goto LABEL_20;
      Path = CTranscodedImage::GetPath(LastUpdatedImage, v24, 0x104u);
      if ( Path < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF78,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)Path);
        goto LABEL_20;
      }
      if ( v12 )
      {
LABEL_18:
        if ( a3 )
        {
LABEL_21:
          CMultimonWallpaperState::ResetImages(*(HDPA **)(a1 + 16));
          goto LABEL_23;
        }
        LOBYTE(v16) = 1;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, char))(**(_QWORD **)(a1 + 8) + 8LL))(
          *(_QWORD *)(a1 + 8),
          v24,
          v16,
          0LL,
          1);
LABEL_20:
        if ( !v12 )
          goto LABEL_23;
        goto LABEL_21;
      }
      Size = CTranscodedImage::GetSize(v14, v19, &v20);
      if ( Size < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF7D,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)Size);
        goto LABEL_23;
      }
      v19[1] = v20;
      if ( (unsigned int)CMultimonWallpaperState::GetImageOrientation(*(_QWORD *)(a1 + 16), (int *)v19, 1) == 3 )
      {
        *(_BYTE *)(a1 + 56) = 1;
        v12 = 1;
        goto LABEL_18;
      }
    }
  }
LABEL_23:
  if ( v23 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  return v9;
}
