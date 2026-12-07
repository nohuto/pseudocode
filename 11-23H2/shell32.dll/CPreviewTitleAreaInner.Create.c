/*
 * XREFs of ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1?g_szPreviewTitleAreaInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewTitleAreaInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int Element; // edi
  __int64 v6; // r9
  __int64 v7; // rsi
  HINSTANCE v8; // rcx
  HINSTANCE v9; // rcx
  __int64 v10; // rdx
  struct DirectUI::DUIXmlParser *v12; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int16 v13[64]; // [rsp+40h] [rbp-A8h] BYREF

  Element = FrameModule_CreateImpl<CPreviewTitleAreaInner,0,1,1>((__int64)a1, (__int64)a2, (__int64 *)a3);
  if ( Element >= 0 )
  {
    v7 = (__int64)*a3;
    v8 = g_hinst;
    *a3 = 0LL;
    Element = DUI_CreateParserFromResource((__int64)v8, 65, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v12);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)v12,
                  (__int64)L"PreviewTitleArea",
                  v7,
                  (__int64)a1,
                  0LL,
                  (__int64)a3);
      DirectUI::DUIXmlParser::Destroy((__int64)v12);
    }
    if ( Element < 0 || (Element = HrLoadString(v9, 0x9558u, v13), Element < 0) )
    {
      DirectUI::Element::Destroy((__int64)*a3, 0LL);
      *a3 = 0LL;
    }
    else if ( (int)DirectUI::Element::SetAccName((__int64)*a3, (__int64)v13) >= 0
           && (int)DirectUI::Element::SetAccRole((__int64)*a3, 35LL) >= 0 )
    {
      LOBYTE(v10) = 1;
      DirectUI::Element::SetAccessible((__int64)*a3, v10);
    }
  }
  return (unsigned int)Element;
}
