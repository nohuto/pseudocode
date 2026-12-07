/*
 * XREFs of ??$process@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??$process@V?$NameValuePair@AEAI@cereal@@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?String@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NPEBDI_N@Z
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ
 *     ?wstring_to_string@util@cereal@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@GU?$char_traits@G@std@@@4@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<std::wstring &>(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  void **v7; // rdx
  char result; // al
  _QWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  void *Src[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-28h]
  unsigned __int64 v12; // [rsp+48h] [rbp-20h]

  cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(a1 + 32));
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  v5 = a2;
  if ( a2[3] >= 8uLL )
  {
    v5 = (_QWORD *)*a2;
  }
  v6 = a2[2];
  v9[0] = v5;
  v9[1] = v6;
  cereal::util::wstring_to_string((char *)Src, (__int64)v9);
  v7 = Src;
  if ( v12 >= 0x10 )
  {
    v7 = (void **)Src[0];
  }
  result = tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::String(
             (__int64 **)(v4 + 328),
             (__int64)v7,
             v11);
  if ( v12 >= 0x10 )
  {
    return std::_Deallocate<16,0>(Src[0], v12 + 1);
  }
  return result;
}
