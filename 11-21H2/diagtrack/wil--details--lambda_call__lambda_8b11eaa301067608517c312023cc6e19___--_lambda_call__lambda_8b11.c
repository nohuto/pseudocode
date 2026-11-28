/*
 * XREFs of wil::details::lambda_call__lambda_8b11eaa301067608517c312023cc6e19___::_lambda_call__lambda_8b11eaa301067608517c312023cc6e19___ @ 0x1801743AC
 * Callers:
 *     _Microsoft::Diagnostics::AgentTransport::PerformIo_::_1_::dtor$1 @ 0x18030F036 (_Microsoft--Diagnostics--AgentTransport--PerformIo_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_8b11eaa301067608517c312023cc6e19_::operator() @ 0x180206FE0 (_lambda_8b11eaa301067608517c312023cc6e19_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_8b11eaa301067608517c312023cc6e19___::_lambda_call__lambda_8b11eaa301067608517c312023cc6e19___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_8b11eaa301067608517c312023cc6e19_::operator()(a1);
  }
  return result;
}
