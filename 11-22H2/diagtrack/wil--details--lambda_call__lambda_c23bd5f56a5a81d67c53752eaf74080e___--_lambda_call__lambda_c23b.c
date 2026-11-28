/*
 * XREFs of wil::details::lambda_call__lambda_c23bd5f56a5a81d67c53752eaf74080e___::_lambda_call__lambda_c23bd5f56a5a81d67c53752eaf74080e___ @ 0x1801DE980
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DFDD0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$0 @ 0x18035BCA2 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c23bd5f56a5a81d67c53752eaf74080e_::operator() @ 0x1801DEBEC (_lambda_c23bd5f56a5a81d67c53752eaf74080e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c23bd5f56a5a81d67c53752eaf74080e___::_lambda_call__lambda_c23bd5f56a5a81d67c53752eaf74080e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c23bd5f56a5a81d67c53752eaf74080e_::operator()();
  }
  return result;
}
