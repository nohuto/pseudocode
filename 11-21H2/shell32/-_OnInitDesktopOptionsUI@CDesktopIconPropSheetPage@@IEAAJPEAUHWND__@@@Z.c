/*
 * XREFs of ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x180559444
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x180558658 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     IsPersonalizationFeatureAvailable @ 0x180552878 (IsPersonalizationFeatureAvailable.c)
 *     ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x18055953C (-_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_OnInitDesktopOptionsUI(CDesktopIconPropSheetPage *this, HWND a2)
{
  int BOOLWithREGSAM; // eax
  UINT v5; // r8d
  HWND DlgItem; // rax
  int v8; // [rsp+30h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+38h] [rbp-30h] BYREF

  memset(&v9, 0, sizeof(v9));
  SHGetSetSettings(&v9, 0x200000u, 0);
  *((_DWORD *)this + 1322) = (unsigned __int8)(*((_BYTE *)&v9 + 28) & 2) >> 1;
  CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(this, a2);
  if ( IsPersonalizationFeatureAvailable() )
  {
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
                       L"ThemeChangesDesktopIcons",
                       0,
                       &v8);
    v5 = v8;
    if ( BOOLWithREGSAM < 0 )
      v5 = 1;
    CheckDlgButton(a2, 30072, v5);
  }
  else
  {
    DlgItem = GetDlgItem(a2, 30072);
    ShowWindow(DlgItem, 0);
  }
  return 0LL;
}
