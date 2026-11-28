/*
 * XREFs of wil::details::lambda_call__lambda_601867f6b563a383c298dc81a0cad2b9___::_lambda_call__lambda_601867f6b563a383c298dc81a0cad2b9___ @ 0x1801E8CD4
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_1_::dtor$0 @ 0x180321271 (_Microsoft--Diagnostics--UtcApiManager--IsEscalationRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_601867f6b563a383c298dc81a0cad2b9_::operator() @ 0x1801E9820 (_lambda_601867f6b563a383c298dc81a0cad2b9_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_601867f6b563a383c298dc81a0cad2b9___::_lambda_call__lambda_601867f6b563a383c298dc81a0cad2b9___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_601867f6b563a383c298dc81a0cad2b9_::operator()();
  }
  return result;
}
