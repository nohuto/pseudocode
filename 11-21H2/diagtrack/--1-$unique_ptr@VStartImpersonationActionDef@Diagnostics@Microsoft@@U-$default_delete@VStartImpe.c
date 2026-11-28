/*
 * XREFs of ??1?$unique_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D0C0
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18023D344 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$17 @ 0x1803248A1 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$17.c)
 * Callees:
 *     ??R?$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStartImpersonationActionDef@Diagnostics@Microsoft@@@Z @ 0x1801773E0 (--R-$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStartImpe.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StartImpersonationActionDef>::~unique_ptr<Microsoft::Diagnostics::StartImpersonationActionDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StartImpersonationActionDef>::operator()((__int64)a1, *a1);
  return result;
}
