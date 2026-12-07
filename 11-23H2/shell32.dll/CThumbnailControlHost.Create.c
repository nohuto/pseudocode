/*
 * XREFs of ?Create@CThumbnailControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$CreateAndInit@VCThumbnailControlHost@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall CThumbnailControlHost::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // edi
  __int64 v5; // rsi
  __int64 String; // rax
  __int64 v7; // rbx

  v4 = DirectUI::CreateAndInit<CThumbnailControlHost,int>((__int64)a1, (__int64)a1, (__int64)a2, a3);
  if ( v4 >= 0 )
  {
    v5 = (__int64)*a3;
    String = DirectUI::Value::CreateString((__int64)L" ", 0LL);
    v7 = String;
    if ( String )
    {
      DirectUI::Element::SetValue(v5, (__int64)DirectUI::Element::ContentProp, 1LL, String);
      DirectUI::Value::Release(v7);
    }
  }
  return (unsigned int)v4;
}
