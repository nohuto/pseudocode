/*
 * XREFs of wil::details::lambda_call__lambda_7aa5ad57e921be6d5cbea2341188c573___::_lambda_call__lambda_7aa5ad57e921be6d5cbea2341188c573___ @ 0x1802247E4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults_::_1_::dtor$1 @ 0x18035E879 (_Microsoft--Diagnostics--ScenarioManager--ReadScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_7aa5ad57e921be6d5cbea2341188c573_::operator() @ 0x180225368 (_lambda_7aa5ad57e921be6d5cbea2341188c573_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_7aa5ad57e921be6d5cbea2341188c573___::_lambda_call__lambda_7aa5ad57e921be6d5cbea2341188c573___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_7aa5ad57e921be6d5cbea2341188c573_::operator()();
  }
  return result;
}
