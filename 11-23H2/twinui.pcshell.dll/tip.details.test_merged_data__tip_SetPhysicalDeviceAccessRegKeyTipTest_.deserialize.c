/*
 * XREFs of ?deserialize@?$test_merged_data@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RV?$NameValuePair@AEAU_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@1@@Z
 */

__int64 __fastcall tip::details::test_merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  return cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<_tip_SetPhysicalDeviceAccessRegKeyTipTest &>>(
           a2,
           &v3,
           a1 + 176,
           a2,
           (__int64)"test",
           (a1 + 176) & -(__int64)(a1 != 0));
}
