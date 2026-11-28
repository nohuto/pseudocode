/*
 * XREFs of ??$process@V?$NameValuePair@AEAW4_CatalogStatus@@@cereal@@V?$NameValuePair@AEAW4_CatalogPausedReason@@@2@V?$NameValuePair@AEAJ@2@V42@V42@V?$NameValuePair@AEA_N@2@V52@V52@V42@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4_CatalogStatus@@@1@$$QEAV?$NameValuePair@AEAW4_CatalogPausedReason@@@1@$$QEAV?$NameValuePair@AEAJ@1@22$$QEAV?$NameValuePair@AEA_N@1@332@Z @ 0x1801009B4
 * Callers:
 *     ??$?RV?$NameValuePair@AEAW4_CatalogStatus@@@cereal@@V?$NameValuePair@AEAW4_CatalogPausedReason@@@1@V?$NameValuePair@AEAJ@1@V31@V31@V?$NameValuePair@AEA_N@1@V41@V41@V31@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEAW4_CatalogStatus@@@1@$$QEAV?$NameValuePair@AEAW4_CatalogPausedReason@@@1@$$QEAV?$NameValuePair@AEAJ@1@22$$QEAV?$NameValuePair@AEA_N@1@332@Z @ 0x180100608 (--$-RV-$NameValuePair@AEAW4_CatalogStatus@@@cereal@@V-$NameValuePair@AEAW4_CatalogPausedReason@@.c)
 * Callees:
 *     ??$process@AEAH@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z @ 0x18027C1EC (--$process@AEAH@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z.c)
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@@Z @ 0x18027C648 (--$process@V-$NameValuePair@AEAJ@cereal@@@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@.c)
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<enum _CatalogStatus &>,cereal::NameValuePair<enum _CatalogPausedReason &>,cereal::NameValuePair<long &>,cereal::NameValuePair<long &>,cereal::NameValuePair<long &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<long &>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // rcx
  _DWORD *v14; // rbx
  __int64 v15; // rcx
  _DWORD *v16; // rbx
  int v18; // [rsp+40h] [rbp+8h] BYREF

  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  *(_QWORD *)(v13 + 304) = *a2;
  v14 = (_DWORD *)a2[1];
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<int &>(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 32LL), &v18);
  *v14 = v18;
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  *(_QWORD *)(v15 + 304) = *a3;
  v16 = (_DWORD *)a3[1];
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<int &>(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 32LL), &v18);
  *v16 = v18;
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<long &>>(a1, a4);
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<long &>>(a1, a5);
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<long &>>(a1, a6);
  return cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<long &>>(
           a1,
           a7,
           a8,
           a9,
           a10);
}
