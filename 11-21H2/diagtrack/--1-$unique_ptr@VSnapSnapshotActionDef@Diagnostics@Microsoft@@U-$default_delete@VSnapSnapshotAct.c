/*
 * XREFs of ??1?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D080
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$27 @ 0x180311773 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$25 @ 0x180324931 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$25.c)
 * Callees:
 *     ??R?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapSnapshotActionDef@Diagnostics@Microsoft@@@Z @ 0x180177BB8 (--R-$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapSnapshotAct.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SnapSnapshotActionDef>::~unique_ptr<Microsoft::Diagnostics::SnapSnapshotActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::SnapSnapshotActionDef>::operator()((__int64)a1, *a1);
  return result;
}
