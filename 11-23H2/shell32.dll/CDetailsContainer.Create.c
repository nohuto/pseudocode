/*
 * XREFs of ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z
 *     ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 */

__int64 __fastcall CDetailsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  __int64 v4; // rbx
  int Element; // edi
  __int64 v7; // r9
  HINSTANCE v8; // rcx
  int v9; // eax
  __int64 v10; // rsi
  unsigned __int16 v11; // ax
  __int64 Descendent; // rax
  __int64 v13; // rax
  struct DirectUI::DUIXmlParser *v15; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0LL;
  *a3 = 0LL;
  Element = FrameModule_CreateImpl<CDetailsContainer,0,0,0>((__int64)a1, (__int64)a2, &v16);
  if ( Element >= 0 )
  {
    v8 = g_hinst;
    *a3 = 0LL;
    v9 = DUI_CreateParserFromResource((__int64)v8, 35, (enum DEVICE_SCALE_FACTOR)1, v7, 0LL, &v15);
    v10 = v16;
    Element = v9;
    if ( v9 >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)v15,
                  (__int64)L"DetailsContainer",
                  v16,
                  (__int64)a1,
                  0LL,
                  (__int64)a3);
      DirectUI::DUIXmlParser::Destroy((__int64)v15);
    }
    if ( Element < 0 )
    {
      DirectUI::Element::Destroy(v10, 0LL);
    }
    else
    {
      v11 = StrToID((__int64)L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v10, v11);
      v13 = element_cast<CDUISizerElement>(Descendent);
      if ( v10 )
      {
        v4 = v10 + 232;
      }
      *(_QWORD *)(v13 + 2936) = v4;
    }
  }
  return (unsigned int)Element;
}
