/*
 * XREFs of ??1?$unique_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopImpersonationActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246F88
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$20 @ 0x180361B46 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$20.c)
 * Callees:
 *     ??R?$default_delete@VStopImpersonationActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopImpersonationActionDef@Diagnostics@Microsoft@@@Z @ 0x180166B90 (--R-$default_delete@VStopImpersonationActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopImpers.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StopImpersonationActionDef>::~unique_ptr<Microsoft::Diagnostics::StopImpersonationActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StopImpersonationActionDef>::operator()((__int64)a1, *a1);
  return result;
}
