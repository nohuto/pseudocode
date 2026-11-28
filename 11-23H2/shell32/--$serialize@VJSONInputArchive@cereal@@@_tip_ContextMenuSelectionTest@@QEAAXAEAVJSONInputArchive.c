/*
 * XREFs of ??$serialize@VJSONInputArchive@cereal@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180367014
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x1803848B0 (-deserialize@-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONInput.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V?$NameValuePair@AEAI@2@V32@V?$NameValuePair@AEA_N@2@V32@V32@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@1@$$QEAV?$NameValuePair@AEAI@1@1$$QEAV?$NameValuePair@AEA_N@1@11@Z @ 0x1803646E4 (--$process@V-$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V-$NameValuePai.c)
 */

__int64 __fastcall _tip_ContextMenuSelectionTest::serialize<cereal::JSONInputArchive>(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v4[2]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v5[2]; // [rsp+60h] [rbp+17h] BYREF
  _QWORD v6[2]; // [rsp+70h] [rbp+27h] BYREF
  _QWORD v7[2]; // [rsp+80h] [rbp+37h] BYREF
  _QWORD v8[2]; // [rsp+90h] [rbp+47h] BYREF

  v3[0] = "expandedMenuDefaultItemId";
  v3[1] = a1 + 28;
  v4[0] = "miniMenuDefaultItemId";
  v4[1] = a1 + 24;
  v5[0] = "showCancelled";
  v5[1] = a1 + 20;
  v6[0] = "locationContext";
  v6[1] = a1 + 16;
  v7[0] = "selectedMenuItemId";
  v7[1] = a1 + 12;
  v8[0] = "contextMenuType";
  v8[1] = a1 + 8;
  return cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<enum FileExplorerTelemetry::ContextMenuType &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>>(
           a2,
           v8,
           v7,
           v6,
           v5,
           v4,
           v3);
}
