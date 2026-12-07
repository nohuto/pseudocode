/*
 * XREFs of ?loadValue@JSONInputArchive@cereal@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??$process@V?$NameValuePair@AEAG@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAG@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetString@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAPEBDXZ
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ
 *     ?string_to_wstring@util@cereal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@4@@Z
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall cereal::JSONInputArchive::loadValue(cereal::JSONInputArchive *a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int64 String; // rax
  __int64 v6; // rdx
  WCHAR *v7; // rax
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  WCHAR WideCharStr[16]; // [rsp+30h] [rbp-38h] BYREF

  cereal::JSONInputArchive::search(a1);
  v4 = cereal::JSONInputArchive::Iterator::value(*((_QWORD *)a1 + 43) - 40LL);
  String = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetString(v4);
  v9[0] = String;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *(_BYTE *)(String + v6) );
  v9[1] = v6;
  v7 = cereal::util::string_to_wstring(WideCharStr, (__int64)v9);
  std::wstring::operator=(a2, (__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)WideCharStr);
  result = *((_QWORD *)a1 + 43);
  ++*(_QWORD *)(result - 16);
  return result;
}
