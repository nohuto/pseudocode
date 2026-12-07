/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVJSONOutputArchive@cereal@@@Z
 * Callers:
 *     ??$?RV?$NameValuePair@AEAU_tip_PreviewPaneTest@PreviewPaneTip@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_PreviewPaneTest@PreviewPaneTip@@@1@@Z
 * Callees:
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAW4PreviewHandlerType@PreviewPaneTip@@@2@V12@V12@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@00$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z
 */

void __fastcall PreviewPaneTip::_tip_PreviewPaneTest::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _QWORD v4[2]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v5[2]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v6[2]; // [rsp+60h] [rbp+17h] BYREF
  _QWORD v7[2]; // [rsp+70h] [rbp+27h] BYREF
  _QWORD v8[2]; // [rsp+80h] [rbp+37h] BYREF
  _QWORD v9[2]; // [rsp+90h] [rbp+47h] BYREF

  v4[0] = "fileExtension";
  v4[1] = a1 + 56;
  v5[0] = "previewHandlerClsid";
  v5[1] = a1 + 24;
  v6[0] = "previewHandlerHr";
  v6[1] = a1 + 20;
  v7[0] = "previewItemLoadHr";
  v7[1] = a1 + 16;
  v8[0] = "previewHandlerType";
  v8[1] = a1 + 12;
  v9[0] = "previewHandlerShowHr";
  v2 = a1 + 8;
  v3 = *(_QWORD *)(a2 + 32);
  v9[1] = v2;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<long &>,cereal::NameValuePair<enum PreviewPaneTip::PreviewHandlerType &>,cereal::NameValuePair<long &>,cereal::NameValuePair<long &>,cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<std::wstring &>>(
    v3,
    v9,
    (__int64)v8,
    v7,
    v6,
    (__int64)v5,
    (__int64)v4);
}
