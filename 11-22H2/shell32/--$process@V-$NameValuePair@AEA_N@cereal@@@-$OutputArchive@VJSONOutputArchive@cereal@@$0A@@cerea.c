/*
 * XREFs of ??$process@V?$NameValuePair@AEA_N@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x1801A0B4E
 * Callers:
 *     ??$serialize@VJSONOutputArchive@cereal@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x18012DAC4 (--$serialize@VJSONOutputArchive@cereal@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVJSONOutputA.c)
 * Callees:
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x180083C80 (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z @ 0x180083F9C (-PrettyPrefix@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std.c)
 */

char __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  char *v4; // rbx
  char v5; // si
  __int64 v6; // rbx
  __int64 v7; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  v3 = *(_QWORD *)(v2 + 32);
  *(_QWORD *)(v2 + 408) = *a2;
  v4 = (char *)a2[1];
  cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(v3 + 32));
  v5 = *v4;
  v6 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 32LL);
  tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
    (__int64 **)(v6 + 328),
    (unsigned int)(v5 != 0) + 1);
  LOBYTE(v7) = v5;
  return tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteBool(
           (__int64 **)(v6 + 328),
           v7);
}
