/*
 * XREFs of ??$process@H@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z @ 0x18004CACC
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x18004C8E0 (-serialize@-$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@EEAAXAEAVJ.c)
 *     ??$process@V?$NameValuePair@AEAW4_CatalogStatus@@@cereal@@V?$NameValuePair@AEAW4_CatalogPausedReason@@@2@V?$NameValuePair@AEAJ@2@V42@V42@V?$NameValuePair@AEA_N@2@V52@V52@V42@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4_CatalogStatus@@@1@$$QEAV?$NameValuePair@AEAW4_CatalogPausedReason@@@1@$$QEAV?$NameValuePair@AEAJ@1@22$$QEAV?$NameValuePair@AEA_N@1@332@Z @ 0x1801003E4 (--$process@V-$NameValuePair@AEAW4_CatalogStatus@@@cereal@@V-$NameValuePair@AEAW4_Ca_ea_1801003E4.c)
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAW4PreviewHandlerType@PreviewPaneTip@@@2@V12@V12@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@00$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z @ 0x180122644 (--$process@V-$NameValuePair@AEAJ@cereal@@V-$NameValuePair@AEAW4PreviewHandlerType@PreviewPaneTip.c)
 *     ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x18014B300 (--$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@-$OutputArchive@VJSONOutputArchiv.c)
 *     ??$process@V?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V?$NameValuePair@AEAI@2@V32@V?$NameValuePair@AEA_N@2@V32@V32@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@1@$$QEAV?$NameValuePair@AEAI@1@1$$QEAV?$NameValuePair@AEA_N@1@11@Z @ 0x180364F74 (--$process@V-$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V-_ea_180364F74.c)
 * Callees:
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x180083C80 (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z @ 0x180083F9C (-PrettyPrefix@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std.c)
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<int>(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx

  cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(a1 + 32));
  v4 = *a2;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
    v5 + 328,
    6LL);
  return tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteInt(
           v5 + 328,
           v4);
}
