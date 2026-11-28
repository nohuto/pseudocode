/*
 * XREFs of ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x18051F524
 * Callers:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x1800618B4 (-_SetText@CInfoPaneInner@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057280 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoPaneInner::_EnsureLayout(CInfoPaneInner *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  int v4; // edi
  struct DirectUI::DUIXmlParser *v6; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( !DirectUI::Element::HasChildren(this) )
  {
    v7 = 0LL;
    v4 = DUI_CreateParserFromResource(g_hinst, 0x21u, (enum DEVICE_SCALE_FACTOR)1, v3, 0LL, &v6);
    if ( v4 >= 0 )
    {
      v4 = DirectUI::DUIXmlParser::CreateElement(v6, L"InfoPane", this, 0LL, 0LL, &v7);
      DirectUI::DUIXmlParser::Destroy(v6);
    }
    return (unsigned int)v4;
  }
  return v2;
}
