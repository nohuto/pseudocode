/*
 * XREFs of ??$process@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18027CB34
 * Callers:
 *     ??$serialize@VJSONInputArchive@cereal@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x1801226F8 (--$serialize@VJSONInputArchive@cereal@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVJSONInputA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<std::wstring &>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  *(_QWORD *)(v2 + 304) = *a2;
  return cereal::JSONInputArchive::loadValue(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 32LL), a2[1]);
}
