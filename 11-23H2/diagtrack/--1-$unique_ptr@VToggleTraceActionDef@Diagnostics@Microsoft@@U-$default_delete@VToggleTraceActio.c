/*
 * XREFs of ??1?$unique_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245E88
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$23 @ 0x18035FEBA (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$23.c)
 * Callees:
 *     ??R?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVToggleTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18016697C (--R-$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVToggleTraceActio.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::ToggleTraceActionDef>::~unique_ptr<Microsoft::Diagnostics::ToggleTraceActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::ToggleTraceActionDef>::operator()((__int64)a1, *a1);
  return result;
}
