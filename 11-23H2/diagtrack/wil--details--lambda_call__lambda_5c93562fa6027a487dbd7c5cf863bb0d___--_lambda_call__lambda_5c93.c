/*
 * XREFs of wil::details::lambda_call__lambda_5c93562fa6027a487dbd7c5cf863bb0d___::_lambda_call__lambda_5c93562fa6027a487dbd7c5cf863bb0d___ @ 0x18027453C
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_1_::dtor$0 @ 0x18036274D (_Microsoft--Diagnostics--AotSlot--IsAotPermitted_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5c93562fa6027a487dbd7c5cf863bb0d_::operator() @ 0x18027465C (_lambda_5c93562fa6027a487dbd7c5cf863bb0d_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_5c93562fa6027a487dbd7c5cf863bb0d___::_lambda_call__lambda_5c93562fa6027a487dbd7c5cf863bb0d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_5c93562fa6027a487dbd7c5cf863bb0d_::operator()();
  }
  return result;
}
