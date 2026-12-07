/*
 * XREFs of ?serialize@?$test_merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RAEAU_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@AEAU_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@Z
 *     ??$?RV?$NameValuePair@AEAU?$test_data_metrics@U_tip_InputAppViewCoordinatorShowRequestTest@KeyboardHostingTipTests@@@details@tip@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU?$test_data_metrics@U_tip_InputAppViewCoordinatorShowRequestTest@KeyboardHostingTipTests@@@details@tip@@@1@@Z
 */

__int64 __fastcall tip::details::test_merged_data<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>::serialize(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  char v4; // si
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 result; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1 + 176;
  v4 = a3;
  if ( (a3 & 1) != 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
    v8 = *(_QWORD *)(v7 + 32);
    *(_QWORD *)(v8 + 408) = "test";
    result = cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest &>(
               v8,
               v3 & ((unsigned __int128)-(__int128)a1 >> 64),
               a3,
               v7);
  }
  if ( (v4 & 2) != 0 )
  {
    v10[1] = a1 + 152;
    v11[0] = "metrics";
    v10[0] = v3 & -(__int64)(a1 != 0);
    v11[1] = v10;
    return cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<tip::details::test_data_metrics<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest> &>>(
             a2,
             v11);
  }
  return result;
}
