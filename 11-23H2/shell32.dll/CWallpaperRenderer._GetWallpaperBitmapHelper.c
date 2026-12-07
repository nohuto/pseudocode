/*
 * XREFs of ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBG0PEBUtagRECT@@@Z
 * Callees:
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qz_EtwEventWriteTransfer
 *     McTemplateU0zqq_EtwEventWriteTransfer
 */

char __fastcall CWallpaperRenderer::_GetWallpaperBitmapHelper(
        CWallpaperRenderer *this,
        HDC a2,
        struct tagRECT *a3,
        struct CMemoryCachedImage *a4,
        enum DESKTOP_WALLPAPER_POSITION *a5,
        HBITMAP *a6)
{
  char v6; // bl
  unsigned int v11; // eax
  int ImageOrientation; // ecx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  HDC DC; // rdi
  int v20; // eax
  HWND DesktopWindow; // rax
  int v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  wchar_t v26[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v6 = 0;
  if ( !a4 )
  {
    return v6;
  }
  v11 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, unsigned int *, int *))(*(_QWORD *)a4 + 32LL))(
          a4,
          &v25,
          &v24);
  if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              6172LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v11,
              1u,
              -2147418113) < 0 )
  {
    return v6;
  }
  ImageOrientation = 0;
  if ( (unsigned int)(*(_DWORD *)a5 - 3) <= 1 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v13 = *((_QWORD *)this + 2);
      v23[0] = v25;
      v23[1] = v24;
      ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v13, v23, 0);
      if ( ImageOrientation == 3 )
      {
        *(_DWORD *)a5 = 5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( *(_DWORD *)a5 != 5 || !*((_BYTE *)this + 56) && ImageOrientation != 3 )
    {
LABEL_15:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v17 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, wchar_t *, __int64))(*(_QWORD *)a4 + 48LL))(
                a4,
                v26,
                260LL);
        if ( v17 >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McTemplateU0qz_EtwEventWriteTransfer(
              v18,
              &Shell32_CDesktopWallpaper_WallpaperPosition_Info,
              *(_DWORD *)a5,
              v26);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            6207LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v17);
        }
      }
      goto LABEL_20;
    }
    v14 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, wchar_t *, __int64))(*(_QWORD *)a4 + 48LL))(
            a4,
            v26,
            260LL);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6197LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_15;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0zqq_EtwEventWriteTransfer(v16, v15, v26, v25, v24);
      goto LABEL_15;
    }
  }
LABEL_20:
  CWallpaperRenderer::_DetermineImageScale((__int64)this, a3, *(_DWORD *)a5, 0, (int *)&v25, &v24);
  DC = a2;
  if ( a2 || (DC = GetDC(0LL)) != 0LL )
  {
    v20 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, HDC, _QWORD, _QWORD, int, HBITMAP *, _DWORD))(*(_QWORD *)a4 + 40LL))(
            a4,
            DC,
            v25,
            (unsigned int)v24,
            1,
            a6,
            *(_DWORD *)a5);
    if ( v20 >= 0 )
    {
      v6 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6225LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v20);
    }
  }
  if ( DC != a2 )
  {
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, DC);
  }
  return v6;
}
