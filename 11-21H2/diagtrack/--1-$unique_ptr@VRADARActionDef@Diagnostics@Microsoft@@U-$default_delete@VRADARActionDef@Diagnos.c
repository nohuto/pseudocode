/*
 * XREFs of ??1?$unique_ptr@VRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023CFE0
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$11 @ 0x180324847 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$11.c)
 * Callees:
 *     ??R?$default_delete@VRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x18017775C (--R-$default_delete@VRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVRADARActionDef@Diagnos.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::RADARActionDef>::~unique_ptr<Microsoft::Diagnostics::RADARActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::RADARActionDef>::operator()((__int64)a1, *a1);
  return result;
}
