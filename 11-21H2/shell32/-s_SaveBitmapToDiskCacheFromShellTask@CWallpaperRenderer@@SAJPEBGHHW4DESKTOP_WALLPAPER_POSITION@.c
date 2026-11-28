/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x18006F7F8
 * Callers:
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x18006F720 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z @ 0x18006F9BC (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAGI@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18006FAB0 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1800EC058 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
        const WCHAR *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        HBITMAP a5,
        char a6)
{
  __int64 v10; // rcx
  unsigned int Error; // eax
  unsigned int v12; // ebx
  HRESULT DiskCachedImagePath; // eax
  struct IWICImagingFactory *v15; // rcx
  GUID *v16; // r8
  HRESULT v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  HRESULT v20; // eax
  __int64 v21; // rdx
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v23; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v24[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( CreateDirectoryW(a1, 0LL) )
    Error = 0;
  else
    Error = ResultFromKnownLastError(v10);
  v12 = wil::details::in1diag3::Log_IfFailedWithExpected(
          retaddr,
          (void *)0x100F,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)Error,
          1,
          0x800700B7);
  if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147024713 )
  {
    DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(a1, a2, a3, a4, pszPath);
    v12 = DiskCachedImagePath;
    if ( DiskCachedImagePath < 0 )
    {
      v19 = 4116LL;
    }
    else
    {
      if ( PathFileExistsW(pszPath) )
        return v12;
      DiskCachedImagePath = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      v12 = DiskCachedImagePath;
      if ( DiskCachedImagePath >= 0 )
      {
        v16 = &GUID_ContainerFormatPng;
        if ( !a6 )
          v16 = &GUID_ContainerFormatJpeg;
        v17 = SaveImageWithWIC(v15, a5, v16, ppstm);
        v12 = v17;
        if ( v17 < 0 )
        {
          v18 = 4124LL;
LABEL_14:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v18,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v17);
LABEL_15:
          ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
          return v12;
        }
        v17 = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v23);
        v12 = v17;
        if ( v17 < 0 )
        {
          v18 = 4129LL;
          goto LABEL_14;
        }
        v20 = ((__int64 (__fastcall *)(LPSTREAM, _BYTE *, __int64))ppstm->lpVtbl->Stat)(ppstm, v24, 1LL);
        v12 = v20;
        if ( v20 >= 0 )
        {
          v20 = IStream_Reset(ppstm);
          v12 = v20;
          if ( v20 >= 0 )
          {
            v20 = ((__int64 (__fastcall *)(IStream *, __int64))v23->lpVtbl->SetSize)(v23, v25);
            v12 = v20;
            if ( v20 >= 0 )
            {
              v20 = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                      ppstm,
                      v23,
                      v25,
                      0LL,
                      0LL);
              v12 = v20;
              if ( v20 >= 0 )
              {
                v20 = ((__int64 (__fastcall *)(IStream *, __int64))v23->lpVtbl->Commit)(v23, 4LL);
                v12 = v20;
                if ( v20 >= 0 )
                {
LABEL_33:
                  ((void (__fastcall *)(IStream *))v23->lpVtbl->Release)(v23);
                  goto LABEL_15;
                }
                v21 = 4144LL;
              }
              else
              {
                v21 = 4142LL;
              }
            }
            else
            {
              v21 = 4139LL;
            }
          }
          else
          {
            v21 = 4136LL;
          }
        }
        else
        {
          v21 = 4133LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v21,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_33;
      }
      v19 = 4121LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DiskCachedImagePath);
  }
  return v12;
}
