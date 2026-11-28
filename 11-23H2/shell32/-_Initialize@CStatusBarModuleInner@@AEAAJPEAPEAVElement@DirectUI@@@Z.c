/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18003691C
 * Callers:
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180037860 (-Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180036A34 (-_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180037568 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180041B40 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x180126778 (-UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ.c)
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
    *((_DWORD *)this + 62) = CDUIResourceManager::InitThread(
                               &g_resmgrStatusBarDUI,
                               *((unsigned int *)this + 63),
                               *((_DWORD *)this + 64) & 2);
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
