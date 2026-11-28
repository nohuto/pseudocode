/*
 * XREFs of ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18061A6C8
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1806195A0 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsValidWallpaperType@@YAHPEBG@Z @ 0x1806184E0 (-IsValidWallpaperType@@YAHPEBG@Z.c)
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ @ 0x18061A14C (-_Initialize@CBackPropSheetPage@@AEAAJXZ.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18061AE8C (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ @ 0x18061B4A4 (-_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ.c)
 */

void __fastcall CBackPropSheetPage::_OnInitDialog(CBackPropSheetPage *this, HWND a2)
{
  int v4; // r8d
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF

  CBackPropSheetPage::_Initialize(this);
  if ( !SHRegGetBoolValueFromHKCUHKLM(L"Control Panel\\Desktop", L"Pattern Upgrade", 0) )
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"pattern");
    SHSetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern Upgrade", 1u, L"TRUE", 0xAu);
  }
  *((_QWORD *)this + 681) = a2;
  if ( g_pActiveDesk )
  {
    *((_DWORD *)this + 1365) = SHRestricted(REST_NOHTMLWALLPAPER) == 0;
    (*(void (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                         + 32LL))(
      g_pActiveDesk,
      v5,
      260LL,
      0LL);
    if ( !*((_DWORD *)this + 1365) && !(unsigned int)IsValidWallpaperType(v5) )
      v5[0] = 0;
    CBackPropSheetPage::_SetNewWallpaper(this, v5, v4);
    CBackPropSheetPage::_StartSizeChecker(this);
  }
}
