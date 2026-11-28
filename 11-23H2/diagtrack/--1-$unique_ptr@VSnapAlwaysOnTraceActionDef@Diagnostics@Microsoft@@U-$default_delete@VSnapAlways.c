/*
 * XREFs of ??1?$unique_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245CE8
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$14 @ 0x18035FE18 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$14.c)
 * Callees:
 *     ??R?$default_delete@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x180166B84 (--R-$default_delete@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapAlways.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef>::~unique_ptr<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef>::operator()((__int64)a1, *a1);
  return result;
}
