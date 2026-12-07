/*
 * XREFs of ?s_SaveBitmapToDiskCacheFromShellTaskHelper@CWallpaperRenderer@@SAJPEBGPEAUHBITMAP__@@_N@Z
 * Callers:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBG0PEBUtagRECT@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTaskHelper(LPCWSTR pszFile, HBITMAP a2, char a3)
{
  unsigned int v6; // ebx
  HRESULT v7; // eax
  struct IWICImagingFactory *v8; // rcx
  GUID *v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  HRESULT v12; // eax
  __int64 v13; // rdx
  LPSTREAM ppstm; // [rsp+30h] [rbp-29h] BYREF
  IStream *v16; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v18; // [rsp+50h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v6 = 0;
  if ( !PathFileExistsW(pszFile) )
  {
    v7 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4887LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v7);
      return v6;
    }
    v9 = &GUID_ContainerFormatPng;
    if ( !a3 )
    {
      v9 = &GUID_ContainerFormatJpeg;
    }
    v10 = SaveImageWithWIC(v8, a2, v9, ppstm);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 4890LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v11,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
LABEL_23:
      ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      return v6;
    }
    v10 = SHCreateStreamOnFileEx(pszFile, 0x1021u, 0x80u, 1, 0LL, &v16);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 4895LL;
      goto LABEL_10;
    }
    v12 = ((__int64 (__fastcall *)(LPSTREAM, _BYTE *, __int64))ppstm->lpVtbl->Stat)(ppstm, v17, 1LL);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v12 = IStream_Reset(ppstm);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v12 = ((__int64 (__fastcall *)(IStream *, __int64))v16->lpVtbl->SetSize)(v16, v18);
        v6 = v12;
        if ( v12 >= 0 )
        {
          v12 = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                  ppstm,
                  v16,
                  v18,
                  0LL,
                  0LL);
          v6 = v12;
          if ( v12 >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(IStream *, __int64))v16->lpVtbl->Commit)(v16, 4LL);
            v6 = v12;
            if ( v12 >= 0 )
            {
LABEL_22:
              ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
              goto LABEL_23;
            }
            v13 = 4910LL;
          }
          else
          {
            v13 = 4908LL;
          }
        }
        else
        {
          v13 = 4905LL;
        }
      }
      else
      {
        v13 = 4902LL;
      }
    }
    else
    {
      v13 = 4899LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v13,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_22;
  }
  return v6;
}
