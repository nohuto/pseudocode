/*
 * XREFs of ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAA_NXZ
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsWallpaperDisabledByTerminalServerClient
 *     McTemplateU0qz_EtwEventWriteTransfer
 *     McTemplateU0zqq_EtwEventWriteTransfer
 */

char __fastcall CWallpaperRenderer::_GetWallpaperBitmap(
        CWallpaperRenderer *this,
        HDC a2,
        struct tagRECT *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4,
        HBITMAP *a5)
{
  unsigned __int8 IsEnabled; // al
  char v10; // bl
  HDPA *v11; // rcx
  HMONITOR *EntryForMonitor; // rax
  HMONITOR *v13; // rdi
  unsigned int v14; // eax
  int ImageOrientation; // edx
  __int64 v16; // rcx
  HDC DC; // rsi
  int v18; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  HWND DesktopWindow; // rax
  struct CMemoryCachedImage *v26; // rdi
  HDPA *v27; // rcx
  HMONITOR *v28; // rax
  int v29[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+4Ch] [rbp-B4h] BYREF
  wchar_t v32[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
                (__int64)a2,
                (__int64)a3,
                (int *)a4);
  v10 = 0;
  *a5 = 0LL;
  if ( !IsEnabled )
  {
    if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient() )
    {
      return v10;
    }
    v11 = (HDPA *)*((_QWORD *)this + 2);
    if ( !v11
      || (EntryForMonitor = CMultimonWallpaperState::_GetEntryForMonitor(v11, a3), (v13 = EntryForMonitor) == 0LL)
      || !*((_WORD *)EntryForMonitor + 20) )
    {
      v13 = (HMONITOR *)*((_QWORD *)this + 1);
      if ( !v13 )
      {
        return v10;
      }
    }
    v14 = (*((__int64 (__fastcall **)(HMONITOR *, unsigned int *, int *))*v13 + 4))(v13, &v31, &v30);
    if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
                retaddr,
                6062LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v14,
                1u,
                -2147418113) < 0 )
    {
      return v10;
    }
    ImageOrientation = 0;
    if ( (unsigned int)(*(_DWORD *)a4 - 3) <= 1 )
    {
      v16 = *((_QWORD *)this + 2);
      if ( v16 )
      {
        v29[0] = v31;
        v29[1] = v30;
        ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v16, v29, 0);
        if ( ImageOrientation == 3 )
        {
          *(_DWORD *)a4 = 5;
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    {
LABEL_13:
      CWallpaperRenderer::_DetermineImageScale((__int64)this, a3, *(_DWORD *)a4, 0, (int *)&v31, &v30);
      DC = a2;
      if ( a2 || (DC = GetDC(0LL)) != 0LL )
      {
        v18 = (*((__int64 (__fastcall **)(HMONITOR *, HDC, _QWORD, _QWORD, int, HBITMAP *, _DWORD))*v13 + 5))(
                v13,
                DC,
                v31,
                (unsigned int)v30,
                1,
                a5,
                *(_DWORD *)a4);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            6115LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v18);
        }
        else
        {
          v10 = 1;
        }
      }
      if ( DC != a2 )
      {
        DesktopWindow = GetDesktopWindow();
        ReleaseDC(DesktopWindow, DC);
      }
      return v10;
    }
    if ( *(_DWORD *)a4 == 5 && (*((_BYTE *)this + 56) || ImageOrientation == 3) )
    {
      v20 = (*((__int64 (__fastcall **)(HMONITOR *, wchar_t *, __int64))*v13 + 6))(v13, v32, 260LL);
      if ( v20 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        {
          goto LABEL_13;
        }
        McTemplateU0zqq_EtwEventWriteTransfer(v22, v21, v32, v31, v30);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          6087LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v20);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v23 = (*((__int64 (__fastcall **)(HMONITOR *, wchar_t *, __int64))*v13 + 6))(v13, v32, 260LL);
      if ( v23 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0qz_EtwEventWriteTransfer(
            v24,
            &Shell32_CDesktopWallpaper_WallpaperPosition_Info,
            *(_DWORD *)a4,
            v32);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          6097LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v23);
      }
    }
    goto LABEL_13;
  }
  v26 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
  {
    v27 = (HDPA *)*((_QWORD *)this + 2);
    if ( !v27
      || (v28 = CMultimonWallpaperState::_GetEntryForMonitor(v27, a3), (v26 = (struct CMemoryCachedImage *)v28) == 0LL)
      || !*((_WORD *)v28 + 20) )
    {
      v26 = (struct CMemoryCachedImage *)*((_QWORD *)this + 1);
    }
  }
  return CWallpaperRenderer::_GetWallpaperBitmapHelper(this, a2, a3, v26, a4, a5);
}
