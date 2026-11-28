/*
 * XREFs of ?serialize@?$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180149880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$?RV?$NameValuePair@AEAU?$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU?$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@1@@Z @ 0x180122340 (--$-RV-$NameValuePair@AEAU-$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip.c)
 *     ??$?RV?$NameValuePair@AEAU_tip_CreateSavedWindowsRestoreTabsTipTest@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_CreateSavedWindowsRestoreTabsTipTest@@@1@@Z @ 0x180146434 (--$-RV-$NameValuePair@AEAU_tip_CreateSavedWindowsRestoreTabsTipTest@@@cereal@@@-$OutputArchive@V.c)
 */

__int64 __fastcall tip::details::test_merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest>::serialize(
        unsigned __int64 a1,
        __int64 a2,
        char a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  const char *v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-20h]

  v3 = a1 + 176;
  if ( (a3 & 1) != 0 )
  {
    v9 = "test";
    v10 = v3 & ((unsigned __int128)-(__int128)a1 >> 64);
    result = cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<_tip_CreateSavedWindowsRestoreTabsTipTest &>>(
               a2,
               &v9);
  }
  if ( (a3 & 2) != 0 )
  {
    v10 = a1 + 152;
    v8[0] = "metrics";
    v9 = (const char *)(v3 & -(__int64)(a1 != 0));
    v8[1] = &v9;
    return cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<tip::details::test_data_metrics<PreviewPaneTip::_tip_PreviewPaneTest> &>>(
             a2,
             v8);
  }
  return result;
}
