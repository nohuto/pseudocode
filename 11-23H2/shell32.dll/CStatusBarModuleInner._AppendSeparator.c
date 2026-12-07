/*
 * XREFs of ?_AppendSeparator@CStatusBarModuleInner@@AEAAXPEAVDUIXmlParser@DirectUI@@PEAVElement@3@@Z
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CStatusBarModuleInner::_AppendSeparator(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3)
{
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  if ( (int)DirectUI::DUIXmlParser::CreateElement(
              (__int64)a2,
              (__int64)L"FieldSeparator",
              0LL,
              (__int64)this,
              0LL,
              (__int64)&v4) >= 0 )
  {
    DirectUI::Element::Add((__int64)a3, v4);
  }
}
