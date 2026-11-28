/*
 * XREFs of ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18004089C
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewMetadataInner@@$1?g_szPreviewMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180040EF0 (--$FrameModule_CreateInnerObjectImpl@VCPreviewMetadataInner@@$1-g_szPreviewMetadataInner@@3QBGB@.c)
 *     ?CreateInstance@?$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewMetadataInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180259FB0 (-CreateInstance@-$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V-$StandardCreator@VCPrev.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18003FBAC (--$FrameModule_CreateImpl@VCPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPE.c)
 *     ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x1800409F8 (-Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057280 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewMetadataInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ParserFromResource; // edi
  struct DirectUI::Element *v6; // rbp
  HINSTANCE v7; // rcx
  struct DirectUI::Layout *v9; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-A8h] BYREF

  ParserFromResource = FrameModule_CreateImpl<CPreviewMetadataInner,0,1,1>(a1, a2, a3);
  if ( ParserFromResource >= 0 )
  {
    v6 = *a3;
    v7 = g_hinst;
    *a3 = 0LL;
    ParserFromResource = DUI_CreateParserFromResource(v7, 8LL, 1LL);
    if ( ParserFromResource >= 0 )
    {
      ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v9, L"PreviewMetadata", v6, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v9);
    }
    if ( ParserFromResource < 0
      || (LoadStringW(g_hinst, 0x9556u, Buffer, 64),
          DirectUI::Element::SetAccessible(*a3, 1),
          DirectUI::Element::SetAccName(*a3, Buffer),
          DirectUI::Element::SetAccRole(*a3, 35),
          ParserFromResource = MetadataLayout::Create(&v9),
          ParserFromResource < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else
    {
      DirectUI::Element::SetLayout(*a3, v9);
    }
  }
  return (unsigned int)ParserFromResource;
}
