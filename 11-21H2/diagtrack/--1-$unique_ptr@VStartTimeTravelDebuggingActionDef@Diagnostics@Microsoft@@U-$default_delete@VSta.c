/*
 * XREFs of ??1?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D100
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A96CC (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$24 @ 0x18031173D (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$18 @ 0x1803248B3 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$18.c)
 * Callees:
 *     ??R?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x180177804 (--R-$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSta.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef>::operator()((__int64)a1, *a1);
  return result;
}
