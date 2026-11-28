/*
 * XREFs of ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180037C54
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18006E210 (-CreateInstance@-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsC.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180037900 (--$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x180037990 (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057990 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall CDetailsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  char *v4; // rbx
  int Element; // edi
  HINSTANCE v7; // rcx
  int ParserFromResource; // eax
  DirectUI::Element *v9; // rsi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v12; // rax
  DirectUI::DUIXmlParser *v14; // [rsp+60h] [rbp+18h]
  DirectUI::Element *v15; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0LL;
  *a3 = 0LL;
  Element = FrameModule_CreateImpl<CDetailsContainer,0,0,0>(a1, a2, &v15);
  if ( Element >= 0 )
  {
    v7 = g_hinst;
    *a3 = 0LL;
    ParserFromResource = DUI_CreateParserFromResource(v7, 35LL, 1LL);
    v9 = v15;
    Element = ParserFromResource;
    if ( ParserFromResource >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v14, L"DetailsContainer", v15, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v14);
    }
    if ( Element < 0 )
    {
      DirectUI::Element::Destroy(v9, 0);
    }
    else
    {
      v10 = StrToID(L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v9, v10);
      v12 = element_cast<CDUISizerElement>((__int64)Descendent);
      if ( v9 )
        v4 = (char *)v9 + 232;
      *(_QWORD *)(v12 + 2936) = v4;
    }
  }
  return (unsigned int)Element;
}
