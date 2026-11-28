/*
 * XREFs of wil::details::lambda_call__lambda_6976d619b6b5514b78e6e14e390f6667___::_lambda_call__lambda_6976d619b6b5514b78e6e14e390f6667___ @ 0x180255080
 * Callers:
 *     _Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create_::_1_::dtor$0 @ 0x1803623D8 (_Microsoft--Diagnostics--IScenarioTelemetryEventDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_6976d619b6b5514b78e6e14e390f6667_::operator() @ 0x180255188 (_lambda_6976d619b6b5514b78e6e14e390f6667_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_6976d619b6b5514b78e6e14e390f6667___::_lambda_call__lambda_6976d619b6b5514b78e6e14e390f6667___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_6976d619b6b5514b78e6e14e390f6667_::operator()();
  }
  return result;
}
