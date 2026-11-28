/*
 * XREFs of ??1?$unique_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246E88
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$27 @ 0x180361BC4 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$27.c)
 * Callees:
 *     ??R?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x180167030 (--R-$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapFile.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>::~unique_ptr<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>::operator()((__int64)a1, *a1);
  return result;
}
