/*
 * XREFs of ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18002C528
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18002C15C (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 * Callees:
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x18002C6F4 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x18002C79C (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18002C89C (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180054CC0 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18006FAB0 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x18031B754 (McTemplateU0qz_EtwEventWriteTransfer.c)
 *     McTemplateU0zqq_EtwEventWriteTransfer @ 0x18056432C (McTemplateU0zqq_EtwEventWriteTransfer.c)
 */

char __fastcall CWallpaperRenderer::_GetWallpaperBitmap(
        CWallpaperRenderer *this,
        HDC a2,
        const struct tagRECT *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4,
        HBITMAP *a5)
{
  char v5; // bl
  CMultimonWallpaperState *v10; // rcx
  struct CMultimonWallpaperState::CMultimonWallpaperEntry *EntryForMonitor; // rax
  struct CMultimonWallpaperState::CMultimonWallpaperEntry *v12; // rdi
  unsigned int v13; // eax
  int ImageOrientation; // edx
  __int64 v15; // rcx
  HDC DC; // rsi
  int v17; // eax
  int v19; // eax
  int v20; // edx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  HWND DesktopWindow; // rax
  int v25; // [rsp+20h] [rbp-E0h]
  _DWORD v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v29[528]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v5 = 0;
  *a5 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
  {
    if ( (v10 = (CMultimonWallpaperState *)*((_QWORD *)this + 2)) != 0LL
      && (EntryForMonitor = CMultimonWallpaperState::_GetEntryForMonitor(v10, a3), (v12 = EntryForMonitor) != 0LL)
      && *((_WORD *)EntryForMonitor + 20)
      || (v12 = (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)*((_QWORD *)this + 1)) != 0LL )
    {
      v13 = (*(__int64 (__fastcall **)(struct CMultimonWallpaperState::CMultimonWallpaperEntry *, unsigned int *, int *))(*(_QWORD *)v12 + 16LL))(
              v12,
              &v28,
              &v27);
      if ( wil::details::in1diag3::Log_IfFailedWithExpected(
             retaddr,
             (void *)0x13B7,
             (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)v13,
             1,
             0x8000FFFF) >= 0 )
      {
        ImageOrientation = 0;
        if ( (unsigned int)(*(_DWORD *)a4 - 3) <= 1 )
        {
          v15 = *((_QWORD *)this + 2);
          if ( v15 )
          {
            v26[0] = v28;
            v26[1] = v27;
            ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v15, v26, 0LL);
            if ( ImageOrientation == 3 )
              *(_DWORD *)a4 = 5;
          }
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          goto LABEL_12;
        if ( *(_DWORD *)a4 == 5 && (*((_BYTE *)this + 56) || ImageOrientation == 3) )
        {
          v19 = (*(__int64 (__fastcall **)(struct CMultimonWallpaperState::CMultimonWallpaperEntry *, _BYTE *, __int64))(*(_QWORD *)v12 + 32LL))(
                  v12,
                  v29,
                  260LL);
          if ( v19 >= 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            {
LABEL_12:
              CWallpaperRenderer::_DetermineImageScale(this, a3, *(unsigned int *)a4, 0LL, &v28, &v27);
              DC = a2;
              if ( a2 || (DC = GetDC(0LL)) != 0LL )
              {
                v17 = (*(__int64 (__fastcall **)(struct CMultimonWallpaperState::CMultimonWallpaperEntry *, HDC, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(
                        v12,
                        DC,
                        v28,
                        (unsigned int)v27);
                if ( v17 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x13EC,
                    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                    (const char *)(unsigned int)v17,
                    1);
                else
                  v5 = 1;
                if ( DC != a2 )
                {
                  DesktopWindow = GetDesktopWindow();
                  ReleaseDC(DesktopWindow, DC);
                }
              }
              return v5;
            }
            McTemplateU0zqq_EtwEventWriteTransfer(v21, v20, (unsigned int)v29, v28, v27);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x13D0,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)v19,
              v25);
          }
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          v22 = (*(__int64 (__fastcall **)(struct CMultimonWallpaperState::CMultimonWallpaperEntry *, _BYTE *, __int64))(*(_QWORD *)v12 + 32LL))(
                  v12,
                  v29,
                  260LL);
          if ( v22 >= 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McTemplateU0qz_EtwEventWriteTransfer(
                v23,
                &Shell32_CDesktopWallpaper_WallpaperPosition_Info,
                *(unsigned int *)a4,
                v29);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x13DA,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)v22,
              v25);
          }
        }
        goto LABEL_12;
      }
    }
  }
  return v5;
}
