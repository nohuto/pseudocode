/*
 * XREFs of ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800C3E1C
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C441C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1801E0A3A (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x18060D470 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180612F00 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180698AC4 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180698D00 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180699150 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180699400 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180699F1C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800C3FBC (SHRegGetUSDWORDW.c)
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800C40B8 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x180164A98 (-s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801E1656 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1801E1BA0 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x1801E1C54 (-SetShuffle@CSlideshowSettings@@QEAAJH@Z.c)
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x18069BBEC (-SetInterval@CSlideshowSettings@@QEAAJK@Z.c)
 */

__int64 __fastcall CSlideshowSettings::Load(CSlideshowSettings *this, char a2)
{
  int v4; // ecx
  LSTATUS ValueW; // eax
  bool v6; // sf
  LSTATUS v7; // eax
  bool v8; // sf
  unsigned int USDWORDW; // eax
  int v10; // eax
  HKEY v11; // rcx
  struct ICachedPrivateProfile *v13; // rdi
  unsigned int pvData; // [rsp+40h] [rbp-30h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-28h] BYREF
  struct ICachedPrivateProfile *v16; // [rsp+50h] [rbp-20h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-18h] BYREF

  *((_DWORD *)this + 6) = 0;
  hkey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hkey) )
  {
    if ( a2 && (int)s_GetProfile(0, &v16) >= 0 )
    {
      v13 = v16;
      if ( CFileSource::s_LoadFromProfile(v4, v16, (struct CFileSource **)pcbData) < 0 )
      {
        CSlideshowSettings::SetFileSource(this, 0LL);
      }
      else
      {
        CSlideshowSettings::SetFileSource(this, *(struct CFileSource **)pcbData);
        CFileSource::Release(*(CFileSource **)pcbData);
      }
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    pcbData[0] = 4;
    ValueW = RegGetValueW(hkey, 0LL, L"Interval", 0x10u, 0LL, &pvData, pcbData);
    v6 = ValueW < 0;
    if ( ValueW > 0 )
      v6 = 1;
    if ( !v6 )
      CSlideshowSettings::SetInterval(this, pvData);
    pcbData[0] = 4;
    v7 = RegGetValueW(hkey, 0LL, L"Shuffle", 0x10u, 0LL, &pvData, pcbData);
    v8 = v7 < 0;
    if ( v7 > 0 )
      v8 = 1;
    if ( !v8 )
      CSlideshowSettings::SetShuffle(this, pvData != 0);
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
    *((_DWORD *)this + 2) = USDWORDW;
    if ( USDWORDW )
    {
      if ( USDWORDW < 0xFA )
        USDWORDW = 250;
      *((_DWORD *)this + 2) = USDWORDW;
    }
    v10 = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Flags");
    v11 = hkey;
    *((_DWORD *)this + 8) = v10;
    RegCloseKey(v11);
  }
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
