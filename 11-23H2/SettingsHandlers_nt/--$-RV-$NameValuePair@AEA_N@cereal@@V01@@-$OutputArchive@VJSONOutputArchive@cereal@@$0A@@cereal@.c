/*
 * XREFs of ??$?RV?$NameValuePair@AEA_N@cereal@@V01@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEA_N@1@0@Z @ 0x1800AAF60
 * Callers:
 *     ??$?RV?$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@1@@Z @ 0x1800AAD40 (--$-RV-$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@cereal@@@-$OutputArchive@VJSONO.c)
 *     ??$?RV?$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@1@@Z @ 0x1800AAE88 (--$-RV-$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@cereal@@@-$OutputArchive@VJSONOu.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x1800AF4C8 (--$process@V-$NameValuePair@AEA_N@cereal@@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cerea.c)
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 32);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>>(*(_QWORD *)(v1 + 32));
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>>(*(_QWORD *)(v1 + 32));
  return *(_QWORD *)(a1 + 32);
}
