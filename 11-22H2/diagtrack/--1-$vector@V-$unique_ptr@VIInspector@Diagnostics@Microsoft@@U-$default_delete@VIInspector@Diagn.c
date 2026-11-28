/*
 * XREFs of ??1?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18030B2D8
 * Callers:
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$2 @ 0x1803520BD (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::InspectorParser::Parse_::_1_::dtor$0 @ 0x18036D320 (_Microsoft--Diagnostics--InspectorParser--Parse_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions_::_1_::dtor$6 @ 0x18036D3CE (_Microsoft--Diagnostics--RunExeWithArgsActionDef--PopulatePermissions_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::~vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>(
        __int64 a1)
{
  return std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Tidy(a1);
}
