/*
 * XREFs of ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800397A4
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1?g_szPreviewTitleAreaInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18006B060 (--$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1-g_szPreviewTitleAreaInner@@3QBG.c)
 *     ?CreateInstance@?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180259FF0 (-CreateInstance@-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPre.c)
 * Callees:
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800398D8 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ??$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18003F9DC (--$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAP.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057280 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ParserFromResource; // edi
  struct DirectUI::Element *v6; // rsi
  HINSTANCE v7; // rcx
  HINSTANCE v8; // rcx
  int v9; // r9d
  DirectUI::DUIXmlParser *v11; // [rsp+30h] [rbp-B8h]
  unsigned __int16 v12[64]; // [rsp+40h] [rbp-A8h] BYREF

  ParserFromResource = FrameModule_CreateImpl<CPreviewTitleAreaInner,0,1,1>(a1, a2);
  if ( ParserFromResource >= 0 )
  {
    v6 = *a3;
    v7 = g_hinst;
    *a3 = 0LL;
    ParserFromResource = DUI_CreateParserFromResource(v7, 65LL, 1LL);
    if ( ParserFromResource >= 0 )
    {
      ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v11, L"PreviewTitleArea", v6, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
    }
    if ( ParserFromResource < 0 || (ParserFromResource = HrLoadString(v8, 0x9558u, v12, v9), ParserFromResource < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else if ( (int)DirectUI::Element::SetAccName(*a3, v12) >= 0 && (int)DirectUI::Element::SetAccRole(*a3, 35) >= 0 )
    {
      DirectUI::Element::SetAccessible(*a3, 1);
    }
  }
  return (unsigned int)ParserFromResource;
}
