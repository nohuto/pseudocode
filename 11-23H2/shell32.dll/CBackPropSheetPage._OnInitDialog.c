/*
 * XREFs of ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ
 *     ?IsValidWallpaperType@@YAHPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHRestricted
 */

void __fastcall CBackPropSheetPage::_OnInitDialog(LPWSTR *this, WCHAR *a2)
{
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-228h] BYREF

  CBackPropSheetPage::_Initialize(this);
  if ( !SHRegGetBoolValueFromHKCUHKLM(L"Control Panel\\Desktop", L"Pattern Upgrade", 0) )
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"pattern");
    SHSetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern Upgrade", 1u, L"TRUE", 0xAu);
  }
  this[681] = a2;
  if ( g_pActiveDesk )
  {
    *((_DWORD *)this + 1365) = SHRestricted(REST_NOHTMLWALLPAPER) == 0;
    (*(void (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                         + 32LL))(
      g_pActiveDesk,
      v4,
      260LL,
      0LL);
    if ( !*((_DWORD *)this + 1365) && !(unsigned int)IsValidWallpaperType(v4) )
    {
      v4[0] = 0;
    }
    CBackPropSheetPage::_SetNewWallpaper(this, (char *)v4);
    CBackPropSheetPage::_StartSizeChecker((CBackPropSheetPage *)this);
  }
}
