/*
 * XREFs of _lambda_49695c4423cfafe8a47d188aee5e3e85_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall lambda_49695c4423cfafe8a47d188aee5e3e85_::_lambda_invoker_cdecl_(__int64 a1)
{
  if ( !*(_QWORD *)a1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1318);
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1319);
  }
  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(*(_QWORD *)a1 + 80LL) )
  {
    CInputDest::_UnlockedFromThread(*(CInputDest **)a1);
  }
}
