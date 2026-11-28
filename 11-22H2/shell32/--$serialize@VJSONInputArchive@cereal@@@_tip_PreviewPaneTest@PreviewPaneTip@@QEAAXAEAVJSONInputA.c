/*
 * XREFs of ??$serialize@VJSONInputArchive@cereal@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x1801226F8
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x1801230F0 (-deserialize@-$test_merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@@details@tip@@EEAAXAEAVJSO.c)
 * Callees:
 *     ??$process@AEAH@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z @ 0x18027C23C (--$process@AEAH@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z.c)
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@@Z @ 0x18027C698 (--$process@V-$NameValuePair@AEAJ@cereal@@@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@.c)
 *     ??$process@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18027CB34 (--$process@V-$NameValuePair@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@ce.c)
 */

__int64 __fastcall PreviewPaneTip::_tip_PreviewPaneTest::serialize<cereal::JSONInputArchive>(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v10[2]; // [rsp+60h] [rbp-10h] BYREF
  int v11; // [rsp+80h] [rbp+10h] BYREF

  v10[0] = "fileExtension";
  v10[1] = a1 + 56;
  v9[0] = "previewHandlerClsid";
  v9[1] = a1 + 24;
  v8[0] = "previewHandlerHr";
  v8[1] = a1 + 20;
  v7[0] = "previewItemLoadHr";
  v7[1] = a1 + 16;
  v6[0] = "previewHandlerShowHr";
  v6[1] = a1 + 8;
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<long &>>(a2, v6);
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  *(_QWORD *)(v4 + 304) = "previewHandlerType";
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<int &>(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 32LL), &v11);
  *(_DWORD *)(a1 + 12) = v11;
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<long &>>(a2, v7);
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<long &>>(a2, v8);
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<std::wstring &>>(a2, v9);
  return cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<std::wstring &>>(a2, v10);
}
