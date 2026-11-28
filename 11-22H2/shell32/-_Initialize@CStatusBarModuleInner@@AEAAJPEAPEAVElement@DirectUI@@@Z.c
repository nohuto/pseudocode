/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1800406BC
 * Callers:
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180040B60 (-Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1800407D4 (-_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180046520 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180059310 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x1801253B8 (-UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ.c)
 */

__int64 __fastcall CStatusBarModuleInner::_Initialize(CStatusBarModuleInner *this, struct DirectUI::Element **a2)
{
  int Element; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  CStatusBarModuleInner *v11; // rcx

  if ( *((_DWORD *)this + 62) == -2147024875 )
    *((_DWORD *)this + 62) = CDUIResourceManager::InitThread(&g_resmgrStatusBarDUI);
  Element = *((_DWORD *)this + 62);
  if ( Element >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrStatusBarDUI);
    Element = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"StatusBarModule", this, 0LL, 0LL, a2);
    if ( Element >= 0 )
    {
      v6 = StrToID(L"PropertyFieldList");
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      Element = CStatusBarModuleInner::_SetOverflowLayout(v8, Descendent);
      if ( Element < 0
        || (v9 = StrToID(L"ButtonList"),
            v10 = DirectUI::Element::FindDescendent(this, v9),
            Element = CStatusBarModuleInner::_SetOverflowLayout(v11, v10),
            Element < 0) )
      {
        *a2 = 0LL;
      }
      else
      {
        CStatusBarModuleInner::UpdateThemeOnViewIcons(this);
      }
    }
  }
  return (unsigned int)Element;
}
