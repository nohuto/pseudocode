/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_ContextMenuCreationTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x1803678A8
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x1801B39C0 (-serialize@-$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXAEAVJSONOutputAr.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V?$NameValuePair@AEAI@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$NameValuePair@AEAJ@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@$$QEAV?$NameValuePair@AEAI@1@0000000000000000$$QEAV?$NameValuePair@AEAJ@1@@Z @ 0x1803671D8 (--$process@V-$NameValuePair@AEA_N@cereal@@V-$NameValuePair@AEAI@2@V12@V12@V12@V12@V_ea_1803671D8.c)
 */

__int64 __fastcall _tip_ContextMenuCreationTest::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+A8h] [rbp-80h] BYREF
  _QWORD v4[2]; // [rsp+B8h] [rbp-70h] BYREF
  _QWORD v5[2]; // [rsp+C8h] [rbp-60h] BYREF
  _QWORD v6[2]; // [rsp+D8h] [rbp-50h] BYREF
  _QWORD v7[2]; // [rsp+E8h] [rbp-40h] BYREF
  _QWORD v8[2]; // [rsp+F8h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+108h] [rbp-20h] BYREF
  _QWORD v10[2]; // [rsp+118h] [rbp-10h] BYREF
  _QWORD v11[2]; // [rsp+128h] [rbp+0h] BYREF
  _QWORD v12[2]; // [rsp+138h] [rbp+10h] BYREF
  _QWORD v13[2]; // [rsp+148h] [rbp+20h] BYREF
  _QWORD v14[2]; // [rsp+158h] [rbp+30h] BYREF
  _QWORD v15[2]; // [rsp+168h] [rbp+40h] BYREF
  _QWORD v16[2]; // [rsp+178h] [rbp+50h] BYREF
  _QWORD v17[2]; // [rsp+188h] [rbp+60h] BYREF
  _QWORD v18[2]; // [rsp+198h] [rbp+70h] BYREF
  _QWORD v19[2]; // [rsp+1A8h] [rbp+80h] BYREF
  _QWORD v20[2]; // [rsp+1B8h] [rbp+90h] BYREF
  _QWORD v21[2]; // [rsp+1C8h] [rbp+A0h] BYREF

  v3[0] = "spotlightRejuvException";
  v3[1] = a1 + 32;
  v4[0] = "isSpotlightIcon";
  v4[1] = a1 + 31;
  v5[0] = "menuDismissed";
  v5[1] = a1 + 30;
  v6[0] = "alreadyTimedOut";
  v6[1] = a1 + 29;
  v7[0] = "userSuppressedMiniMenu";
  v7[1] = a1 + 28;
  v8[0] = "classicMenuCreationStarted";
  v8[1] = a1 + 27;
  v9[0] = "isRetryTimeOut";
  v9[1] = a1 + 26;
  v10[0] = "shouldShowXamlMenu";
  v10[1] = a1 + 25;
  v11[0] = "isXamlIslandAvailable";
  v11[1] = a1 + 24;
  v12[0] = "isXamlIslandAllowed";
  v12[1] = a1 + 23;
  v13[0] = "isExtensionAvailable";
  v13[1] = a1 + 22;
  v14[0] = "isFallbackToClassic";
  v14[1] = a1 + 21;
  v15[0] = "filteringCompleted";
  v15[1] = a1 + 20;
  v16[0] = "miniMenuCreationStarted";
  v16[1] = a1 + 19;
  v17[0] = "classicMenuCreated";
  v17[1] = a1 + 18;
  v18[0] = "retryOnClosed";
  v18[1] = a1 + 17;
  v19[0] = "miniXamlMenuCreated";
  v19[1] = a1 + 16;
  v20[0] = "locationContext";
  v20[1] = a1 + 12;
  v21[0] = "miniHMenuCreated";
  v21[1] = a1 + 8;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<long &>>(
           *(_QWORD *)(a2 + 32),
           v21,
           (__int64)v20,
           (int)v19,
           (__int64)v18,
           (__int64)v17,
           (__int64)v16,
           (__int64)v15,
           (__int64)v14,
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
