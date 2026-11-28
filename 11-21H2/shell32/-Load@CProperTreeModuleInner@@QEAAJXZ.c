/*
 * XREFs of ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x1800AEBCC
 * Callers:
 *     ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800AEB70 (-Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DE7DC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::Load(CProperTreeModuleInner *this)
{
  int ParserFromResource; // ebx
  DirectUI::DUIXmlParser *v4; // [rsp+30h] [rbp-28h]
  DirectUI::DUIXmlParser *v5; // [rsp+38h] [rbp-20h]
  struct DirectUI::Element *v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 52LL, 1LL);
  if ( ParserFromResource >= 0 )
  {
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v4, L"ProperTree", this, 0LL, 0LL, &v6);
    DirectUI::DUIXmlParser::Destroy(v4);
  }
  if ( ParserFromResource >= 0 )
  {
    v6 = 0LL;
    ParserFromResource = DUI_CreateParserFromResource(g_hinst, 52LL, 1LL);
    if ( ParserFromResource >= 0 )
    {
      ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v5, L"ProperTreeInner", this, 0LL, 0LL, &v6);
      DirectUI::DUIXmlParser::Destroy(v5);
    }
  }
  return (unsigned int)ParserFromResource;
}
