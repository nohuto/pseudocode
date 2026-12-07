/*
 * XREFs of ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ParserFromResource; // edi
  __int64 v6; // r9
  __int64 v7; // rbp
  HINSTANCE v8; // rcx
  __int64 v9; // rdx
  struct DirectUI::Layout *v11[2]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-A8h] BYREF

  ParserFromResource = FrameModule_CreateImpl<CSaveDialogPreviewMetadataInner,0,1,1>(
                         (__int64)a1,
                         (__int64)a2,
                         (__int64 *)a3);
  if ( ParserFromResource >= 0 )
  {
    v7 = (__int64)*a3;
    v8 = g_hinst;
    *a3 = 0LL;
    ParserFromResource = DUI_CreateParserFromResource((__int64)v8, 8, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, v11);
    if ( ParserFromResource >= 0 )
    {
      ParserFromResource = DirectUI::DUIXmlParser::CreateElement(
                             (__int64)v11[0],
                             (__int64)L"PreviewMetadata",
                             v7,
                             (__int64)a1,
                             0LL,
                             (__int64)a3);
      DirectUI::DUIXmlParser::Destroy((__int64)v11[0]);
    }
    if ( ParserFromResource < 0
      || (LoadStringW(g_hinst, 0x9551u, Buffer, 64),
          LOBYTE(v9) = 1,
          DirectUI::Element::SetAccessible((__int64)*a3, v9),
          DirectUI::Element::SetAccName((__int64)*a3, (__int64)Buffer),
          DirectUI::Element::SetAccRole((__int64)*a3, 35LL),
          ParserFromResource = MetadataLayout::Create(v11),
          ParserFromResource < 0) )
    {
      DirectUI::Element::Destroy((__int64)*a3, 0LL);
      *a3 = 0LL;
    }
    else
    {
      DirectUI::Element::SetLayout((__int64)*a3, (__int64)v11[0]);
    }
  }
  return (unsigned int)ParserFromResource;
}
