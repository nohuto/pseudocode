/*
 * XREFs of ??1?$unique_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246DE8
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$7 @ 0x180361A92 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$7.c)
 * Callees:
 *     ??R?$default_delete@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVGetMemoryInfoActionDef@Diagnostics@Microsoft@@@Z @ 0x180167238 (--R-$default_delete@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVGetMemoryInfoA.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::GetMemoryInfoActionDef>::~unique_ptr<Microsoft::Diagnostics::GetMemoryInfoActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::GetMemoryInfoActionDef>::operator()((__int64)a1, *a1);
  return result;
}
