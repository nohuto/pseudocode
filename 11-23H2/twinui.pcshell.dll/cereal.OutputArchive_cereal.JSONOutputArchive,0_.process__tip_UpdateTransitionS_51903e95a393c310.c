/*
 * XREFs of ??$process@AEAU_tip_UpdateTransitionScreenTimeOutInfoTipTest@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_UpdateTransitionScreenTimeOutInfoTipTest@@@Z
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$NameValuePair@AEAG@cereal@@V?$NameValuePair@AEA_N@2@V32@V?$NameValuePair@AEAW4CloudPCState@Shell@Internal@Windows@winrt@@@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAG@1@$$QEAV?$NameValuePair@AEA_N@1@1$$QEAV?$NameValuePair@AEAW4CloudPCState@Shell@Internal@Windows@winrt@@@1@@Z
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ
 */

void __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<_tip_UpdateTransitionScreenTimeOutInfoTipTest &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // [rsp+28h] [rbp-48h]
  __int64 v5; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v7[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v8[2]; // [rsp+60h] [rbp-10h] BYREF

  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(a1 + 32));
  v7[0] = "isTransitionScreenNotified";
  v7[1] = a2 + 11;
  v8[0] = "newTimeOut";
  v8[1] = a2 + 8;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<unsigned short &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<enum winrt::Windows::Internal::Shell::CloudPCState &>>(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL),
    v8,
    v7,
    &v6,
    (__int64)&v5,
    v4,
    (__int64)"state",
    a2 + 12,
    (__int64)"isTransitionScreenShown",
    a2 + 10);
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(a1 + 32));
}
