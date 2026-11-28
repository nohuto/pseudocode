/*
 * XREFs of wil::details::lambda_call__lambda_c23bd5f56a5a81d67c53752eaf74080e___::_lambda_call__lambda_c23bd5f56a5a81d67c53752eaf74080e___ @ 0x1801DD890
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DECE0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$0 @ 0x180359FEC (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c23bd5f56a5a81d67c53752eaf74080e_::operator() @ 0x1801DDAFC (_lambda_c23bd5f56a5a81d67c53752eaf74080e_--operator().c)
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
