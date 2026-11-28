/*
 * XREFs of wil::details::lambda_call__lambda_0a7600c7647d430c322e31c124628ba5___::_lambda_call__lambda_0a7600c7647d430c322e31c124628ba5___ @ 0x18022355C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_1_::dtor$0 @ 0x18032367D (_Microsoft--Diagnostics--ScenarioInst--ExpandRegistryToken_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_0a7600c7647d430c322e31c124628ba5_::operator() @ 0x18022357C (_lambda_0a7600c7647d430c322e31c124628ba5_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_0a7600c7647d430c322e31c124628ba5___::_lambda_call__lambda_0a7600c7647d430c322e31c124628ba5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_0a7600c7647d430c322e31c124628ba5_::operator()();
  }
  return result;
}
