/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x180367B00
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180386170 (-serialize@-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONOutputA.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V?$NameValuePair@AEAI@2@V32@V?$NameValuePair@AEA_N@2@V32@V32@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@1@$$QEAV?$NameValuePair@AEAI@1@1$$QEAV?$NameValuePair@AEA_N@1@11@Z @ 0x180364F74 (--$process@V-$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V-_ea_180364F74.c)
 */

__int64 __fastcall _tip_ContextMenuSelectionTest::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _QWORD v5[2]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v6[2]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v7[2]; // [rsp+60h] [rbp+17h] BYREF
  _QWORD v8[2]; // [rsp+70h] [rbp+27h] BYREF
  _QWORD v9[2]; // [rsp+80h] [rbp+37h] BYREF
  _QWORD v10[2]; // [rsp+90h] [rbp+47h] BYREF

  v5[0] = "expandedMenuDefaultItemId";
  v5[1] = a1 + 28;
  v6[0] = "miniMenuDefaultItemId";
  v6[1] = a1 + 24;
  v7[0] = "showCancelled";
  v7[1] = a1 + 20;
  v8[0] = "locationContext";
  v8[1] = a1 + 16;
  v9[0] = "selectedMenuItemId";
  v9[1] = a1 + 12;
  v10[0] = "contextMenuType";
  v2 = a1 + 8;
  v3 = *(_QWORD *)(a2 + 32);
  v10[1] = v2;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<enum FileExplorerTelemetry::ContextMenuType &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>>(
           v3,
           (__int64)v10,
           (__int64)v9,
           (__int64)v8,
           (__int64)v7,
           (__int64)v6,
           (__int64)v5);
}
