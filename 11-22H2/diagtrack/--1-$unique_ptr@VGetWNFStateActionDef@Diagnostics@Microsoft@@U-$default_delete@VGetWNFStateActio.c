/*
 * XREFs of ??1?$unique_ptr@VGetWNFStateActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetWNFStateActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246E08
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180247194 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$10 @ 0x180361AA4 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$10.c)
 * Callees:
 *     ??R?$default_delete@VGetWNFStateActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVGetWNFStateActionDef@Diagnostics@Microsoft@@@Z @ 0x180166FC0 (--R-$default_delete@VGetWNFStateActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVGetWNFStateActio.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::GetWNFStateActionDef>::~unique_ptr<Microsoft::Diagnostics::GetWNFStateActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::GetWNFStateActionDef>::operator()((__int64)a1, *a1);
  return result;
}
