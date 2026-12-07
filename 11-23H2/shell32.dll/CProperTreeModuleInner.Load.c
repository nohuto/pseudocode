/*
 * XREFs of ?Load@CProperTreeModuleInner@@QEAAJXZ
 * Callers:
 *     ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CProperTreeModuleInner::Load(CProperTreeModuleInner *this, __int64 a2, __int64 a3, __int64 a4)
{
  int Element; // ebx
  __int64 v6; // r9
  struct DirectUI::DUIXmlParser *v8; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::DUIXmlParser *v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = 0LL;
  Element = DUI_CreateParserFromResource((__int64)g_hinst, 52, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, &v8);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement(
                (__int64)v8,
                (__int64)L"ProperTree",
                (__int64)this,
                0LL,
                0LL,
                (__int64)&v10);
    DirectUI::DUIXmlParser::Destroy((__int64)v8);
  }
  if ( Element >= 0 )
  {
    v10 = 0LL;
    Element = DUI_CreateParserFromResource((__int64)g_hinst, 52, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v9);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)v9,
                  (__int64)L"ProperTreeInner",
                  (__int64)this,
                  0LL,
                  0LL,
                  (__int64)&v10);
      DirectUI::DUIXmlParser::Destroy((__int64)v9);
    }
  }
  return (unsigned int)Element;
}
