/*
 * XREFs of ??$save@VJSONOutputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONOutputArchive@0@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z
 * Callers:
 *     ??$process@V?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@cereal@@V?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@1@@Z
 * Callees:
 *     ?String@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NPEBDI_N@Z
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ
 */

char __fastcall cereal::save<cereal::JSONOutputArchive,std::string,std::allocator<std::string>>(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v3; // r9
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 i; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdx

  v3 = *(_QWORD **)(*(_QWORD *)(a1 + 32) + 32LL);
  v4 = *(_QWORD *)(v3[58] + 8 * ((v3[59] - 1LL) & ((unsigned __int64)(v3[61] - 1LL + v3[60]) >> 2)));
  *(_DWORD *)(v4 + 4LL * ((*((_DWORD *)v3 + 122) - 1 + *((_DWORD *)v3 + 120)) & 3)) = 2;
  v5 = a2[1];
  for ( i = *a2; i != v5; i += 32LL )
  {
    v7 = *(_QWORD *)(a1 + 32);
    cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(v7 + 32));
    v8 = i;
    if ( *(_QWORD *)(i + 24) >= 0x10uLL )
    {
      v8 = *(_QWORD *)i;
    }
    LOBYTE(v4) = tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::String(
                   (__int64 **)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 32LL) + 328LL),
                   v8,
                   *(_DWORD *)(i + 16));
  }
  return v4;
}
