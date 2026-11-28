/*
 * XREFs of ?serialize@?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x1800B65B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RV?$NameValuePair@AEAU?$test_data_metrics@U_tip_EISystemIconSettingsLoadedTest@@@details@tip@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU?$test_data_metrics@U_tip_EISystemIconSettingsLoadedTest@@@details@tip@@@1@@Z @ 0x1800AAC34 (--$-RV-$NameValuePair@AEAU-$test_data_metrics@U_tip_EISystemIconSettingsLoadedTest@@@details@tip.c)
 *     ??$?RV?$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@1@@Z @ 0x1800AAD40 (--$-RV-$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@cereal@@@-$OutputArchive@VJSONO.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>::serialize(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  const char *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1 + 176;
  if ( (a3 & 1) != 0 )
  {
    v8 = "test";
    v9 = v3 & -(__int64)(a1 != 0);
    result = cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<_tip_EISystemIconSettingsChangedTest &>>(
               a2,
               &v8);
  }
  if ( (a3 & 2) != 0 )
  {
    v9 = a1 + 152;
    v10[0] = "metrics";
    v8 = (const char *)(v3 & -(__int64)(a1 != 0));
    v10[1] = &v8;
    return cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<tip::details::test_data_metrics<_tip_EISystemIconSettingsLoadedTest> &>>(
             a2,
             v10);
  }
  return result;
}
