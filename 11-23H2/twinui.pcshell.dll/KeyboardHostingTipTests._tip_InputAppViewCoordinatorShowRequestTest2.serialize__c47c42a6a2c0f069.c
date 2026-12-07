/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@QEAAXAEAVJSONOutputArchive@cereal@@@Z
 * Callers:
 *     ??$?RV?$NameValuePair@AEAU_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@1@@Z
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@@Z
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@000@Z
 *     ??$process@V?$NameValuePair@AEAH@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAH@1@@Z
 */

char __fastcall KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2::serialize<cereal::JSONOutputArchive>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // [rsp+28h] [rbp-11h]
  const char *v8; // [rsp+30h] [rbp-9h] BYREF
  __int64 v9; // [rsp+38h] [rbp-1h]
  const char *v10; // [rsp+40h] [rbp+7h] BYREF
  __int64 v11; // [rsp+48h] [rbp+Fh]
  _QWORD v12[2]; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp+27h] BYREF
  _QWORD v14[2]; // [rsp+70h] [rbp+37h] BYREF
  _QWORD v15[2]; // [rsp+80h] [rbp+47h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  v12[0] = "refusedByTabTipAdapter";
  v12[1] = a1 + 17;
  v13[0] = "anotherShowRequested";
  v13[1] = a1 + 16;
  v14[0] = "isViewHidden";
  v14[1] = a1 + 10;
  v15[0] = "isViewVisible";
  v15[1] = a1 + 9;
  v10 = "keyboardViewType";
  v11 = a1 + 12;
  v8 = "wasViewInvalidAtBegining";
  v3 = a1 + 8;
  v4 = *(_QWORD *)(v2 + 32);
  v9 = v3;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>>(v4, &v8);
  v5 = *(_QWORD *)(v2 + 32);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<int &>>(*(_QWORD *)(v5 + 32), &v10);
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
           *(_QWORD *)(v5 + 32),
           v15,
           v14,
           v13,
           v12,
           v7,
           (__int64)v8,
           v9,
           (__int64)v10,
           v11);
}
