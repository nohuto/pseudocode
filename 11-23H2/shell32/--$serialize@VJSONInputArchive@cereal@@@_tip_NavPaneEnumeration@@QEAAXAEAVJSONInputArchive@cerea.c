/*
 * XREFs of ??$serialize@VJSONInputArchive@cereal@@@_tip_NavPaneEnumeration@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x1805243D8
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18052E100 (-deserialize@-$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@EEAAXAEAVJSONInputArchiv.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V?$NameValuePair@AEAI@2@V32@V12@V32@V32@V12@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@$$QEAV?$NameValuePair@AEAI@1@10110@Z @ 0x1805242E0 (--$process@V-$NameValuePair@AEA_N@cereal@@V-$NameValuePair@AEAI@2@V32@V12@V32@V32@V12@@-$InputAr.c)
 */

__int64 __fastcall _tip_NavPaneEnumeration::serialize<cereal::JSONInputArchive>(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v4[2]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v5[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v6[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v7[2]; // [rsp+80h] [rbp+27h] BYREF
  _QWORD v8[2]; // [rsp+90h] [rbp+37h] BYREF
  _QWORD v9[2]; // [rsp+A0h] [rbp+47h] BYREF

  v3[0] = "isCommonFolderDialog";
  v3[1] = a1 + 26;
  v4[0] = "firstFrequentChildPosition";
  v4[1] = a1 + 16;
  v5[0] = "galleryPosition";
  v5[1] = a1 + 20;
  v6[0] = "showAllFolders";
  v6[1] = a1 + 25;
  v7[0] = "primarySyncRootPosition";
  v7[1] = a1 + 12;
  v8[0] = "homePosition";
  v8[1] = a1 + 8;
  v9[0] = "enumDone";
  v9[1] = a1 + 24;
  return cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>>(
           a2,
           v9,
           v8,
           (int)v7,
           (__int64)v6,
           (__int64)v5,
           (__int64)v4,
           (__int64)v3);
}
