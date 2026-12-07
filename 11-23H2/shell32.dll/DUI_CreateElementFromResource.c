/*
 * XREFs of ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 * Callers:
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 */

__int64 __fastcall DUI_CreateElementFromResource(
        struct DirectUI::DUIXmlParser *a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rdi
  HINSTANCE v8; // rcx
  int Element; // ebx
  struct DirectUI::DUIXmlParser *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = a1;
  v7 = (__int64)a7;
  v8 = g_hinst;
  *a7 = 0LL;
  Element = DUI_CreateParserFromResource((__int64)v8, a2, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, &v13);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement((__int64)v13, a3, a4, a5, 0LL, v7);
    DirectUI::DUIXmlParser::Destroy((__int64)v13);
  }
  return (unsigned int)Element;
}
