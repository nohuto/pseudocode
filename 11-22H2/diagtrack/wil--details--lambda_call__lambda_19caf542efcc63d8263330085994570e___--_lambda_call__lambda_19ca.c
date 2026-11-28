/*
 * XREFs of wil::details::lambda_call__lambda_19caf542efcc63d8263330085994570e___::_lambda_call__lambda_19caf542efcc63d8263330085994570e___ @ 0x1801F5C00
 * Callers:
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1802005F0 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$0 @ 0x18035DA54 (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_19caf542efcc63d8263330085994570e_::operator() @ 0x1801F6460 (_lambda_19caf542efcc63d8263330085994570e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_19caf542efcc63d8263330085994570e___::_lambda_call__lambda_19caf542efcc63d8263330085994570e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_19caf542efcc63d8263330085994570e_::operator()();
  }
  return result;
}
