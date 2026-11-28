/*
 * XREFs of wil::details::lambda_call__lambda_c6330d737031b30e1d2b327a23ddf4b4___::_lambda_call__lambda_c6330d737031b30e1d2b327a23ddf4b4___ @ 0x1802349AC
 * Callers:
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18023BB0C (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost_::_1_::dtor$1 @ 0x18032468E (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationDataToHost_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_c6330d737031b30e1d2b327a23ddf4b4_::operator() @ 0x1802351E0 (_lambda_c6330d737031b30e1d2b327a23ddf4b4_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c6330d737031b30e1d2b327a23ddf4b4___::_lambda_call__lambda_c6330d737031b30e1d2b327a23ddf4b4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c6330d737031b30e1d2b327a23ddf4b4_::operator()();
  }
  return result;
}
