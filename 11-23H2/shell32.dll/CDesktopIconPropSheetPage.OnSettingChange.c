/*
 * XREFs of ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z
 *     __security_check_cookie
 *     SHGetSetSettings
 */

void __fastcall CDesktopIconPropSheetPage::OnSettingChange(CDesktopIconPropSheetPage *this, HWND a2, LPCWSTR pszStr1)
{
  int v5; // ebx
  int v6; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [rsp+20h] [rbp-48h] BYREF

  if ( pszStr1 )
  {
    v5 = 0;
    if ( !StrCmpICW(pszStr1, L"ShellState") )
    {
      memset(&v7, 0, sizeof(v7));
      SHGetSetSettings(&v7, 0x200000u, 0);
      v6 = (unsigned __int8)(*((_BYTE *)&v7 + 28) & 2) >> 1;
      LOBYTE(v5) = *((_DWORD *)this + 1322) != 0;
      if ( v6 != v5 )
      {
        *((_DWORD *)this + 1322) = v6;
        CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(this, a2);
      }
    }
  }
}
