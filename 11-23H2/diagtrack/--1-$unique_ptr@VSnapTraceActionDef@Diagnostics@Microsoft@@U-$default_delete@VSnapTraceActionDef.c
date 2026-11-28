/*
 * XREFs of ??1?$unique_ptr@VSnapTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245D68
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$16 @ 0x18035FE3C (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$16.c)
 * Callees:
 *     ??R?$default_delete@VSnapTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18016659C (--R-$default_delete@VSnapTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapTraceActionDef.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SnapTraceActionDef>::~unique_ptr<Microsoft::Diagnostics::SnapTraceActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::SnapTraceActionDef>::operator()((__int64)a1, *a1);
  return result;
}
