/*
 * XREFs of ?serialize@?$test_merged_data@U_tip_WallpaperInitializeImagesTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180156F40
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18005FA74 (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18007CE98 (-finishNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$?RV?$NameValuePair@AEAU?$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU?$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@1@@Z @ 0x1801239A0 (--$-RV-$NameValuePair@AEAU-$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip.c)
 */

void __fastcall tip::details::test_merged_data<_tip_WallpaperInitializeImagesTest>::serialize(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  _QWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (a3 & 1) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 32LL);
    v7 = *(_QWORD *)(v6 + 32);
    *(_QWORD *)(v6 + 408) = "test";
    cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v7 + 32));
    cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v7 + 32));
  }
  if ( (a3 & 2) != 0 )
  {
    if ( a1 )
      v9[0] = a1 + 176;
    else
      v9[0] = 0LL;
    v9[1] = a1 + 152;
    v8[0] = "metrics";
    v8[1] = v9;
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<tip::details::test_data_metrics<PreviewPaneTip::_tip_PreviewPaneTest> &>>(
      a2,
      v8);
  }
}
