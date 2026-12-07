/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z
 * Callers:
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?s_SaveBitmapToDiskCacheFromShellTaskHelper@CWallpaperRenderer@@SAJPEBGPEAUHBITMAP__@@_N@Z
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
 */

__int64 __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
        const WCHAR *a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        HBITMAP a5,
        char a6)
{
  unsigned int v6; // r13d
  unsigned int Error; // eax
  unsigned int v9; // ebx
  int DiskCachedImagePath; // eax
  struct IWICImagingFactory *v12; // rcx
  GUID *v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  HRESULT v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // eax
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v21; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v6 = a2;
  LODWORD(v21) = (_DWORD)a4;
  LODWORD(ppstm) = a3;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4) )
  {
    if ( CreateDirectoryW(a1, 0LL) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    v9 = wil::details::in1diag3::Log_IfFailedWithExpected(
           retaddr,
           4815LL,
           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)Error,
           1u,
           -2147024713);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024713 )
    {
      return v9;
    }
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath((__int64)a1, v6, (int)ppstm, (int)v21, pszPath);
    v9 = DiskCachedImagePath;
    if ( DiskCachedImagePath < 0 )
    {
      v16 = 4820LL;
    }
    else
    {
      if ( PathFileExistsW(pszPath) )
      {
        return v9;
      }
      DiskCachedImagePath = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      v9 = DiskCachedImagePath;
      if ( DiskCachedImagePath >= 0 )
      {
        v13 = &GUID_ContainerFormatPng;
        if ( !a6 )
        {
          v13 = &GUID_ContainerFormatJpeg;
        }
        v14 = SaveImageWithWIC(v12, a5, v13, ppstm);
        v9 = v14;
        if ( v14 < 0 )
        {
          v15 = 4828LL;
LABEL_15:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v15,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v14);
LABEL_16:
          ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
          return v9;
        }
        v14 = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v21);
        v9 = v14;
        if ( v14 < 0 )
        {
          v15 = 4833LL;
          goto LABEL_15;
        }
        v17 = ((__int64 (__fastcall *)(LPSTREAM, _BYTE *, __int64))ppstm->lpVtbl->Stat)(ppstm, v22, 1LL);
        v9 = v17;
        if ( v17 >= 0 )
        {
          v17 = IStream_Reset(ppstm);
          v9 = v17;
          if ( v17 >= 0 )
          {
            v17 = ((__int64 (__fastcall *)(IStream *, __int64))v21->lpVtbl->SetSize)(v21, v23);
            v9 = v17;
            if ( v17 >= 0 )
            {
              v17 = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                      ppstm,
                      v21,
                      v23,
                      0LL,
                      0LL);
              v9 = v17;
              if ( v17 >= 0 )
              {
                v17 = ((__int64 (__fastcall *)(IStream *, __int64))v21->lpVtbl->Commit)(v21, 4LL);
                v9 = v17;
                if ( v17 >= 0 )
                {
LABEL_33:
                  ((void (__fastcall *)(IStream *))v21->lpVtbl->Release)(v21);
                  goto LABEL_16;
                }
                v18 = 4848LL;
              }
              else
              {
                v18 = 4846LL;
              }
            }
            else
            {
              v18 = 4843LL;
            }
          }
          else
          {
            v18 = 4840LL;
          }
        }
        else
        {
          v18 = 4837LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v18,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_33;
      }
      v16 = 4825LL;
    }
LABEL_41:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v16,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DiskCachedImagePath);
    return v9;
  }
  if ( CreateDirectoryW(a1, 0LL) )
  {
    v19 = 0;
  }
  else
  {
    v19 = ResultFromKnownLastError();
  }
  v9 = wil::details::in1diag3::Log_IfFailedWithExpected(
         retaddr,
         4864LL,
         (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
         (const char *)v19,
         1u,
         -2147024713);
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024713 )
  {
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath((__int64)a1, v6, (int)ppstm, (int)v21, pszPath);
    v9 = DiskCachedImagePath;
    if ( DiskCachedImagePath >= 0 )
    {
      return (unsigned int)CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTaskHelper(pszPath, a5, a6);
    }
    v16 = 4869LL;
    goto LABEL_41;
  }
  return v9;
}
