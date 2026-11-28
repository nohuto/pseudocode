/*
 * XREFs of ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAW4PreviewHandlerType@PreviewPaneTip@@@2@V12@V12@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@00$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z @ 0x180123CA4
 * Callers:
 *     ??$serialize@VJSONOutputArchive@cereal@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x180123E54 (--$serialize@VJSONOutputArchive@cereal@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVJSONOutpu.c)
 * Callees:
 *     ??$process@H@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z @ 0x18004C49C (--$process@H@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z.c)
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@@Z @ 0x18027C6B0 (--$process@V-$NameValuePair@AEAJ@cereal@@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal.c)
 *     ??$process@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18027CB10 (--$process@V-$NameValuePair@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18027CB10.c)
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<long &>,cereal::NameValuePair<enum PreviewPaneTip::PreviewHandlerType &>,cereal::NameValuePair<long &>,cereal::NameValuePair<long &>,cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<std::wstring &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rbx
  unsigned int v17; // [rsp+30h] [rbp+8h] BYREF

  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<long &>>(*(_QWORD *)(a1 + 32), a2);
  v10 = *(_QWORD *)(a1 + 32);
  v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v11 + 408) = *(_QWORD *)a3;
  v12 = *(_QWORD *)(v11 + 32);
  v17 = **(_DWORD **)(a3 + 8);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<int>(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 32LL), &v17);
  v13 = *(_QWORD *)(v10 + 32);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<long &>>(*(_QWORD *)(v13 + 32), a4);
  v14 = *(_QWORD *)(v13 + 32);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<long &>>(*(_QWORD *)(v14 + 32), a5);
  v15 = *(_QWORD *)(v14 + 32);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<std::wstring &>>(
    *(_QWORD *)(v15 + 32),
    a6);
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<std::wstring &>>(
           *(_QWORD *)(v15 + 32),
           a7);
}
