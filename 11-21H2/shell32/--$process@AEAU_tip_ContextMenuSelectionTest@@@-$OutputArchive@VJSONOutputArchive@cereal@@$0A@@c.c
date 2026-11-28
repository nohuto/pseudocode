/*
 * XREFs of ??$process@AEAU_tip_ContextMenuSelectionTest@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_ContextMenuSelectionTest@@@Z @ 0x18021D060
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180245A40 (-serialize@-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONOutputA.c)
 * Callees:
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18006D1DC (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ??$process@V?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V?$NameValuePair@AEAI@2@V32@V?$NameValuePair@AEA_N@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@1@$$QEAV?$NameValuePair@AEAI@1@1$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x18021D8C8 (--$process@V-$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V-$NameValuePai.c)
 */

void __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<_tip_ContextMenuSelectionTest &>(
        __int64 a1,
        __int64 a2)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v7[2]; // [rsp+60h] [rbp-10h] BYREF

  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(a1 + 32));
  v4[0] = "showCancelled";
  v4[1] = a2 + 20;
  v5[0] = "locationContext";
  v5[1] = a2 + 16;
  v6[0] = "selectedMenuItemId";
  v6[1] = a2 + 12;
  v7[0] = "contextMenuType";
  v7[1] = a2 + 8;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<enum FileExplorerTelemetry::ContextMenuType &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>>(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL),
    (unsigned int)v7,
    (unsigned int)v6,
    (unsigned int)v5,
    (__int64)v4);
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(a1 + 32));
}
