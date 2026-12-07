/*
 * XREFs of ?Load@CSlideshowSettings@@QEAAJ_N@Z
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z
 *     ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHRegGetUSDWORDW
 */

__int64 __fastcall CSlideshowSettings::Load(CSlideshowSettings *this, char a2)
{
  __int64 v4; // rcx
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
    if ( a2 && (int)s_GetProfile(0, (LPVOID *)&v16) >= 0 )
    {
      v13 = v16;
      if ( (int)CFileSource::s_LoadFromProfile(v4, v16, (struct CFileSource **)pcbData) < 0 )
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
    {
      v6 = 1;
    }
    if ( !v6 )
    {
      CSlideshowSettings::SetInterval(this, pvData);
    }
    pcbData[0] = 4;
    v7 = RegGetValueW(hkey, 0LL, L"Shuffle", 0x10u, 0LL, &pvData, pcbData);
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      v8 = 1;
    }
    if ( !v8 )
    {
      CSlideshowSettings::SetShuffle(this, pvData != 0);
    }
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    *((_DWORD *)this + 2) = USDWORDW;
    if ( USDWORDW )
    {
      if ( USDWORDW < 0xFA )
      {
        USDWORDW = 250;
      }
      *((_DWORD *)this + 2) = USDWORDW;
    }
    v10 = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Flags", 0);
    v11 = hkey;
    *((_DWORD *)this + 8) = v10;
    RegCloseKey(v11);
  }
  *((_DWORD *)this + 7) = 0;
  return 0LL;
}
