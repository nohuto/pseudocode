/*
 * XREFs of wil::details::lambda_call__lambda_894ca8d973063be29de814f292925ed8___::_lambda_call__lambda_894ca8d973063be29de814f292925ed8___ @ 0x180178A40
 * Callers:
 *     _StandaloneAgentMain_::_1_::dtor$0 @ 0x18035437C (_StandaloneAgentMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_894ca8d973063be29de814f292925ed8_::operator() @ 0x180178BE8 (_lambda_894ca8d973063be29de814f292925ed8_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_894ca8d973063be29de814f292925ed8___::_lambda_call__lambda_894ca8d973063be29de814f292925ed8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_894ca8d973063be29de814f292925ed8_::operator()();
  }
  return result;
}
