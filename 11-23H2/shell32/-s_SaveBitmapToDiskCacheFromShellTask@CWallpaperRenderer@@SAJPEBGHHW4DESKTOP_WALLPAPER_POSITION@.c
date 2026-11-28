/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x18009C888
 * Callers:
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x18009CAC0 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x18009B78C (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18009CA68 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAA_NXZ @ 0x18009DA10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@de.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800E1548 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_SaveBitmapToDiskCacheFromShellTaskHelper@CWallpaperRenderer@@SAJPEBGPEAUHBITMAP__@@_N@Z @ 0x1806081FC (-s_SaveBitmapToDiskCacheFromShellTaskHelper@CWallpaperRenderer@@SAJPEBGPEAUHBITMAP__@@_N@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
        const WCHAR *a1,
        unsigned int a2,
        int a3,
        int a4,
        HBITMAP a5,
        bool a6)
{
  __int64 v8; // rcx
  unsigned int Error; // eax
  unsigned int v10; // ebx
  int DiskCachedImagePath; // eax
  struct IWICImagingFactory *v13; // rcx
  GUID *v14; // r8
  HRESULT v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  HRESULT v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // eax
  int pstmTemplate; // [rsp+20h] [rbp-E0h]
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v24; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v25[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  LODWORD(v24) = a4;
  LODWORD(ppstm) = a3;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl) )
  {
    if ( CreateDirectoryW(a1, 0LL) )
      Error = 0;
    else
      Error = ResultFromKnownLastError(v8);
    v10 = wil::details::in1diag3::Log_IfFailedWithExpected(
            retaddr,
            (void *)0x12CF,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)Error,
            1,
            183);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024713 )
      return v10;
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(
                            (__int64)a1,
                            a2,
                            (int)ppstm,
                            (unsigned int)v24,
                            pszPath);
    v10 = DiskCachedImagePath;
    if ( DiskCachedImagePath < 0 )
    {
      v17 = 4820LL;
    }
    else
    {
      if ( PathFileExistsW(pszPath) )
        return v10;
      DiskCachedImagePath = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      v10 = DiskCachedImagePath;
      if ( DiskCachedImagePath >= 0 )
      {
        v14 = &GUID_ContainerFormatPng;
        if ( !a6 )
          v14 = &GUID_ContainerFormatJpeg;
        v15 = SaveImageWithWIC(v13, a5, v14, ppstm);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 4828LL;
LABEL_15:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v16,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v15,
            pstmTemplate);
LABEL_16:
          ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
          return v10;
        }
        v15 = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v24);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 4833LL;
          goto LABEL_15;
        }
        v18 = ((__int64 (__fastcall *)(LPSTREAM, _BYTE *, __int64))ppstm->lpVtbl->Stat)(ppstm, v25, 1LL);
        v10 = v18;
        if ( v18 >= 0 )
        {
          v18 = IStream_Reset(ppstm);
          v10 = v18;
          if ( v18 >= 0 )
          {
            v18 = ((__int64 (__fastcall *)(IStream *, __int64))v24->lpVtbl->SetSize)(v24, v26);
            v10 = v18;
            if ( v18 >= 0 )
            {
              pstmTemplate = 0;
              v18 = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD))ppstm->lpVtbl->CopyTo)(
                      ppstm,
                      v24,
                      v26,
                      0LL);
              v10 = v18;
              if ( v18 >= 0 )
              {
                v18 = ((__int64 (__fastcall *)(IStream *, __int64))v24->lpVtbl->Commit)(v24, 4LL);
                v10 = v18;
                if ( v18 >= 0 )
                {
LABEL_33:
                  ((void (__fastcall *)(IStream *))v24->lpVtbl->Release)(v24);
                  goto LABEL_16;
                }
                v19 = 4848LL;
              }
              else
              {
                v19 = 4846LL;
              }
            }
            else
            {
              v19 = 4843LL;
            }
          }
          else
          {
            v19 = 4840LL;
          }
        }
        else
        {
          v19 = 4837LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v18,
          pstmTemplate);
        goto LABEL_33;
      }
      v17 = 4825LL;
    }
LABEL_41:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DiskCachedImagePath,
      pstmTemplate);
    return v10;
  }
  if ( CreateDirectoryW(a1, 0LL) )
    v21 = 0;
  else
    v21 = ResultFromKnownLastError(v20);
  v10 = wil::details::in1diag3::Log_IfFailedWithExpected(
          retaddr,
          (void *)0x1300,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v21,
          1,
          183);
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024713 )
  {
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(
                            (__int64)a1,
                            a2,
                            (int)ppstm,
                            (unsigned int)v24,
                            pszPath);
    v10 = DiskCachedImagePath;
    if ( DiskCachedImagePath >= 0 )
      return (unsigned int)CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTaskHelper(pszPath, a5, a6);
    v17 = 4869LL;
    goto LABEL_41;
  }
  return v10;
}
