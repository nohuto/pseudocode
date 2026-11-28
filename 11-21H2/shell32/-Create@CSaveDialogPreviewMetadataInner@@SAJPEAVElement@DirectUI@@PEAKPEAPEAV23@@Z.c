/*
 * XREFs of ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180480B30
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801F8B80 (-CreateInstance@-$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V-$Standar.c)
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180480724 (--$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1-g_szSaveDialogMetadata.c)
 * Callees:
 *     ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x18000759C (-Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DE7DC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180480638 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ParserFromResource; // edi
  __int64 v6; // r9
  struct DirectUI::Element *v7; // rbp
  HINSTANCE v8; // rcx
  unsigned __int64 v9; // rdx
  struct DirectUI::Layout *v11[2]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-A8h] BYREF

  ParserFromResource = FrameModule_CreateImpl<CSaveDialogPreviewMetadataInner,0,1,1>(a1, a2, a3);
  if ( ParserFromResource >= 0 )
  {
    v7 = *a3;
    v8 = g_hinst;
    *a3 = 0LL;
    ParserFromResource = DUI_CreateParserFromResource(v8, 8, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, v11);
    if ( ParserFromResource >= 0 )
    {
      ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v11[0], L"PreviewMetadata", v7, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11[0]);
    }
    if ( ParserFromResource < 0
      || (LoadStringW(g_hinst, 0x9551u, Buffer, 64),
          DirectUI::Element::SetAccessible(*a3, 1),
          DirectUI::Element::SetAccName(*a3, Buffer),
          DirectUI::Element::SetAccRole(*a3, 35),
          ParserFromResource = MetadataLayout::Create(v11, v9),
          ParserFromResource < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else
    {
      DirectUI::Element::SetLayout(*a3, v11[0]);
    }
  }
  return (unsigned int)ParserFromResource;
}
