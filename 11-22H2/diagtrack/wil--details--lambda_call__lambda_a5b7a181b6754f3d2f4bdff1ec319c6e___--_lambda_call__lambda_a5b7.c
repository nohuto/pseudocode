/*
 * XREFs of wil::details::lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___::_lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___ @ 0x180166184
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x180351D69 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator() @ 0x180233F00 (_lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___::_lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator()(a1);
  }
  return result;
}
