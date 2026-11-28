/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_ContextMenuCreationTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x18021E8D4
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180245970 (-serialize@-$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXAEAVJSONOutputAr.c)
 * Callees:
 *     ??$?RV?$NameValuePair@AEA_N@cereal@@V?$NameValuePair@AEAI@1@V01@V01@V01@V01@V01@V01@V01@V01@V01@V01@V01@V01@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEA_N@1@$$QEAV?$NameValuePair@AEAI@1@000000000000@Z @ 0x18011667C (--$-RV-$NameValuePair@AEA_N@cereal@@V-$NameValuePair@AEAI@1@V01@V01@V01@V01@V01@V01_ea_18011667C.c)
 */

__int64 __fastcall _tip_ContextMenuCreationTest::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v4[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v5[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v6[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v7[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v8[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v10[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v11[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v12[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v13[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v14[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v15[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v16[2]; // [rsp+150h] [rbp+50h] BYREF

  v3[0] = "hasCurrentShowOperation";
  v3[1] = a1 + 27;
  v4[0] = "isRetryTimeOut";
  v4[1] = a1 + 26;
  v5[0] = "shouldShowXamlMenu";
  v5[1] = a1 + 25;
  v6[0] = "isXamlIslandAvailable";
  v6[1] = a1 + 24;
  v7[0] = "isXamlIslandAllowed";
  v7[1] = a1 + 23;
  v8[0] = "isExtensionAvailable";
  v8[1] = a1 + 22;
  v9[0] = "isFallbackToClassic";
  v9[1] = a1 + 21;
  v10[0] = "filteringCompleted";
  v10[1] = a1 + 20;
  v11[0] = "miniMenuCreationStarted";
  v11[1] = a1 + 19;
  v12[0] = "classicMenuCreated";
  v12[1] = a1 + 18;
  v13[0] = "retryOnClosed";
  v13[1] = a1 + 17;
  v14[0] = "miniXamlMenuCreated";
  v14[1] = a1 + 16;
  v15[0] = "locationContext";
  v15[1] = a1 + 12;
  v16[0] = "miniHMenuCreated";
  v16[1] = a1 + 8;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<bool &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
           a2,
           (__int64)v16,
           (int)v15,
           (int)v14,
           (__int64)v13,
           (__int64)v12,
           (__int64)v11,
           (__int64)v10,
           (__int64)v9,
           (__int64)v8,
           (__int64)v7,
           (__int64)v6,
           (__int64)v5,
           (__int64)v4,
           (__int64)v3);
}
