/*
 * XREFs of wil::details::lambda_call__lambda_2d429f0c7852727134eb182c3eb98dfb___::_lambda_call__lambda_2d429f0c7852727134eb182c3eb98dfb___ @ 0x18026EFB8
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x180327E07 (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_2d429f0c7852727134eb182c3eb98dfb_::operator() @ 0x18026F1E0 (_lambda_2d429f0c7852727134eb182c3eb98dfb_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_2d429f0c7852727134eb182c3eb98dfb___::_lambda_call__lambda_2d429f0c7852727134eb182c3eb98dfb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2d429f0c7852727134eb182c3eb98dfb_::operator()();
  }
  return result;
}
