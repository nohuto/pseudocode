/*
 * XREFs of ??$process@AEAU_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@Z
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z
 * Callees:
 *     ??$?RV?$NameValuePair@AEA_N@cereal@@V01@V01@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEA_N@1@00@Z
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::process<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(a1 + 32));
  cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL),
    &v9,
    &v8,
    &v7,
    (__int64)"isPhysicalDeviceAccessKeySet",
    a2 + 10,
    (__int64)"isPhysicalDeviceAccessKeyCreated",
    a2 + 9,
    (__int64)"isPhysicalDeviceAccessKeyDeleted",
    a2 + 8);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(v4 + 344);
  result = v5 - 40;
  *(_QWORD *)(v4 + 344) = v5 - 40;
  ++*(_QWORD *)(v5 - 56);
  return result;
}
