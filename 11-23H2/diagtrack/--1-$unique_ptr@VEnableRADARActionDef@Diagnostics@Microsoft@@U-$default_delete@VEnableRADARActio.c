/*
 * XREFs of ??1?$unique_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245C48
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180246014 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$2 @ 0x18035FDBE (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVEnableRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x1801667DC (--R-$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVEnableRADARActio.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::EnableRADARActionDef>::~unique_ptr<Microsoft::Diagnostics::EnableRADARActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::EnableRADARActionDef>::operator()((__int64)a1, *a1);
  return result;
}
