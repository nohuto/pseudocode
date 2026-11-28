/*
 * XREFs of ??$?RV?$NameValuePair@AEA_N@cereal@@V01@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEA_N@1@0@Z @ 0x1800AAF28
 * Callers:
 *     ??$?RV?$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@1@@Z @ 0x1800AAC98 (--$-RV-$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@cereal@@@-$InputArchive@VJSONIn.c)
 *     ??$?RV?$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@1@@Z @ 0x1800AADE0 (--$-RV-$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@cereal@@@-$InputArchive@VJSONInp.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x1800AF434 (--$process@V-$NameValuePair@AEA_N@cereal@@@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@.c)
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  ((void (*)(void))cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<bool &>>)();
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<bool &>>(a1, a3);
  return *(_QWORD *)(a1 + 32);
}
