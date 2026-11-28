/*
 * XREFs of ?serialize@?$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x18014C790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$?RV?$NameValuePair@AEAU?$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU?$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@1@@Z @ 0x1801239A0 (--$-RV-$NameValuePair@AEAU-$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip.c)
 *     ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x18014BB10 (--$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@-$OutputArchive@VJSONOutputArchiv.c)
 */

void __fastcall tip::details::test_merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest>::serialize(
        unsigned __int64 a1,
        __int64 a2,
        char a3)
{
  unsigned __int64 v3; // rbx
  __int64 v7; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1 + 176;
  if ( (a3 & 1) != 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 32LL);
    *(_QWORD *)(v7 + 408) = "test";
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<GraphRecentItems::_tip_RegionalPolicyCheckTest &>(
      *(_QWORD *)(v7 + 32),
      v3 & ((unsigned __int128)-(__int128)a1 >> 64));
  }
  if ( (a3 & 2) != 0 )
  {
    v9[1] = a1 + 152;
    v8[0] = "metrics";
    v9[0] = v3 & -(__int64)(a1 != 0);
    v8[1] = v9;
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<tip::details::test_data_metrics<PreviewPaneTip::_tip_PreviewPaneTest> &>>(
      a2,
      v8);
  }
}
