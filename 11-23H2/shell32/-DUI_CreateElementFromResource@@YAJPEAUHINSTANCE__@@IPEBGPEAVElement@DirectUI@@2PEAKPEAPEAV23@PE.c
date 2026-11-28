/*
 * XREFs of ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1806423A8
 * Callers:
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1806B0424 (-Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057990 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall DUI_CreateElementFromResource(
        struct DirectUI::DUIXmlParser *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        __int64 a6,
        struct DirectUI::Element **a7)
{
  struct DirectUI::Element **v7; // rdi
  HINSTANCE v8; // rcx
  int Element; // ebx
  struct DirectUI::DUIXmlParser *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = a1;
  v7 = a7;
  v8 = g_hinst;
  *a7 = 0LL;
  Element = DUI_CreateParserFromResource(v8, a2, (enum DEVICE_SCALE_FACTOR)1, (__int64)a4, 0LL, &v13);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement(v13, a3, a4, a5, 0LL, v7);
    DirectUI::DUIXmlParser::Destroy(v13);
  }
  return (unsigned int)Element;
}
