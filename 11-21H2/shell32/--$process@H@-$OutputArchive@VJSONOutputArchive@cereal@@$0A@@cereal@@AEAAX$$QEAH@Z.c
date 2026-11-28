/*
 * XREFs of ??$process@H@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z @ 0x18021D1D4
 * Callers:
 *     ??$process@V?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V?$NameValuePair@AEAI@2@V32@V?$NameValuePair@AEA_N@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@1@$$QEAV?$NameValuePair@AEAI@1@1$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x18021D8C8 (--$process@V-$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V-$NameValuePai.c)
 * Callees:
 *     ?u32toa@internal@tip_rapidjson@@YAPEADIPEAD@Z @ 0x18006CD9C (-u32toa@internal@tip_rapidjson@@YAPEADIPEAD@Z.c)
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18006D3AC (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z @ 0x18006D590 (-PrettyPrefix@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char *__fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<int>(__int64 a1, int *a2)
{
  int v4; // edi
  __int64 v5; // rsi
  char *v6; // r8
  unsigned int *v7; // rdx
  __int64 v8; // rdx
  char *v9; // rdi
  char *v10; // rbx
  char *result; // rax
  char v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+21h] [rbp-27h] BYREF

  cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(a1 + 32));
  v4 = *a2;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
    (__int64 **)(v5 + 328),
    6LL);
  v7 = (unsigned int *)&v12;
  if ( v4 < 0 )
  {
    v12 = 45;
    v4 = -v4;
    v7 = &v13;
  }
  v9 = tip_rapidjson::internal::u32toa((tip_rapidjson::internal *)(unsigned int)v4, v7, v6);
  v10 = &v12;
  for ( result = &v12; v10 != v9; ++v10 )
  {
    LOBYTE(v8) = *v10;
    result = (char *)std::ostream::put(**(_QWORD **)(v5 + 328), v8);
  }
  return result;
}
