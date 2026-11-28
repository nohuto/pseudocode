/*
 * XREFs of ??$?RV?$NameValuePair@AEAU?$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU?$test_data_metrics@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@@1@@Z @ 0x1801239A0
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180124A80 (-serialize@-$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@EEAAXAEAVJSONO.c)
 *     ?serialize@?$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180134B50 (-serialize@-$test_merged_data@U_tip_DragTrayShellHostHandlerTest@@@details@tip@@EEAAXAEAVJSONOut.c)
 *     ?serialize@?$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x18014A090 (-serialize@-$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@EEAAXAEA.c)
 *     ?serialize@?$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x18014C790 (-serialize@-$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@EEAA.c)
 *     ?serialize@?$test_merged_data@U_tip_GetWallpaperSurfaceTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180156E60 (-serialize@-$test_merged_data@U_tip_GetWallpaperSurfaceTest@@@details@tip@@EEAAXAEAVJSONOutputAr.c)
 *     ?serialize@?$test_merged_data@U_tip_WallpaperInitializeImagesTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180156F40 (-serialize@-$test_merged_data@U_tip_WallpaperInitializeImagesTest@@@details@tip@@EEAAXAEAVJSONOu.c)
 * Callees:
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18005FA74 (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18007CE98 (-finishNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<tip::details::test_data_metrics<PreviewPaneTip::_tip_PreviewPaneTest> &>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r9
  __int64 v4; // rdi
  __int64 v5; // rbx

  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL);
  v4 = *(_QWORD *)(v3 + 32);
  *(_QWORD *)(v3 + 408) = *a2;
  v5 = a2[1];
  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v4 + 32));
  **(_DWORD **)(v5 + 8) = 0;
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v4 + 32));
  return *(_QWORD *)(a1 + 32);
}
