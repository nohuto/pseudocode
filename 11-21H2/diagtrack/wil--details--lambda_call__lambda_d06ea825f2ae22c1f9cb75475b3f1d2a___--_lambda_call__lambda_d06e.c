/*
 * XREFs of wil::details::lambda_call__lambda_d06ea825f2ae22c1f9cb75475b3f1d2a___::_lambda_call__lambda_d06ea825f2ae22c1f9cb75475b3f1d2a___ @ 0x1801E8E74
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x1803212CB (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_::operator() @ 0x1801EA2D4 (_lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d06ea825f2ae22c1f9cb75475b3f1d2a___::_lambda_call__lambda_d06ea825f2ae22c1f9cb75475b3f1d2a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_::operator()();
  }
  return result;
}
