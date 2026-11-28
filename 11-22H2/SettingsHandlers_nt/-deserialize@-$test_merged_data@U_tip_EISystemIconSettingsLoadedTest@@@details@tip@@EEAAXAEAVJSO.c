/*
 * XREFs of ?deserialize@?$test_merged_data@U_tip_EISystemIconSettingsLoadedTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x1800B5320
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RV?$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@1@@Z @ 0x1800AADE0 (--$-RV-$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@cereal@@@-$InputArchive@VJSONInp.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_EISystemIconSettingsLoadedTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = "test";
  v3[1] = (a1 + 176) & -(__int64)(a1 != 0);
  return cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<_tip_EISystemIconSettingsLoadedTest &>>(
           a2,
           v3);
}
