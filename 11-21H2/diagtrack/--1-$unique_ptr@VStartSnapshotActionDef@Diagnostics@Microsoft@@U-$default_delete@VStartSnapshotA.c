/*
 * XREFs of ??1?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D0E0
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$26 @ 0x180311761 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$24 @ 0x18032491F (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$24.c)
 * Callees:
 *     ??R?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStartSnapshotActionDef@Diagnostics@Microsoft@@@Z @ 0x1801778E4 (--R-$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStartSnapshotA.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StartSnapshotActionDef>::~unique_ptr<Microsoft::Diagnostics::StartSnapshotActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StartSnapshotActionDef>::operator()((__int64)a1, *a1);
  return result;
}
