/*
 * XREFs of wil::details::lambda_call__lambda_a64b3d21444b6b805da2482eb3024c45___::_lambda_call__lambda_a64b3d21444b6b805da2482eb3024c45___ @ 0x1801885DC
 * Callers:
 *     _StandaloneAgentMain_::_1_::dtor$0 @ 0x18031A7C2 (_StandaloneAgentMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a64b3d21444b6b805da2482eb3024c45_::operator() @ 0x180188804 (_lambda_a64b3d21444b6b805da2482eb3024c45_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a64b3d21444b6b805da2482eb3024c45___::_lambda_call__lambda_a64b3d21444b6b805da2482eb3024c45___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a64b3d21444b6b805da2482eb3024c45_::operator()();
  }
  return result;
}
