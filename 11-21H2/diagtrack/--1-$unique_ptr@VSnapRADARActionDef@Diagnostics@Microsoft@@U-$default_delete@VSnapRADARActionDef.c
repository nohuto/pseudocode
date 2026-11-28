/*
 * XREFs of ??1?$unique_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D060
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$15 @ 0x18032487D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$15.c)
 * Callees:
 *     ??R?$default_delete@VSnapRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x1801776E0 (--R-$default_delete@VSnapRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapRADARActionDef.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SnapRADARActionDef>::~unique_ptr<Microsoft::Diagnostics::SnapRADARActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::SnapRADARActionDef>::operator()((__int64)a1, *a1);
  return result;
}
