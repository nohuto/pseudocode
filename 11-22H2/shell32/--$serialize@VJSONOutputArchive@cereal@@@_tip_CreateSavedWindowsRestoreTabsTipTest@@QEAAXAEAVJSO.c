/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x180146C9C
 * Callers:
 *     ??$?RV?$NameValuePair@AEAU_tip_CreateSavedWindowsRestoreTabsTipTest@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_CreateSavedWindowsRestoreTabsTipTest@@@1@@Z @ 0x180146434 (--$-RV-$NameValuePair@AEAU_tip_CreateSavedWindowsRestoreTabsTipTest@@@cereal@@@-$OutputArchive@V.c)
 * Callees:
 *     ??$?RV?$NameValuePair@AEA_N@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x1805CB09C (--$-RV-$NameValuePair@AEA_N@cereal@@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEA.c)
 */

__int64 __fastcall _tip_CreateSavedWindowsRestoreTabsTipTest::serialize<cereal::JSONOutputArchive>(
        __int64 a1,
        __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h]

  v5 = "registryValueEnumeration";
  v6 = a1 + 8;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "improperlyFormattedTabSkipped";
  v6 = a1 + 9;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "improperlyFormattedWindowSkipped";
  v6 = a1 + 10;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "showWindowWithTabs";
  v6 = a1 + 11;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "noRestartTabsKey";
  v6 = a1 + 12;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "noPersistOrRestart";
  v6 = a1 + 13;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
}
