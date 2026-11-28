/*
 * XREFs of wil::details::lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___::_lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___ @ 0x180176CA4
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x180318685 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator() @ 0x180154C9C (_lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_--operator().c)
 */

int __fastcall wil::details::lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___::_lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator()((Microsoft::Diagnostics::WorkItem ***)a1);
  }
  return result;
}
