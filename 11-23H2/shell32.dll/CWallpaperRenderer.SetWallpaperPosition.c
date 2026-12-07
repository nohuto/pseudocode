/*
 * XREFs of ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     ?WriteWallpaperStyleToReg@@YAJK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4649LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v11);
    }
    v12 = *(CMultimonWallpaperState **)(a1 + 16);
    if ( v12 )
    {
      v13 = ((*(_DWORD *)(a1 + 24) - 1) & 0xFFFFFFFB) == 0;
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v12, 0);
      v15 = LastUpdatedImage;
      if ( !LastUpdatedImage )
      {
        goto LABEL_20;
      }
      Path = CTranscodedImage::GetPath((const WCHAR *)LastUpdatedImage, (char *)v26, 0x104u);
      if ( Path < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4662LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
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
        {
          goto LABEL_23;
        }
        goto LABEL_21;
      }
      Size = CTranscodedImage::GetSize(v15, v21, &v22);
      if ( Size < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4667LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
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
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  return v9;
}
