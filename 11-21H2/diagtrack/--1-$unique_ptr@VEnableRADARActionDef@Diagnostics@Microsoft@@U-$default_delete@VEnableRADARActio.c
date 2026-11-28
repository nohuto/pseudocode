/*
 * XREFs of ??1?$unique_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023CF80
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$2 @ 0x180324811 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVEnableRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x180177718 (--R-$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVEnableRADARActio.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::EnableRADARActionDef>::~unique_ptr<Microsoft::Diagnostics::EnableRADARActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::EnableRADARActionDef>::operator()((__int64)a1, *a1);
  return result;
}
