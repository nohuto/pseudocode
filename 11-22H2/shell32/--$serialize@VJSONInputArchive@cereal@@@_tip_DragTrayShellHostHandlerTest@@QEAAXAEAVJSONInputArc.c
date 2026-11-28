/*
 * XREFs of ??$serialize@VJSONInputArchive@cereal@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18012D9B4
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180132BC0 (-deserialize@-$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@EEAAXAEAVJSONI.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x18027CB88 (--$process@V-$NameValuePair@AEA_N@cereal@@@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@.c)
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@0000@Z @ 0x18056A2D8 (--$process@V-$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@@-$InputArchive@VJSONInputArchive@cere.c)
 */

__int64 __fastcall _tip_DragTrayShellHostHandlerTest::serialize<cereal::JSONInputArchive>(__int64 a1, __int64 a2)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v6[2]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v7[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v8[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v9[2]; // [rsp+80h] [rbp+27h] BYREF
  _QWORD v10[2]; // [rsp+90h] [rbp+37h] BYREF
  _QWORD v11[2]; // [rsp+A0h] [rbp+47h] BYREF

  v7[0] = "shellHostDismissed";
  v7[1] = a1 + 15;
  v8[0] = "dropNotified";
  v8[1] = a1 + 14;
  v9[0] = "shellHostLaunched";
  v9[1] = a1 + 13;
  v10[0] = "isDragItemValid";
  v10[1] = a1 + 12;
  v11[0] = "dragNotified";
  v11[1] = a1 + 11;
  v6[0] = "directoryDragNotSupported";
  v6[1] = a1 + 10;
  v5[0] = "cloudFileDragNotSupported";
  v5[1] = a1 + 9;
  v4[0] = "multipleFileDragNotSupported";
  v4[1] = a1 + 8;
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<bool &>>(a2, v4);
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<bool &>>(a2, v5);
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<bool &>>(a2, v6);
  return cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
           a2,
           (unsigned int)v11,
           (unsigned int)v10,
           (unsigned int)v9,
           (__int64)v8,
           (__int64)v7);
}
