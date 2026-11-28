/*
 * XREFs of ??1?$unique_ptr@VSetRegKeyActionDef@Diagnostics@Microsoft@@U?$default_delete@VSetRegKeyActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246E48
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$13 @ 0x180361AC8 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$13.c)
 * Callees:
 *     ??R?$default_delete@VSetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSetRegKeyActionDef@Diagnostics@Microsoft@@@Z @ 0x180167074 (--R-$default_delete@VSetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSetRegKeyActionDef.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SetRegKeyActionDef>::~unique_ptr<Microsoft::Diagnostics::SetRegKeyActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::SetRegKeyActionDef>::operator()((__int64)a1, *a1);
  return result;
}
