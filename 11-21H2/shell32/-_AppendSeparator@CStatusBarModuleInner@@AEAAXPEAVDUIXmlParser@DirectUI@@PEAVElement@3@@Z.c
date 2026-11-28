/*
 * XREFs of ?_AppendSeparator@CStatusBarModuleInner@@AEAAXPEAVDUIXmlParser@DirectUI@@PEAVElement@3@@Z @ 0x180049698
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180047F6C (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::_AppendSeparator(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::Element *v4; // [rsp+30h] [rbp-18h] BYREF

  if ( (int)DirectUI::DUIXmlParser::CreateElement(a2, L"FieldSeparator", 0LL, this, 0LL, &v4) >= 0 )
    DirectUI::Element::Add(a3, v4);
}
