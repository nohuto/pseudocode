/*
 * XREFs of ??$process@AEA_N@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEA_N@Z @ 0x1800DD2E4
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x1800DD140 (-serialize@-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXAEAVJSONOutputArchive.c)
 *     ??$process@V?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V?$NameValuePair@AEAI@2@V32@V?$NameValuePair@AEA_N@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@1@$$QEAV?$NameValuePair@AEAI@1@1$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x18021D8C8 (--$process@V-$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V-$NameValuePai.c)
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x18021DA38 (--$process@V-$NameValuePair@AEA_N@cereal@@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cerea.c)
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@000@Z @ 0x18021DA60 (--$process@V-$NameValuePair@AEA_N@cereal@@V12@V12@V12@@-$OutputArchive@VJSONOutputArchive@cereal.c)
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@000000@Z @ 0x18021DFAC (--$process@V-$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@V12@V12@@-$OutputArchive@VJSONOutputAr.c)
 *     ??$serialize@VJSONOutputArchive@cereal@@@_tip_ApplyFilterTip@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x18021E838 (--$serialize@VJSONOutputArchive@cereal@@@_tip_ApplyFilterTip@@QEAAXAEAVJSONOutputArchive@cereal@.c)
 * Callees:
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18006D3AC (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z @ 0x18006D590 (-PrettyPrefix@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std.c)
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<bool &>(__int64 a1, _BYTE *a2)
{
  __int64 **v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx

  cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(a1 + 32));
  LOBYTE(a2) = *a2;
  v4 = (__int64 **)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 328LL);
  tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
    v4,
    (unsigned int)((_BYTE)a2 != 0) + 1);
  v6 = **v4;
  if ( (_BYTE)a2 )
  {
    LOBYTE(v5) = 116;
    std::ostream::put(v6, v5);
    LOBYTE(v7) = 114;
    std::ostream::put(**v4, v7);
    LOBYTE(v8) = 117;
  }
  else
  {
    LOBYTE(v5) = 102;
    std::ostream::put(v6, v5);
    LOBYTE(v11) = 97;
    std::ostream::put(**v4, v11);
    LOBYTE(v12) = 108;
    std::ostream::put(**v4, v12);
    LOBYTE(v8) = 115;
  }
  std::ostream::put(**v4, v8);
  LOBYTE(v9) = 101;
  return std::ostream::put(**v4, v9);
}
