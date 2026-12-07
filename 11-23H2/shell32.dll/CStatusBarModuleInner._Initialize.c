/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 */

__int64 __fastcall CStatusBarModuleInner::_Initialize(CStatusBarModuleInner *this, struct DirectUI::Element **a2)
{
  int Element; // edi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  CStatusBarModuleInner *v11; // rcx

  if ( *((_DWORD *)this + 62) == -2147024875 )
  {
    *((_DWORD *)this + 62) = CDUIResourceManager::InitThread(
                               (__int64)g_resmgrStatusBarDUI,
                               *((_DWORD *)this + 63),
                               *((_BYTE *)this + 256) & 2);
  }
  Element = *((_DWORD *)this + 62);
  if ( Element >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrStatusBarDUI);
    Element = DirectUI::DUIXmlParser::CreateElement(
                (__int64)ParserForThread,
                (__int64)L"StatusBarModule",
                (__int64)this,
                0LL,
                0LL,
                (__int64)a2);
    if ( Element >= 0 )
    {
      v6 = StrToID((__int64)L"PropertyFieldList");
      Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v6);
      Element = CStatusBarModuleInner::_SetOverflowLayout(v8, Descendent);
      if ( Element < 0
        || (v9 = StrToID((__int64)L"ButtonList"),
            v10 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v9),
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
