/*
 * XREFs of ??1?$unique_ptr@VDelayActionDef@Diagnostics@Microsoft@@U?$default_delete@VDelayActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023CF60
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$1 @ 0x1803247FF (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$1.c)
 * Callees:
 *     ??R?$default_delete@VDelayActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVDelayActionDef@Diagnostics@Microsoft@@@Z @ 0x18017882C (--R-$default_delete@VDelayActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVDelayActionDef@Diagnos.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::DelayActionDef>::~unique_ptr<Microsoft::Diagnostics::DelayActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::DelayActionDef>::operator()((__int64)a1, *a1);
  return result;
}
