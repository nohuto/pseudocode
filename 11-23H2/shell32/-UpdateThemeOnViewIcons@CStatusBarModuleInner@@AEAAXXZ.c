/*
 * XREFs of ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x180126778
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18003691C (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CFCD0 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800D44A4 (-IsHighContrast@@YAHXZ.c)
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x1801266A8 (-SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 */

void __fastcall CStatusBarModuleInner::UpdateThemeOnViewIcons(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rdi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rbx
  __int64 v6; // rcx
  CStatusBarModuleInner *v7; // rcx
  CStatusBarModuleInner *v8; // rcx
  unsigned __int16 v9; // r8
  CStatusBarModuleInner *v10; // rcx
  CStatusBarModuleInner *v11; // rcx
  DWORD SysColor; // eax

  v2 = StrToID(L"ViewMode_Details");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = StrToID(L"ViewMode_LargeIcons");
  v5 = DirectUI::Element::FindDescendent(this, v4);
  if ( !(unsigned __int8)ShouldAppsUseDarkMode(v6) || (unsigned int)IsHighContrast() )
  {
    if ( (unsigned int)IsHighContrast() )
    {
      if ( (unsigned int)IsHighContrast()
        && (SysColor = GetSysColor(5),
            v11 = (CStatusBarModuleInner *)(BYTE2(SysColor)
                                          + 5 * BYTE1(SysColor)
                                          + 2 * (unsigned int)(unsigned __int8)SysColor),
            (unsigned int)v11 > 0x400) )
      {
        CStatusBarModuleInner::SetThemedViewIcon(v11, Descendent, 0xC9E2u);
        v9 = -13850;
      }
      else
      {
        CStatusBarModuleInner::SetThemedViewIcon(v11, Descendent, 0xC9E3u);
        v9 = -13849;
      }
    }
    else
    {
      CStatusBarModuleInner::SetThemedViewIcon(v10, Descendent, 0xC9E0u);
      v9 = -13852;
    }
  }
  else
  {
    CStatusBarModuleInner::SetThemedViewIcon(v7, Descendent, 0xC9E1u);
    v9 = -13851;
  }
  CStatusBarModuleInner::SetThemedViewIcon(v8, v5, v9);
}
