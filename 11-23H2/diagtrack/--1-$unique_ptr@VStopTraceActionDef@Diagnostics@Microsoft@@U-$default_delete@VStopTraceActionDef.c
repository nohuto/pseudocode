/*
 * XREFs of ??1?$unique_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245E68
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$22 @ 0x18035FEA8 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$22.c)
 * Callees:
 *     ??R?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x180166858 (--R-$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTraceActionDef.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StopTraceActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTraceActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StopTraceActionDef>::operator()((__int64)a1, *a1);
  return result;
}
