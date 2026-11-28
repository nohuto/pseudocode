/*
 * XREFs of wil::details::lambda_call__lambda_0606ea6b7b15f58b13e3d0c8571206ec___::_lambda_call__lambda_0606ea6b7b15f58b13e3d0c8571206ec___ @ 0x18015D234
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::dtor$1 @ 0x18034B0BB (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_0606ea6b7b15f58b13e3d0c8571206ec_::operator() @ 0x1802333A4 (_lambda_0606ea6b7b15f58b13e3d0c8571206ec_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_0606ea6b7b15f58b13e3d0c8571206ec___::_lambda_call__lambda_0606ea6b7b15f58b13e3d0c8571206ec___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_0606ea6b7b15f58b13e3d0c8571206ec_::operator()(a1);
  }
  return result;
}
