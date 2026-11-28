/*
 * XREFs of ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18005A6C4
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18005A1C0 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 * Callees:
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x18005A8A4 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18005A94C (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x18005A9B0 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18007F830 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAA_NXZ @ 0x1800AB008 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@de.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800D3E80 (IsWallpaperDisabledByTerminalServerClient.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x180391F80 (McTemplateU0qz_EtwEventWriteTransfer.c)
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180607EE0 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     McTemplateU0zqq_EtwEventWriteTransfer @ 0x180609378 (McTemplateU0zqq_EtwEventWriteTransfer.c)
 */

char __fastcall CWallpaperRenderer::_GetWallpaperBitmap(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4,
        HBITMAP *a5)
{
  char IsEnabled; // al
  char v10; // bl
  CMultimonWallpaperState *v11; // rcx
  struct CMultimonWallpaperState::CMultimonWallpaperEntry *EntryForMonitor; // rax
  struct CMultimonWallpaperState::CMultimonWallpaperEntry *v13; // rdi
  unsigned int v14; // eax
  int ImageOrientation; // edx
  __int64 v16; // rcx
  HDC DC; // rsi
  int v18; // eax
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rcx
  HWND DesktopWindow; // rax
  struct CMemoryCachedImage *v26; // rdi
  CMultimonWallpaperState *v27; // rcx
  struct CMultimonWallpaperState::CMultimonWallpaperEntry *v28; // rax
  int v29; // [rsp+20h] [rbp-E0h]
  _DWORD v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v32; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v33[528]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl);
  v10 = 0;
  *a5 = 0LL;
  if ( !IsEnabled )
  {
    if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient() )
      return v10;
    v11 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
    if ( !v11
      || (EntryForMonitor = CMultimonWallpaperState::_GetEntryForMonitor(v11, a3), (v13 = EntryForMonitor) == 0LL)
      || !*((_WORD *)EntryForMonitor + 20) )
    {
      v13 = (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)*((_QWORD *)this + 1);
      if ( !v13 )
        return v10;
    }
    v14 = (*(__int64 (__fastcall **)(struct CMultimonWallpaperState::CMultimonWallpaperEntry *, unsigned int *, int *))(*(_QWORD *)v13 + 32LL))(
            v13,
            &v32,
            &v31);
    if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
                retaddr,
                (void *)0x17AE,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v14,
                1,
                255) < 0 )
      return v10;
    ImageOrientation = 0;
    if ( (unsigned int)(*(_DWORD *)a4 - 3) <= 1 )
    {
      v16 = *((_QWORD *)this + 2);
      if ( v16 )
      {
        v30[0] = v32;
        v30[1] = v31;
        ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v16, v30, 0LL);
        if ( ImageOrientation == 3 )
          *(_DWORD *)a4 = 5;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    {
LABEL_13:
      CWallpaperRenderer::_DetermineImageScale(this, a3, *(unsigned int *)a4, 0LL, &v32, &v31);
      DC = a2;
      if ( a2 || (DC = GetDC(0LL)) != 0LL )
      {
        v18 = (*(__int64 (__fastcall **)(struct CMultimonWallpaperState::CMultimonWallpaperEntry *, HDC, _QWORD, _QWORD))(*(_QWORD *)v13 + 40LL))(
                v13,
                DC,
                v32,
                (unsigned int)v31);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x17E3,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v18,
            1);
        else
          v10 = 1;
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
      v20 = (*(__int64 (__fastcall **)(struct CMultimonWallpaperState::CMultimonWallpaperEntry *, _BYTE *, __int64))(*(_QWORD *)v13 + 48LL))(
              v13,
              v33,
              260LL);
      if ( v20 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          goto LABEL_13;
        McTemplateU0zqq_EtwEventWriteTransfer(v22, v21, (unsigned int)v33, v32, v31);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17C7,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v20,
          v29);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v23 = (*(__int64 (__fastcall **)(struct CMultimonWallpaperState::CMultimonWallpaperEntry *, _BYTE *, __int64))(*(_QWORD *)v13 + 48LL))(
              v13,
              v33,
              260LL);
      if ( v23 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0qz_EtwEventWriteTransfer(
            v24,
            &Shell32_CDesktopWallpaper_WallpaperPosition_Info,
            *(unsigned int *)a4,
            v33);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17D1,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v23,
          v29);
      }
    }
    goto LABEL_13;
  }
  v26 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
  {
    v27 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
    if ( !v27
      || (v28 = CMultimonWallpaperState::_GetEntryForMonitor(v27, a3), (v26 = v28) == 0LL)
      || !*((_WORD *)v28 + 20) )
    {
      v26 = (struct CMemoryCachedImage *)*((_QWORD *)this + 1);
    }
  }
  return CWallpaperRenderer::_GetWallpaperBitmapHelper(this, a2, a3, v26, a4, a5);
}
