/*
 * XREFs of ??$serialize@VJSONInputArchive@cereal@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180146BB0
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x1801494C0 (-deserialize@-$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@EEAAXA.c)
 * Callees:
 *     ??$?RV?$NameValuePair@AEA_N@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x1805CAFF8 (--$-RV-$NameValuePair@AEA_N@cereal@@@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAA.c)
 */

__int64 __fastcall _tip_CreateSavedWindowsRestoreTabsTipTest::serialize<cereal::JSONInputArchive>(
        __int64 a1,
        __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h]

  v5 = "registryValueEnumeration";
  v6 = a1 + 8;
  cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "improperlyFormattedTabSkipped";
  v6 = a1 + 9;
  cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "improperlyFormattedWindowSkipped";
  v6 = a1 + 10;
  cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "showWindowWithTabs";
  v6 = a1 + 11;
  cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "noRestartTabsKey";
  v6 = a1 + 12;
  cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
  v5 = "noPersistOrRestart";
  v6 = a1 + 13;
  return cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>>(a2, &v5);
}
