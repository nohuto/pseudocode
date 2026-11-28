/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_IndexerUpToDateForFolderScope@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x18027D384
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180287F40 (-serialize@-$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@EEAAXAEAVJSONOu.c)
 * Callees:
 *     ??$?RV?$NameValuePair@AEAW4_CatalogStatus@@@cereal@@V?$NameValuePair@AEAW4_CatalogPausedReason@@@1@V?$NameValuePair@AEAJ@1@V31@V31@V?$NameValuePair@AEA_N@1@V41@V41@V31@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAW4_CatalogStatus@@@1@$$QEAV?$NameValuePair@AEAW4_CatalogPausedReason@@@1@$$QEAV?$NameValuePair@AEAJ@1@22$$QEAV?$NameValuePair@AEA_N@1@332@Z @ 0x180100674 (--$-RV-$NameValuePair@AEAW4_CatalogStatus@@@cereal@@V-$NameValuePair@AEAW4_CatalogP_ea_180100674.c)
 */

__int64 __fastcall _tip_IndexerUpToDateForFolderScope::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v4[2]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v5[2]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v6[2]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v7[2]; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v8[2]; // [rsp+A0h] [rbp+17h] BYREF
  _QWORD v9[2]; // [rsp+B0h] [rbp+27h] BYREF
  _QWORD v10[2]; // [rsp+C0h] [rbp+37h] BYREF
  _QWORD v11[2]; // [rsp+D0h] [rbp+47h] BYREF

  v3[0] = "galleryReindexFailedHResult";
  v3[1] = a1 + 28;
  v4[0] = "isScopeInQueueFailedAtLeastOnce";
  v4[1] = a1 + 38;
  v5[0] = "hasGalleryIndexerAttempted";
  v5[1] = a1 + 37;
  v6[0] = "libraryScopeSourcesAreUpToDate";
  v6[1] = a1 + 36;
  v7[0] = "highPriorityQueue";
  v7[1] = a1 + 24;
  v8[0] = "notificationQueue";
  v8[1] = a1 + 20;
  v9[0] = "incrementalCount";
  v9[1] = a1 + 16;
  v10[0] = "catalogPausedReason";
  v10[1] = a1 + 12;
  v11[0] = "catalogStatus";
  v11[1] = a1 + 8;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<enum _CatalogStatus &>,cereal::NameValuePair<enum _CatalogPausedReason &>,cereal::NameValuePair<long &>,cereal::NameValuePair<long &>,cereal::NameValuePair<long &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<long &>>(
           a2,
           (int)v11,
           (int)v10,
           (int)v9,
           (__int64)v8,
           (__int64)v7,
           (__int64)v6,
           (__int64)v5,
           (__int64)v4,
           (__int64)v3);
}
