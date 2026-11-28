/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_NavPaneEnumeration@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x18004C658
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x18004C400 (-serialize@-$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@EEAAXAEAVJSONOutputArchive.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V?$NameValuePair@AEAI@2@V32@V12@V32@V32@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@$$QEAV?$NameValuePair@AEAI@1@10110@Z @ 0x18004C738 (--$process@V-$NameValuePair@AEA_N@cereal@@V-$NameValuePair@AEAI@2@V32@V12@V32@V32@V12@@-$OutputA.c)
 */

__int64 __fastcall _tip_NavPaneEnumeration::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _QWORD v5[2]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v6[2]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v7[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v8[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v9[2]; // [rsp+80h] [rbp+27h] BYREF
  _QWORD v10[2]; // [rsp+90h] [rbp+37h] BYREF
  _QWORD v11[2]; // [rsp+A0h] [rbp+47h] BYREF

  v5[0] = "isCommonFolderDialog";
  v5[1] = a1 + 26;
  v6[0] = "firstFrequentChildPosition";
  v6[1] = a1 + 16;
  v7[0] = "galleryPosition";
  v7[1] = a1 + 20;
  v8[0] = "showAllFolders";
  v8[1] = a1 + 25;
  v9[0] = "primarySyncRootPosition";
  v9[1] = a1 + 12;
  v10[0] = "homePosition";
  v10[1] = a1 + 8;
  v11[0] = "enumDone";
  v2 = a1 + 24;
  v3 = *(_QWORD *)(a2 + 32);
  v11[1] = v2;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>>(
           v3,
           (unsigned int)v11,
           (unsigned int)v10,
           (unsigned int)v9,
           (__int64)v8,
           (__int64)v7,
           (__int64)v6,
           (__int64)v5);
}
