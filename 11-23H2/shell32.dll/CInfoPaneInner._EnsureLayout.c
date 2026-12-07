/*
 * XREFs of ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ
 * Callers:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CInfoPaneInner::_EnsureLayout(CInfoPaneInner *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  int Element; // edi
  struct DirectUI::DUIXmlParser *v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( !(unsigned __int8)DirectUI::Element::HasChildren((__int64)this) )
  {
    v7 = 0LL;
    Element = DUI_CreateParserFromResource((__int64)g_hinst, 33, (enum DEVICE_SCALE_FACTOR)1, v3, 0LL, &v6);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)v6,
                  (__int64)L"InfoPane",
                  (__int64)this,
                  0LL,
                  0LL,
                  (__int64)&v7);
      DirectUI::DUIXmlParser::Destroy((__int64)v6);
    }
    return (unsigned int)Element;
  }
  return v2;
}
