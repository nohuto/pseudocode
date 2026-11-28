/*
 * XREFs of ??1?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246FA8
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180081E10 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$28 @ 0x18034CBC5 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$26 @ 0x180361BB2 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$26.c)
 * Callees:
 *     ??R?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopSnapshotActionDef@Diagnostics@Microsoft@@@Z @ 0x180166D04 (--R-$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopSnapshotAct.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StopSnapshotActionDef>::~unique_ptr<Microsoft::Diagnostics::StopSnapshotActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StopSnapshotActionDef>::operator()((__int64)a1, *a1);
  return result;
}
